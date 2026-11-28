/*
 * XREFs of GetSystemTimeAdjustment @ 0x180089400
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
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
    sub_18002BF60(v6);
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
