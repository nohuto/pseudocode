/*
 * XREFs of PiLastGoodCopyKeyContents
 * Callers:
 *     PpLastGoodDoBootProcessing
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwClose
 *     ZwCreateKey
 *     ZwDeleteKey
 *     ZwEnumerateValueKey
 *     ZwOpenKey
 *     ZwSetValueKey
 */

__int64 __fastcall PiLastGoodCopyKeyContents(UNICODE_STRING *a1, UNICODE_STRING *a2)
{
  char *Pool2; // rbx
  NTSTATUS v5; // edi
  NTSTATUS v7; // eax
  HANDLE v8; // rcx
  ULONG v9; // esi
  NTSTATUS v10; // eax
  HANDLE KeyHandle; // [rsp+40h] [rbp-49h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-41h] BYREF
  UNICODE_STRING ValueName; // [rsp+50h] [rbp-39h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES v15; // [rsp+90h] [rbp+7h] BYREF
  ULONG ResultLength; // [rsp+100h] [rbp+77h] BYREF
  ULONG Disposition; // [rsp+108h] [rbp+7Fh] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  *(&v15.Length + 1) = 0;
  *(&v15.Attributes + 1) = 0;
  KeyHandle = 0LL;
  Handle = 0LL;
  ResultLength = 0;
  Disposition = 0;
  ValueName = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x418uLL, 'gLpP');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = a1;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = ZwOpenKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes);
  if ( v5 >= 0 )
  {
    v15.Length = 48;
    v15.RootDirectory = 0LL;
    v15.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    v15.ObjectName = a2;
    *(_OWORD *)&v15.SecurityDescriptor = 0LL;
    v7 = ZwCreateKey(&Handle, KEY_ALL_ACCESS, &v15, 0, 0LL, 0, &Disposition);
    v8 = KeyHandle;
    v5 = v7;
    if ( v7 >= 0 )
    {
      v5 = ZwEnumerateValueKey(KeyHandle, 0, KeyValueFullInformation, Pool2, 0x418u, &ResultLength);
      v9 = 1;
      if ( v5 < 0 )
      {
LABEL_9:
        if ( v5 == STATUS_NO_MORE_ENTRIES )
        {
          v5 = 0;
          ZwDeleteKey(KeyHandle);
        }
      }
      else
      {
        while ( 1 )
        {
          ValueName.Buffer = (wchar_t *)(Pool2 + 20);
          ValueName.Length = *((_WORD *)Pool2 + 8);
          ValueName.MaximumLength = ValueName.Length;
          v5 = ZwSetValueKey(
                 Handle,
                 &ValueName,
                 0,
                 *((_DWORD *)Pool2 + 1),
                 &Pool2[*((unsigned int *)Pool2 + 2)],
                 *((_DWORD *)Pool2 + 3));
          if ( v5 < 0 )
          {
            break;
          }
          v10 = ZwEnumerateValueKey(KeyHandle, v9++, KeyValueFullInformation, Pool2, 0x418u, &ResultLength);
          v5 = v10;
          if ( v10 < 0 )
          {
            goto LABEL_9;
          }
        }
      }
      ZwClose(KeyHandle);
      v8 = Handle;
    }
    ZwClose(v8);
  }
  ExFreePoolWithTag(Pool2, 'gLpP');
  return (unsigned int)v5;
}
