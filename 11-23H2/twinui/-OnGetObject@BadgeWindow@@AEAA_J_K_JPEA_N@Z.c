/*
 * XREFs of ?OnGetObject@BadgeWindow@@AEAA_J_K_JPEA_N@Z @ 0x180221ED4
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180223150 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800357C8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
LONG_PTR __fastcall BadgeWindow::OnGetObject(BadgeWindow *this, WPARAM a2, __int64 a3, bool *a4)
{
  LONG_PTR v7; // rsi
  char *v8; // rbx
  _RTL_CRITICAL_SECTION *v9; // rdi
  __int64 v10; // r15
  __int64 (__fastcall *v11)(__int64, _QWORD, IRawElementProviderSimple **); // rbx
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  IRawElementProviderSimple *el; // [rsp+70h] [rbp+18h] BYREF

  v7 = 0LL;
  *a4 = 0;
  if ( a3 == -25 )
  {
    el = 0LL;
    v8 = (char *)this + 32;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
      1u,
      -25,
      (__int64)a4);
    v9 = (_RTL_CRITICAL_SECTION *)(v8 + 8);
    EnterCriticalSection((LPCRITICAL_SECTION)(v8 + 8));
    v10 = *(_QWORD *)v8;
    if ( *(_QWORD *)v8 )
    {
      v11 = *(__int64 (__fastcall **)(__int64, _QWORD, IRawElementProviderSimple **))(*(_QWORD *)v10 + 64LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&el);
      v12 = v11(v10, *((_QWORD *)this + 3), &el);
      if ( v12 >= 0 )
      {
        v7 = UiaReturnRawElementProvider(*((HWND *)this + 3), a2, -25LL, el);
        *a4 = 1;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x264,
          (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
          (const char *)(unsigned int)v12);
      }
    }
    if ( v9 )
      LeaveCriticalSection(v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&el);
  }
  return v7;
}
