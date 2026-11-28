/*
 * XREFs of GetSystemTimeAdjustmentPrecise @ 0x18017BF20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

BOOL __stdcall GetSystemTimeAdjustmentPrecise(
        PDWORD64 lpTimeAdjustment,
        PDWORD64 lpTimeIncrement,
        PBOOL lpTimeAdjustmentDisabled)
{
  int v6; // eax
  _QWORD SystemInformation[2]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int8 v9; // [rsp+30h] [rbp-28h]

  v6 = NtQuerySystemInformation(SystemTimeAdjustmentInformation, SystemInformation, 0x18u, 0LL);
  if ( v6 >= 0 )
  {
    *lpTimeAdjustment = SystemInformation[0];
    *lpTimeIncrement = SystemInformation[1];
    *lpTimeAdjustmentDisabled = v9;
    return 1;
  }
  else
  {
    sub_18002BF60(v6);
    return 0;
  }
}
