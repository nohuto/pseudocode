/*
 * XREFs of BasepCopyCheckNoBuffering @ 0x1800668C0
 * Callers:
 *     BasepCopyFileExW @ 0x180063440 (BasepCopyFileExW.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

__int64 BasepCopyCheckNoBuffering()
{
  int v1; // eax
  HANDLE KeyHandle; // [rsp+30h] [rbp-38h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-30h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+40h] [rbp-28h] BYREF
  int v5; // [rsp+44h] [rbp-24h]
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]

  if ( !dword_18033A480 )
  {
    if ( NtOpenKey(&KeyHandle, 1u, (POBJECT_ATTRIBUTES)&stru_1801814A8) >= 0 )
    {
      if ( NtQueryValueKey(
             KeyHandle,
             (PUNICODE_STRING)&stru_180181498,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x14u,
             &ResultLength) >= 0
        && v5 == 4
        && v6 == 4 )
      {
        v1 = dword_18033AFE0;
        if ( !v7 )
          v1 = 1;
        dword_18033AFE0 = v1;
      }
      NtClose(KeyHandle);
    }
    dword_18033A480 = 1;
  }
  return (unsigned int)dword_18033AFE0;
}
