/*
 * XREFs of ?_UpdateTitleBar@CProgressDialogUI@@AEAAJXZ @ 0x1804D3238
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x180033C8C (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CProgressDialogUI::_UpdateTitleBar(CProgressDialogUI *this)
{
  unsigned int v2; // ebx
  unsigned int v3; // esi
  unsigned __int64 v5; // [rsp+20h] [rbp-278h] BYREF
  unsigned __int64 v6; // [rsp+28h] [rbp-270h] BYREF
  WCHAR Buffer[120]; // [rsp+30h] [rbp-268h] BYREF
  WCHAR String[176]; // [rsp+120h] [rbp-178h] BYREF

  v2 = 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64 *, unsigned __int64 *))(**((_QWORD **)this + 59) + 32LL))(
         *((_QWORD *)this + 59),
         &v5,
         &v6);
  if ( v5 <= v6 )
  {
    if ( v6 )
      v2 = 100 * v5 / v6;
  }
  else
  {
    v2 = 100;
  }
  LoadStringW(g_hinst, 0x80B0u, Buffer, 120);
  StringCchPrintfW(String, 170LL, Buffer, v2);
  SetWindowTextW(*((HWND *)this + 35), String);
  return v3;
}
