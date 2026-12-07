/*
 * XREFs of ?_GetVtcAppPanelWidth@PPIWin32VtcLayoutOperation@@AEAAHXZ
 * Callers:
 *     ?_ReflowItems@PPIWin32VtcLayoutOperation@@AEAAJW4APP_LAYOUT_INSERT_LOCATION@@@Z
 *     _lambda_4dbb532e91a5d5df23309a6ba115ee83_::operator()
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall PPIWin32VtcLayoutOperation::_GetVtcAppPanelWidth(PPIWin32VtcLayoutOperation *this)
{
  int v1; // r8d
  _DWORD v3[4]; // [rsp+20h] [rbp-38h] BYREF
  int v4; // [rsp+30h] [rbp-28h]

  (*(void (__fastcall **)(PPIWin32VtcLayoutOperation *, _DWORD *))(*(_QWORD *)this + 152LL))(this, v3);
  v1 = 480;
  if ( v3[2] - v3[0] <= 1920 * v4 / 100 )
  {
    v1 = 332;
  }
  return (unsigned int)(v4 * v1 / 100);
}
