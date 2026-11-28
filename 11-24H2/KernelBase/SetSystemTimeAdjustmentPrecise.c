/*
 * XREFs of SetSystemTimeAdjustmentPrecise @ 0x18018DD90
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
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
  BaseSetLastNTError(v2);
  return 0;
}
