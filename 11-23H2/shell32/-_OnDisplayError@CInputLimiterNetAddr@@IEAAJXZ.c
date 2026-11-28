/*
 * XREFs of ?_OnDisplayError@CInputLimiterNetAddr@@IEAAJXZ @ 0x1803269B0
 * Callers:
 *     ?_WndProc@CInputLimiterNetAddr@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180326B90 (-_WndProc@CInputLimiterNetAddr@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?HRLoadString@@YAJPEAUHINSTANCE__@@IPEAGHPEAH@Z @ 0x180326974 (-HRLoadString@@YAJPEAUHINSTANCE__@@IPEAGHPEAH@Z.c)
 */

__int64 __fastcall CInputLimiterNetAddr::_OnDisplayError(CInputLimiterNetAddr *this)
{
  int v2; // ebx
  HWND v3; // rcx
  _DWORD lParam[4]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 *v6; // [rsp+40h] [rbp-228h]
  __int64 v7; // [rsp+48h] [rbp-220h]
  unsigned __int16 v8[256]; // [rsp+50h] [rbp-218h] BYREF

  v2 = HRLoadString((HINSTANCE)this, 0x7EF0u, v8);
  if ( v2 >= 0 )
  {
    v3 = (HWND)*((_QWORD *)this + 1);
    *(_QWORD *)&lParam[1] = 0LL;
    lParam[3] = 0;
    v7 = 0LL;
    v6 = v8;
    lParam[0] = 32;
    if ( !(unsigned int)SendMessageW(v3, 0x1503u, 0LL, (LPARAM)lParam) )
      return (unsigned int)-2147467259;
  }
  return (unsigned int)v2;
}
