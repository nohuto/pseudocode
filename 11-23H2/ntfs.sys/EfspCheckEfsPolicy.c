/*
 * XREFs of EfspCheckEfsPolicy
 * Callers:
 *     <none>
 * Callees:
 *     EfsTriggerServiceStart
 */

NTSTATUS EfspCheckEfsPolicy()
{
  int v0; // edi
  int v1; // ebx
  NTSTATUS v2; // eax
  _DWORD *Pool2; // rdi
  LARGE_INTEGER Interval; // [rsp+40h] [rbp-29h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-21h] BYREF
  UNICODE_STRING v7; // [rsp+58h] [rbp-11h] BYREF
  UNICODE_STRING ValueName; // [rsp+68h] [rbp-1h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp+Fh] BYREF
  ULONG ResultLength; // [rsp+D8h] [rbp+6Fh] BYREF
  HANDLE Handle; // [rsp+E0h] [rbp+77h] BYREF
  HANDLE KeyHandle; // [rsp+E8h] [rbp+7Fh] BYREF

  Handle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  ResultLength = 0;
  KeyHandle = 0LL;
  v7 = 0LL;
  Interval.QuadPart = -30000000LL;
  ValueName = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\Software");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Length = 48;
  v0 = 0;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  while ( 1 )
  {
    v1 = KeDelayExecutionThread(0, 0, &Interval);
    if ( v1 < 0 )
    {
      break;
    }
    v2 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    v1 = v2;
    if ( v2 >= 0 )
    {
      ZwUpdateWnfStateData(&WNF_EFS_SOFTWARE_HIVE_AVAILABLE, 0LL, 0, 0LL, 0LL, 0, 0);
      RtlInitUnicodeString(&v7, L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\Windows NT\\CurrentVersion\\EFS");
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.ObjectName = &v7;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v1 = ZwOpenKey(&Handle, KEY_READ, &ObjectAttributes);
      if ( v1 >= 0 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x400uLL, 'msfE');
        if ( Pool2 )
        {
          RtlInitUnicodeString(&ValueName, L"EfsOptions");
          v1 = ZwQueryValueKey(Handle, &ValueName, KeyValuePartialInformation, Pool2, 0x400u, &ResultLength);
          if ( v1 >= 0 && Pool2[1] == 4 && (Pool2[3] & 1) != 0 )
          {
            EfsTriggerServiceStart();
          }
          ExFreePoolWithTag(Pool2, 0);
        }
      }
      break;
    }
    if ( v2 == STATUS_OBJECT_NAME_NOT_FOUND && (unsigned int)++v0 < 0x14 )
    {
      continue;
    }
    break;
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return PsTerminateSystemThread(v1);
}
