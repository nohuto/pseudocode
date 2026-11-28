/*
 * XREFs of GetSystemTimeAdjustmentPrecise @ 0x18018D7E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

BOOL __stdcall GetSystemTimeAdjustmentPrecise(
        PDWORD64 lpTimeAdjustment,
        PDWORD64 lpTimeIncrement,
        PBOOL lpTimeAdjustmentDisabled)
{
  int v6; // eax
  __int128 SystemInformation; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+30h] [rbp-28h]

  v9 = 0LL;
  SystemInformation = 0LL;
  v6 = NtQuerySystemInformation(SystemTimeAdjustmentInformation, &SystemInformation, 0x18u, 0LL);
  if ( v6 >= 0 )
  {
    *lpTimeAdjustment = SystemInformation;
    *lpTimeIncrement = *((_QWORD *)&SystemInformation + 1);
    *lpTimeAdjustmentDisabled = (unsigned __int8)v9;
    return 1;
  }
  else
  {
    BaseSetLastNTError(v6);
    return 0;
  }
}
