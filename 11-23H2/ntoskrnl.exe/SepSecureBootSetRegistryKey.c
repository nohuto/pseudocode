/*
 * XREFs of SepSecureBootSetRegistryKey
 * Callers:
 *     SeSecureBootRegisterPolicy
 * Callees:
 *     RtlFreeUnicodeString
 *     RtlStringFromGUID
 *     ZwClose
 *     ZwCreateKey
 *     ZwSetValueKey
 */

__int64 __fastcall SepSecureBootSetRegistryKey(__int64 a1)
{
  NTSTATUS v2; // ebx
  UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  int Data; // [rsp+A8h] [rbp+28h] BYREF
  HANDLE Handle; // [rsp+B0h] [rbp+30h] BYREF
  HANDLE KeyHandle; // [rsp+B8h] [rbp+38h] BYREF

  KeyHandle = 0LL;
  Data = 0;
  Handle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  UnicodeString = 0LL;
  if ( (dword_140C7104C & 8) != 0 || a1 )
  {
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)L"z|";
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v2 = ZwCreateKey(&KeyHandle, KEY_WRITE, &ObjectAttributes, 0, 0LL, 0, 0LL);
    if ( v2 >= 0 )
    {
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&qword_1400021C8;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v2 = ZwCreateKey(&Handle, KEY_WRITE, &ObjectAttributes, 0, 0LL, 1u, 0LL);
      if ( v2 >= 0 )
      {
        if ( (dword_140C7104C & 8) != 0 )
        {
          Data = dword_140C7104C & 1;
          v2 = ZwSetValueKey(Handle, (PUNICODE_STRING)&stru_1400021D8, 0, 4u, &Data, 4u);
          if ( v2 < 0 )
          {
            goto LABEL_9;
          }
          if ( Data )
          {
            _interlockedbittestandset((volatile signed __int32 *)(MmWriteableSharedUserData + 752), 7u);
          }
        }
        if ( a1 )
        {
          v2 = RtlStringFromGUID((const GUID *const)(a1 + 4), &UnicodeString);
          if ( v2 >= 0 )
          {
            v2 = ZwSetValueKey(
                   Handle,
                   (PUNICODE_STRING)&stru_14000ACC0,
                   0,
                   1u,
                   UnicodeString.Buffer,
                   UnicodeString.Length + 2);
            if ( v2 >= 0 )
            {
              v2 = ZwSetValueKey(Handle, (PUNICODE_STRING)&stru_14000ACD0, 0, 4u, (PVOID)(a1 + 20), 4u);
            }
          }
        }
      }
    }
  }
  else
  {
    v2 = 0;
  }
LABEL_9:
  RtlFreeUnicodeString(&UnicodeString);
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)v2;
}
