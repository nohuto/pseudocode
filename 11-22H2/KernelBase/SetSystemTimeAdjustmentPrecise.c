/*
 * XREFs of SetSystemTimeAdjustmentPrecise @ 0x18017C5D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

BOOL __stdcall SetSystemTimeAdjustmentPrecise(DWORD64 dwTimeAdjustment, BOOL bTimeAdjustmentDisabled)
{
  int v2; // eax
  _QWORD SystemInformation[2]; // [rsp+20h] [rbp-28h] BYREF

  SystemInformation[1] = bTimeAdjustmentDisabled;
  SystemInformation[0] = dwTimeAdjustment;
  v2 = NtSetSystemInformation(SystemTimeAdjustmentInformation, SystemInformation, 0x10u);
  if ( v2 >= 0 )
    return 1;
  sub_18002BF60(v2);
  return 0;
}
