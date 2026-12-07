/*
 * XREFs of BcdGetElementDataWithFlags
 * Callers:
 *     BcdGetElementData
 *     BiBuildIdentifierList
 *     BiGetDefaultBootEntryIdentifier
 *     BiGetElement
 *     BiUpdateBcdObject
 *     PopAdaptiveGetSystemInitiatedRebootTargetBootEntry
 *     PopBcdEstablishResumeObject
 *     PopBcdReadElement
 *     PopBcdSetDefaultResumeObjectElements
 *     SepSecureBootUpdateBcdDataForRule
 * Callees:
 *     __security_check_cookie
 *     _ultow_s
 *     BiAcquireBcdSyncMutant
 *     BiCloseKey
 *     BiConvertElementFormatToValueType
 *     BiConvertRegistryDataToElement
 *     BiGetObjectIdentifier
 *     BiGetRegistryValue
 *     BiIsOfflineHandle
 *     BiLogMessage
 *     BiOpenKey
 *     BiReleaseBcdSyncMutant
 *     ExFreePoolWithTag
 *     RtlFreeUnicodeString
 *     RtlInitUnicodeString
 *     RtlStringFromGUIDEx
 */

NTSTATUS BcdGetElementDataWithFlags(
        HANDLE BcdObjectHandle,
        ULONG BcdElement,
        BCD_FLAGS BcdFlags,
        PVOID Buffer,
        PULONG BufferSize)
{
  char v6; // r15
  NTSTATUS v7; // eax
  void *v8; // rsi
  wchar_t *v9; // rdi
  int v10; // eax
  NTSTATUS v11; // ebx
  int v12; // eax
  unsigned int v13; // eax
  int RegistryValue; // eax
  PVOID v15; // r15
  __int64 v17; // rcx
  NTSTATUS v18; // r8d
  int v19[2]; // [rsp+20h] [rbp-91h]
  char IsOfflineHandle; // [rsp+40h] [rbp-71h]
  size_t Size; // [rsp+48h] [rbp-69h] BYREF
  void *v23; // [rsp+50h] [rbp-61h] BYREF
  unsigned int v24; // [rsp+58h] [rbp-59h]
  void *v25; // [rsp+60h] [rbp-51h] BYREF
  PVOID P; // [rsp+68h] [rbp-49h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-41h] BYREF
  GUID *v28; // [rsp+80h] [rbp-31h]
  GUID Guid; // [rsp+88h] [rbp-29h] BYREF
  wchar_t DstBuf[24]; // [rsp+98h] [rbp-19h] BYREF

  v28 = (GUID *)Buffer;
  LODWORD(Size) = 0;
  DestinationString = 0LL;
  Guid = 0LL;
  if ( !BufferSize || !Buffer && *BufferSize )
  {
    return STATUS_INVALID_PARAMETER;
  }
  IsOfflineHandle = BiIsOfflineHandle((char)BcdObjectHandle);
  v6 = IsOfflineHandle;
  v7 = BiAcquireBcdSyncMutant(IsOfflineHandle);
  if ( v7 < 0 )
  {
    BiLogMessage(
      4LL,
      (__int64)L"BcdGetElementDataWithFlags: Failed to acquire BCD sync mutant. Status: %x",
      (unsigned int)v7);
    return v18;
  }
  else
  {
    v23 = 0LL;
    v25 = 0LL;
    v8 = 0LL;
    P = 0LL;
    RtlInitUnicodeString(&DestinationString, 0LL);
    v9 = L"N/A";
    if ( (int)BiGetObjectIdentifier(BcdObjectHandle, &Guid) >= 0
      && RtlStringFromGUIDEx(&Guid, &DestinationString, 1u) >= 0 )
    {
      v9 = DestinationString.Buffer;
    }
    v10 = BiOpenKey((__int64)BcdObjectHandle, L"Elements", 0x20019u, &v23);
    v11 = v10;
    if ( v10 < 0 )
    {
      BiLogMessage(
        4LL,
        (__int64)L"BcdGetElementDataWithFlags: Failed to open elements key.Object: %ws Status: %x",
        (__int64)v9,
        (unsigned int)v10);
    }
    else if ( ultow_s(BcdElement, DstBuf, 0x16uLL, 16) )
    {
      v11 = STATUS_UNSUCCESSFUL;
    }
    else
    {
      v12 = BiOpenKey((__int64)v23, DstBuf, 0x20019u, &v25);
      if ( v12 < 0 )
      {
        v17 = 4LL;
        if ( v12 == -1073741772 )
        {
          v17 = 2LL;
        }
        BiLogMessage(
          v17,
          (__int64)L"BcdGetElementDataWithFlags: Failed to open key.Object: %ws Type: %ws Status: %x",
          (__int64)v9,
          DstBuf,
          v12);
        v8 = v25;
        v11 = STATUS_NOT_FOUND;
      }
      else
      {
        v13 = BiConvertElementFormatToValueType(HIBYTE(BcdElement) & 0xF);
        v8 = v25;
        v24 = v13;
        RegistryValue = BiGetRegistryValue((__int64)v25, L"Element", 0LL, v13, &P, &Size);
        v15 = P;
        v11 = RegistryValue;
        if ( RegistryValue < 0 )
        {
          v19[0] = RegistryValue;
          BiLogMessage(
            4LL,
            (__int64)L"BcdGetElementDataWithFlags: Failed to get registry value.Object: %ws Reg type: %lu Status: %x",
            (__int64)v9,
            v24,
            *(_QWORD *)v19);
        }
        else
        {
          v11 = BiConvertRegistryDataToElement(
                  BcdObjectHandle,
                  (unsigned int *)P,
                  (unsigned int)Size,
                  BcdElement,
                  0,
                  v28,
                  BufferSize);
        }
        if ( v15 )
        {
          ExFreePoolWithTag(v15, 'KDCB');
        }
        v6 = IsOfflineHandle;
      }
    }
    RtlFreeUnicodeString(&DestinationString);
    if ( v8 )
    {
      BiCloseKey(v8);
    }
    if ( v23 )
    {
      BiCloseKey(v23);
    }
    BiReleaseBcdSyncMutant(v6);
    return v11;
  }
}
