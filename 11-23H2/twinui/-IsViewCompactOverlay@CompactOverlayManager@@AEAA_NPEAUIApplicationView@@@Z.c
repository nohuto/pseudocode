/*
 * XREFs of ?IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUIApplicationView@@@Z @ 0x180012110
 * Callers:
 *     ?OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180035990 (-OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800357C8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x180035B5C (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall CompactOverlayManager::IsViewCompactOverlay(CompactOverlayManager *this, struct IApplicationView *a2)
{
  char v4; // si
  __int64 v5; // rdx
  _RTL_CRITICAL_SECTION *v6; // rdi
  char v7; // bl
  _RTL_CRITICAL_SECTION *v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  if ( (int)CompactOverlayManager::EnsurePositioner(this) < 0 )
  {
    v6 = v9;
  }
  else
  {
    LOBYTE(v5) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
      v5);
    v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 808);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 808));
    v4 = 1;
    if ( (*(int (__fastcall **)(_QWORD, struct IApplicationView *, int *))(**((_QWORD **)this + 90) + 72LL))(
           *((_QWORD *)this + 90),
           a2,
           &v10) >= 0
      && v10 )
    {
      v7 = 1;
      goto LABEL_5;
    }
  }
  v7 = 0;
LABEL_5:
  if ( (v4 & 1) != 0 && v6 )
    LeaveCriticalSection(v6);
  return v7;
}
