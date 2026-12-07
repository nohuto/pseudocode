/*
 * XREFs of ?IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUHWND__@@@Z
 * Callers:
 *     ?OnShellHookMessage@CompactOverlayManager@@UEAAJ_K_J@Z
 * Callees:
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
char __fastcall CompactOverlayManager::IsViewCompactOverlay(
        CompactOverlayManager *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  char v6; // si
  __int64 v7; // r8
  int *v8; // r9
  _RTL_CRITICAL_SECTION *v9; // rdi
  char v10; // bl
  _RTL_CRITICAL_SECTION *v12; // [rsp+28h] [rbp-20h]
  int v13; // [rsp+68h] [rbp+20h] BYREF

  v6 = 0;
  if ( (int)CompactOverlayManager::EnsurePositioner(this, a2, a3, a4) < 0 )
  {
    v9 = v12;
LABEL_6:
    v10 = 0;
    goto LABEL_7;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    v7,
    v8);
  v9 = (_RTL_CRITICAL_SECTION *)((char *)this + 808);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 808));
  v6 = 1;
  if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 90) + 80LL))(
         *((_QWORD *)this + 90),
         a2,
         &v13) < 0
    || !v13 )
  {
    goto LABEL_6;
  }
  v10 = 1;
LABEL_7:
  if ( (v6 & 1) != 0 && v9 )
  {
    LeaveCriticalSection(v9);
  }
  return v10;
}
