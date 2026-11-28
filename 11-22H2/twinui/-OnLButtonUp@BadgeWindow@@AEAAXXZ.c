/*
 * XREFs of ?OnLButtonUp@BadgeWindow@@AEAAXXZ @ 0x1802226E4
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802236C0 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800357D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?EndDrag@BadgeWindow@@AEAAXXZ @ 0x180221CB4 (-EndDrag@BadgeWindow@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall BadgeWindow::OnLButtonUp(BadgeWindow *this, __int64 a2, char a3, __int64 a4)
{
  _BYTE *v5; // rax
  char *v6; // rsi
  _QWORD *v7; // rbx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_BYTE *)this + 152) )
  {
    BadgeWindow::EndDrag(this, a2, a3, a4);
    v5 = (char *)this + 160;
  }
  else
  {
    v6 = (char *)this + 160;
    v5 = (char *)this + 160;
    if ( *((_BYTE *)this + 160) )
    {
      v7 = (_QWORD *)((char *)this + 32);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
        1u,
        a3,
        a4);
      EnterCriticalSection((LPCRITICAL_SECTION)(v7 + 1));
      v8 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 56LL))(*v7);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x249,
          (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
          (const char *)(unsigned int)v8);
      v5 = v6;
      if ( v7 != (_QWORD *)-8LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)(v7 + 1));
        v5 = v6;
      }
    }
  }
  *v5 = 0;
  *(_QWORD *)((char *)this + 164) = 0LL;
  if ( GetCapture() == *((HWND *)this + 3) )
    ReleaseCapture();
}
