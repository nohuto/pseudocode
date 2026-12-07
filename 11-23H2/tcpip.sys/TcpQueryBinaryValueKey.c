/*
 * XREFs of TcpQueryBinaryValueKey
 * Callers:
 *     TcpQueryGlobalObjectSecurity
 * Callees:
 *     memmove
 */

__int64 __fastcall TcpQueryBinaryValueKey(HANDLE KeyHandle, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // r14
  NTSTATUS v7; // eax
  NTSTATUS v8; // ebx
  _DWORD *Pool2; // rax
  _DWORD *v11; // rdi
  unsigned int v12; // eax
  PVOID v13; // rax
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-18h] BYREF
  ULONG ResultLength; // [rsp+68h] [rbp+20h] BYREF

  v5 = a5;
  ResultLength = 0;
  ValueName = 0LL;
  *a5 = 0LL;
  RtlInitUnicodeString(&ValueName, L"TcpGlobalObject");
  v7 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
  v8 = v7;
  if ( v7 == STATUS_BUFFER_OVERFLOW || v7 == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, ResultLength, 'NpcT');
    v11 = Pool2;
    if ( Pool2 )
    {
      v8 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Pool2, ResultLength, &ResultLength);
      if ( v8 >= 0 )
      {
        if ( v11[1] == 3 )
        {
          v12 = v11[2];
          if ( v12 )
          {
            v13 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v12, 'NpcT');
            *v5 = v13;
            if ( v13 )
            {
              memmove(v13, v11 + 3, (unsigned int)v11[2]);
            }
            else
            {
              v8 = STATUS_NO_MEMORY;
            }
          }
        }
        else
        {
          v8 = STATUS_OBJECT_TYPE_MISMATCH;
        }
      }
      ExFreePoolWithTag(v11, 'NpcT');
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v8;
}
