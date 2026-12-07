/*
 * XREFs of ?EndDrag@BadgeWindow@@AEAAXXZ
 * Callers:
 *     ?CancelDrag@BadgeWindow@@UEAAXXZ
 *     ?OnLButtonUp@BadgeWindow@@AEAAXXZ
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetRect@BadgeWindow@@UEAA?AUCRect@Geometry@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall BadgeWindow::EndDrag(BadgeWindow *this, __int64 a2, __int64 a3, int *a4)
{
  char *v5; // rdi
  _RTL_CRITICAL_SECTION *v6; // rbp
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64); // rbx
  __int64 Rect; // rax
  int v10; // eax
  _BYTE v11[16]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *((_BYTE *)this + 152) = 0;
  v5 = (char *)this + 32;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v6 = (_RTL_CRITICAL_SECTION *)(v5 + 8);
  EnterCriticalSection((LPCRITICAL_SECTION)(v5 + 8));
  v7 = *(_QWORD *)v5;
  v8 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 32LL);
  Rect = BadgeWindow::GetRect((__int64)this, (__int64)v11);
  v10 = v8(v7, Rect);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      532LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)(unsigned int)v10);
  }
  if ( v6 )
  {
    LeaveCriticalSection(v6);
  }
}
