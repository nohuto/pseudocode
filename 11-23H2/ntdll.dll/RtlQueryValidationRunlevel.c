/*
 * XREFs of RtlQueryValidationRunlevel
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     NtClose
 *     NtOpenKey
 *     NtQueryValueKey
 */

ULONG RtlQueryValidationRunlevel(PCUNICODE_STRING ComponentName)
{
  int v1; // ebx
  HANDLE KeyHandle; // [rsp+30h] [rbp-38h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-30h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+44h] [rbp-24h]
  int v8; // [rsp+48h] [rbp-20h]
  int v9; // [rsp+4Ch] [rbp-1Ch]

  v1 = 0;
  if ( ComponentName
    && SharedUserData.GlobalValidationRunlevel != -1
    && NtOpenKey(&KeyHandle, KEY_QUERY_VALUE, (POBJECT_ATTRIBUTES)&stru_180134B40) >= 0 )
  {
    if ( NtQueryValueKey(
           KeyHandle,
           ComponentName,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x14u,
           &ResultLength) >= 0
      && v7 == 4
      && v8 == 4 )
    {
      v1 = v9;
    }
    NtClose(KeyHandle);
  }
  return v1 | SharedUserData.GlobalValidationRunlevel;
}
