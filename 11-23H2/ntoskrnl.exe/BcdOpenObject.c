/*
 * XREFs of BcdOpenObject
 * Callers:
 *     BiAddBootEntryToEfiBootManagerDisplayOrder
 *     BiBindEfiBootManager
 *     BiBindEfiEntries
 *     BiBuildIdentifierList
 *     BiCreateEfiEntry
 *     BiExportEfiBootManager
 *     BiGetDefaultBootEntryIdentifier
 *     BiUpdateBcdObject
 *     BiUpdateEfiEntry
 *     PoInitHiberServices
 *     PopAdaptiveGetSystemInitiatedRebootTargetBootEntry
 *     PopAdaptiveInitializeBootContext
 *     PopAdaptivePersistSystemInitatedRebootState
 *     PopBcdClearPendingResume
 *     PopBcdEstablishResumeObject
 *     PopBcdSetPendingResume
 *     SepSecureBootCorrectBcd
 *     WheaPersistBadPageToBcd
 * Callees:
 *     BiAcquireBcdSyncMutant
 *     BiCloseKey
 *     BiGetCurrentBootEntryIdentifier
 *     BiGetDefaultBootEntryIdentifier
 *     BiIsObjectAliased
 *     BiIsOfflineHandle
 *     BiLogMessage
 *     BiOpenKey
 *     BiReleaseBcdSyncMutant
 *     RtlFreeUnicodeString
 *     RtlStringFromGUIDEx
 */

NTSTATUS BcdOpenObject(HANDLE BcdStoreHandle, PCGUID Identifier, PHANDLE BcdObjectHandle)
{
  char IsOfflineHandle; // r12
  NTSTATUS result; // eax
  NTSTATUS v8; // eax
  NTSTATUS v9; // ebx
  wchar_t *Buffer; // rdi
  int CurrentBootEntryIdentifier; // eax
  const wchar_t *v12; // rdx
  const wchar_t *v13; // rdx
  __int64 v14; // rcx
  void *v15; // [rsp+20h] [rbp-30h] BYREF
  UNICODE_STRING GuidString; // [rsp+28h] [rbp-28h] BYREF
  GUID Guid; // [rsp+38h] [rbp-18h] BYREF
  int v18; // [rsp+98h] [rbp+48h] BYREF

  *(_QWORD *)&GuidString.Length = 0LL;
  v18 = 0;
  Guid = 0LL;
  IsOfflineHandle = BiIsOfflineHandle((char)BcdStoreHandle);
  result = BiAcquireBcdSyncMutant(IsOfflineHandle);
  if ( result < 0 )
  {
    return result;
  }
  *BcdObjectHandle = 0LL;
  v15 = 0LL;
  GuidString.Buffer = 0LL;
  v8 = RtlStringFromGUIDEx((PGUID)Identifier, &GuidString, 1u);
  v9 = v8;
  if ( v8 < 0 )
  {
    v12 = L"Failed to get object identifier. Status: %x";
LABEL_19:
    BiLogMessage(4LL, (__int64)v12, (unsigned int)v8);
    Buffer = GuidString.Buffer;
    goto LABEL_6;
  }
  Buffer = GuidString.Buffer;
  BiLogMessage(2LL, (__int64)L"Opening object %s", (__int64)GuidString.Buffer);
  CurrentBootEntryIdentifier = BiOpenKey((__int64)BcdStoreHandle, L"Objects", 0x20019u, &v15);
  v9 = CurrentBootEntryIdentifier;
  if ( CurrentBootEntryIdentifier < 0 )
  {
    v13 = L"Failed to open key for all objects. Status: %x";
LABEL_23:
    v14 = 4LL;
LABEL_28:
    BiLogMessage(v14, (__int64)v13, (unsigned int)CurrentBootEntryIdentifier);
    goto LABEL_6;
  }
  if ( !BiIsObjectAliased(Identifier, &v18) )
  {
    goto LABEL_5;
  }
  if ( v18 == 1 )
  {
    CurrentBootEntryIdentifier = BiGetCurrentBootEntryIdentifier(&Guid);
  }
  else
  {
    if ( v18 != 2 )
    {
      v9 = STATUS_INVALID_PARAMETER;
      CurrentBootEntryIdentifier = -1073741811;
      goto LABEL_22;
    }
    CurrentBootEntryIdentifier = BiGetDefaultBootEntryIdentifier(BcdStoreHandle, &Guid);
  }
  v9 = CurrentBootEntryIdentifier;
  if ( CurrentBootEntryIdentifier < 0 )
  {
LABEL_22:
    v13 = L"Failed to get aliased identifier. Status: %x";
    goto LABEL_23;
  }
  RtlFreeUnicodeString(&GuidString);
  GuidString.Buffer = 0LL;
  v8 = RtlStringFromGUIDEx(&Guid, &GuidString, 1u);
  v9 = v8;
  if ( v8 < 0 )
  {
    v12 = L"Failed to update object GUID string. Status: %x";
    goto LABEL_19;
  }
  Buffer = GuidString.Buffer;
  BiLogMessage(2LL, (__int64)L"Object alias resolves to %s", (__int64)GuidString.Buffer);
LABEL_5:
  CurrentBootEntryIdentifier = BiOpenKey((__int64)v15, Buffer, 0xF003Fu, BcdObjectHandle);
  v9 = CurrentBootEntryIdentifier;
  if ( CurrentBootEntryIdentifier < 0 )
  {
    v13 = L"Failed to open object's key. Status: %x";
    v14 = 4LL;
    if ( CurrentBootEntryIdentifier == -1073741772 )
    {
      v14 = 2LL;
    }
    goto LABEL_28;
  }
LABEL_6:
  if ( Buffer )
  {
    RtlFreeUnicodeString(&GuidString);
  }
  if ( v15 )
  {
    BiCloseKey(v15);
  }
  BiReleaseBcdSyncMutant(IsOfflineHandle);
  return v9;
}
