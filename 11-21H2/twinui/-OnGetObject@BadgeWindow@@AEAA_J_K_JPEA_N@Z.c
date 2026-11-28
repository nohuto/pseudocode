/*
 * XREFs of ?OnGetObject@BadgeWindow@@AEAA_J_K_JPEA_N@Z @ 0x180207624
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802085C0 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
LONG_PTR __fastcall BadgeWindow::OnGetObject(BadgeWindow *this, WPARAM a2, __int64 a3, bool *a4)
{
  LONG_PTR v7; // rdi
  __int64 v8; // r14
  __int64 (__fastcall *v9)(__int64, _QWORD, IRawElementProviderSimple **); // rbx
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  IRawElementProviderSimple *el; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0LL;
  *a4 = 0;
  if ( a3 == -25 )
  {
    el = 0LL;
    v8 = *((_QWORD *)this + 4);
    if ( v8 )
    {
      v9 = *(__int64 (__fastcall **)(__int64, _QWORD, IRawElementProviderSimple **))(*(_QWORD *)v8 + 64LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&el);
      v10 = v9(v8, *((_QWORD *)this + 3), &el);
      if ( v10 >= 0 )
      {
        v7 = UiaReturnRawElementProvider(*((HWND *)this + 3), a2, -25LL, el);
        *a4 = 1;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x25C,
          (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
          (const char *)(unsigned int)v10);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&el);
  }
  return v7;
}
