/*
 * XREFs of PiDcInitUpdateProperties
 * Callers:
 *     PiDcInit
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     RtlInsertElementGenericTableAvl
 *     RtlUnicodeStringToInteger
 *     ZwClose
 *     ZwEnumerateKey
 *     ZwEnumerateValueKey
 *     ZwOpenKey
 */

__int64 PiDcInitUpdateProperties()
{
  unsigned __int16 *Pool2; // rdi
  NTSTATUS v1; // eax
  NTSTATUS v2; // ebx
  ULONG v3; // r14d
  ULONG i; // edx
  NTSTATUS v5; // eax
  _WORD *v6; // r15
  unsigned __int16 v7; // ax
  int v8; // esi
  ULONG j; // edx
  NTSTATUS v10; // eax
  ULONG ResultLength; // [rsp+38h] [rbp-49h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-41h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-39h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-21h] BYREF
  GUID Guid; // [rsp+90h] [rbp+Fh] BYREF
  ULONG Value; // [rsp+A0h] [rbp+1Fh] BYREF
  GUID Buffer; // [rsp+A8h] [rbp+27h] BYREF
  __int64 v20; // [rsp+B8h] [rbp+37h]

  KeyHandle = 0LL;
  Handle = 0LL;
  ResultLength = 0;
  Value = 0;
  v20 = 0LL;
  DestinationString = 0LL;
  Guid = 0LL;
  Buffer = 0LL;
  Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x218uLL, 'GpnP');
  if ( Pool2 )
  {
    RtlInitUnicodeString(
      &DestinationString,
      L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\DeviceContainerPropertyUpdateEvents");
    memset(&ObjectAttributes.Attributes + 1, 0, 20);
    ObjectAttributes.RootDirectory = 0LL;
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    v1 = ZwOpenKey(&KeyHandle, KEY_ENUMERATE_SUB_KEYS, &ObjectAttributes);
    v2 = v1;
    if ( v1 != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      if ( v1 < 0 )
      {
        goto LABEL_24;
      }
      v3 = 0;
      for ( i = 0; ; i = v3 )
      {
        v5 = ZwEnumerateKey(KeyHandle, i, KeyBasicInformation, Pool2, 0x218u, &ResultLength);
        v2 = v5;
        if ( v5 == STATUS_NO_MORE_ENTRIES )
        {
          break;
        }
        if ( v5 < 0 )
        {
          goto LABEL_24;
        }
        memset(&ObjectAttributes.Attributes + 1, 0, 20);
        v6 = Pool2 + 8;
        DestinationString.Buffer = Pool2 + 8;
        v7 = Pool2[6];
        Handle = 0LL;
        DestinationString.Length = v7;
        DestinationString.MaximumLength = v7;
        ObjectAttributes.RootDirectory = KeyHandle;
        *(_QWORD *)&ObjectAttributes.Length = 48LL;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        v2 = ZwOpenKey(&Handle, KEY_READ, &ObjectAttributes);
        if ( v2 < 0 )
        {
          goto LABEL_24;
        }
        v8 = 0;
        for ( j = 0; ; j = ++v8 )
        {
          v10 = ZwEnumerateValueKey(Handle, j, KeyValueFullInformation, Pool2, 0x218u, &ResultLength);
          v2 = v10;
          if ( v10 == STATUS_NO_MORE_ENTRIES )
          {
            v2 = 0;
            goto LABEL_21;
          }
          if ( v10 != STATUS_BUFFER_OVERFLOW )
          {
            if ( v10 < 0 )
            {
              goto LABEL_21;
            }
            if ( (unsigned int)(*(_DWORD *)v6 - 80) <= 0x12 )
            {
              *(_DWORD *)&DestinationString.Length = 4980812;
              DestinationString.Buffer = Pool2 + 10;
              if ( RtlGUIDFromString(&DestinationString, &Guid) >= 0 )
              {
                DestinationString.Buffer = Pool2 + 49;
                DestinationString.Length = *v6 - 78;
                DestinationString.MaximumLength = DestinationString.Length;
                if ( RtlUnicodeStringToInteger(&DestinationString, 0xAu, &Value) >= 0 )
                {
                  LODWORD(v20) = Value;
                  Buffer = Guid;
                  if ( *((_DWORD *)Pool2 + 1) == 4 && *((_DWORD *)Pool2 + 3) == 4 )
                  {
                    HIDWORD(v20) = *(_DWORD *)((char *)Pool2 + *((unsigned int *)Pool2 + 2));
                  }
                  else
                  {
                    HIDWORD(v20) = 0;
                  }
                  if ( !RtlInsertElementGenericTableAvl(&PiDcUpdateProperties, &Buffer, 0x18u, 0LL) )
                  {
                    break;
                  }
                }
              }
            }
          }
        }
        v2 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_21:
        ZwClose(Handle);
        Handle = 0LL;
        if ( v2 < 0 )
        {
          goto LABEL_24;
        }
        ++v3;
      }
    }
    v2 = 0;
  }
  else
  {
    v2 = STATUS_INSUFFICIENT_RESOURCES;
  }
LABEL_24:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'GpnP');
  }
  return (unsigned int)v2;
}
