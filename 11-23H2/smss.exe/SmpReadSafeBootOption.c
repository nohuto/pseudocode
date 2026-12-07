/*
 * XREFs of SmpReadSafeBootOption
 * Callers:
 *     SmpLoadDataFromRegistry
 * Callees:
 *     __security_check_cookie
 */

__int64 SmpReadSafeBootOption()
{
  NTSTATUS v0; // ebx
  int v2; // eax
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-C8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE KeyValueInformation[12]; // [rsp+70h] [rbp-90h] BYREF
  int v7; // [rsp+7Ch] [rbp-84h]

  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)&SmpSafebootOptionKey;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v0 = NtOpenKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes);
  if ( v0 >= 0 )
  {
    v0 = NtQueryValueKey(
           KeyHandle,
           (PUNICODE_STRING)&SmpSafebootOptionValue,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x200u,
           &ResultLength);
    NtClose(KeyHandle);
    v2 = SmpSafeBootOption;
    if ( v0 >= 0 )
    {
      v2 = v7;
    }
    SmpSafeBootOption = v2;
  }
  return (unsigned int)v0;
}
