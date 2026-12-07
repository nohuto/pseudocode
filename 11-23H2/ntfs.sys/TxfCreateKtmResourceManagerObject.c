/*
 * XREFs of TxfCreateKtmResourceManagerObject
 * Callers:
 *     TxfRollforwardUndo
 *     TxfStartRm
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0spjj_EtwWriteTransfer
 *     NtfsPurgeFileRecordCache
 *     TxfCreateNewRMGuid
 */

__int64 __fastcall TxfCreateKtmResourceManagerObject(__int64 a1, char *RMKey)
{
  int NewRMGuid; // ebx
  char v5; // r15
  PKRESOURCEMANAGER *v6; // r12
  __int64 v7; // rcx
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-70h] BYREF
  __int128 v12; // [rsp+78h] [rbp-40h] BYREF

  memset(&ObjectAttributes, 0, 44);
  KeResetEvent((PRKEVENT)(*((_QWORD *)RMKey + 3) + 448LL));
  if ( (*((_DWORD *)RMKey + 32) & 0x8000) != 0 )
  {
    v12 = *((_OWORD *)RMKey + 42);
    NewRMGuid = TxfCreateNewRMGuid(a1, (__int64)RMKey);
    if ( NewRMGuid < 0 )
    {
      return (unsigned int)NewRMGuid;
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spjj_EtwWriteTransfer(
        v7,
        &txfctrl_c4113,
        "TxfCreateKtmResourceManagerObject",
        RMKey,
        &v12,
        RMKey + 672);
    }
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  NewRMGuid = ZwOpenResourceManager(
                (PHANDLE)RMKey + 82,
                0xC0000000,
                *((HANDLE *)RMKey + 83),
                (LPGUID)RMKey + 42,
                &ObjectAttributes);
  if ( NewRMGuid >= 0 )
  {
    v5 = 1;
  }
  else
  {
    v5 = 0;
    NewRMGuid = ZwCreateResourceManager(
                  (PHANDLE)RMKey + 82,
                  0xC0000000,
                  *((HANDLE *)RMKey + 83),
                  (LPGUID)RMKey + 42,
                  &ObjectAttributes,
                  0,
                  0LL);
  }
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( NewRMGuid < 0 )
  {
    if ( NewRMGuid == -1073741801
      || (v8 = (unsigned int)(NewRMGuid + 1073741697), (unsigned int)v8 <= 0x22)
      && (v9 = 0x408000001LL, _bittest64(&v9, v8)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
  }
  else
  {
    v6 = (PKRESOURCEMANAGER *)(RMKey + 648);
    NewRMGuid = ObReferenceObjectByHandle(
                  *((HANDLE *)RMKey + 82),
                  0,
                  (POBJECT_TYPE)TmResourceManagerObjectType,
                  0,
                  (PVOID *)RMKey + 81,
                  0LL);
    if ( NewRMGuid >= 0 )
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      NewRMGuid = TmEnableCallbacks(*v6, TxfKtmNotification, RMKey);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( v5 )
      {
        NewRMGuid = TmRecoverResourceManager(*v6);
        KeWaitForSingleObject((PVOID)(*((_QWORD *)RMKey + 3) + 448LL), Executive, 0, 0, 0LL);
      }
    }
  }
  return (unsigned int)NewRMGuid;
}
