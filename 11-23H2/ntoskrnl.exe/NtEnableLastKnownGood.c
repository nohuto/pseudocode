/*
 * XREFs of NtEnableLastKnownGood
 * Callers:
 *     <none>
 * Callees:
 *     _PnpCtxGetCachedContextBaseKey
 *     ExFreePoolWithTag
 *     IopFileUtilWalkDirectoryTreeBottomUp
 *     IopGetRegistryValue
 *     PsIsCurrentThreadInServerSilo
 *     RtlInitUnicodeString
 *     SeSinglePrivilegeCheck
 *     ZwClose
 *     ZwDeleteFile
 *     ZwDeleteKey
 *     ZwDeleteValueKey
 *     ZwOpenKey
 */

NTSTATUS NtEnableLastKnownGood(void)
{
  NTSTATUS CachedContextBaseKey; // ebx
  char v1; // bl
  OBJECT_ATTRIBUTES v3; // [rsp+20h] [rbp-89h] BYREF
  UNICODE_STRING ValueName; // [rsp+50h] [rbp-59h] BYREF
  PVOID P; // [rsp+60h] [rbp-49h] BYREF
  UNICODE_STRING SourceString; // [rsp+68h] [rbp-41h] BYREF
  UNICODE_STRING v7; // [rsp+78h] [rbp-31h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-21h] BYREF
  UNICODE_STRING v9; // [rsp+98h] [rbp-11h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-1h] BYREF
  HANDLE KeyHandle; // [rsp+110h] [rbp+67h] BYREF
  HANDLE Handle; // [rsp+118h] [rbp+6Fh] BYREF
  HANDLE v13; // [rsp+120h] [rbp+77h] BYREF
  void *v14; // [rsp+128h] [rbp+7Fh] BYREF

  v14 = 0LL;
  KeyHandle = 0LL;
  Handle = 0LL;
  v13 = 0LL;
  P = 0LL;
  DestinationString = 0LL;
  SourceString = 0LL;
  v9 = 0LL;
  v7 = 0LL;
  memset(&v3, 0, 44);
  ValueName = 0LL;
  if ( KeGetCurrentThread()->PreviousMode != 1 )
  {
    return STATUS_ACCESS_DENIED;
  }
  if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, 1) || PsIsCurrentThreadInServerSilo() )
  {
    CachedContextBaseKey = STATUS_PRIVILEGE_NOT_HELD;
  }
  else
  {
    CachedContextBaseKey = PnpCtxGetCachedContextBaseKey(*(__int64 *)&PiPnpRtlCtx, 4, &v14);
    if ( CachedContextBaseKey >= 0 )
    {
      memset(&ObjectAttributes.Attributes + 1, 0, 20);
      ValueName.Buffer = (wchar_t *)L"Control\\Pnp";
      ObjectAttributes.RootDirectory = v14;
      *(_QWORD *)&ObjectAttributes.Length = 48LL;
      ObjectAttributes.ObjectName = &ValueName;
      *(_DWORD *)&ValueName.Length = 1572886;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      CachedContextBaseKey = ZwOpenKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes);
      if ( CachedContextBaseKey >= 0 )
      {
        v1 = 0;
        if ( IopGetRegistryValue(KeyHandle, L"DisableLKG", 0, &P) < 0 )
        {
          goto LABEL_26;
        }
        if ( *((_DWORD *)P + 1) == 4 && *((_DWORD *)P + 3) == 4 )
        {
          v1 = *((_BYTE *)P + *((unsigned int *)P + 2));
        }
        ExFreePoolWithTag(P, 0);
        if ( v1 )
        {
          *(_DWORD *)&ValueName.Length = 1441812;
          ValueName.Buffer = L"DisableLKG";
          CachedContextBaseKey = ZwDeleteValueKey(KeyHandle, &ValueName);
          if ( CachedContextBaseKey >= 0 )
          {
            RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\LastKnownGoodRecovery\\LastGood");
            v3.RootDirectory = 0LL;
            v3.ObjectName = &DestinationString;
            v3.Length = 48;
            v3.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
            *(_OWORD *)&v3.SecurityDescriptor = 0LL;
            if ( ZwOpenKey(&Handle, KEY_ALL_ACCESS, &v3) >= 0 )
            {
              ZwDeleteKey(Handle);
            }
            RtlInitUnicodeString(&v9, L"\\Registry\\Machine\\System\\LastKnownGoodRecovery\\LastGood.Tmp");
            v3.RootDirectory = 0LL;
            v3.ObjectName = &v9;
            v3.Length = 48;
            v3.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
            *(_OWORD *)&v3.SecurityDescriptor = 0LL;
            if ( ZwOpenKey(&v13, KEY_ALL_ACCESS, &v3) >= 0 )
            {
              ZwDeleteKey(v13);
            }
            RtlInitUnicodeString(&SourceString, L"\\SystemRoot\\LastGood");
            IopFileUtilWalkDirectoryTreeBottomUp(&SourceString);
            v3.RootDirectory = 0LL;
            v3.ObjectName = &SourceString;
            v3.Length = 48;
            v3.Attributes = OBJ_CASE_INSENSITIVE;
            *(_OWORD *)&v3.SecurityDescriptor = 0LL;
            ZwDeleteFile(&v3);
            RtlInitUnicodeString(&v7, L"\\SystemRoot\\LastGood.Tmp");
            IopFileUtilWalkDirectoryTreeBottomUp(&v7);
            v3.RootDirectory = 0LL;
            v3.ObjectName = &v7;
            v3.Length = 48;
            *(_OWORD *)&v3.SecurityDescriptor = 0LL;
            v3.Attributes = OBJ_CASE_INSENSITIVE;
            ZwDeleteFile(&v3);
            CachedContextBaseKey = 0;
          }
        }
        else
        {
LABEL_26:
          CachedContextBaseKey = STATUS_UNSUCCESSFUL;
        }
      }
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v13 )
  {
    ZwClose(v13);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return CachedContextBaseKey;
}
