/*
 * XREFs of GetSystemTimeAdjustment @ 0x180085760
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

BOOL __stdcall GetSystemTimeAdjustment(PDWORD lpTimeAdjustment, PDWORD lpTimeIncrement, PBOOL lpTimeAdjustmentDisabled)
{
  int v6; // eax
  BOOL v7; // ebx
  _DWORD SystemInformation[2]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int8 v10; // [rsp+28h] [rbp-30h]

  v6 = NtQuerySystemInformation(SystemTimeAdjustmentInformation, SystemInformation, 0xCu, 0LL);
  v7 = 0;
  if ( v6 < 0 )
  {
    BaseSetLastNTError(v6);
  }
  else
  {
    v7 = 1;
    *lpTimeAdjustment = SystemInformation[0];
    *lpTimeIncrement = SystemInformation[1];
    *lpTimeAdjustmentDisabled = v10;
  }
  return v7;
}
