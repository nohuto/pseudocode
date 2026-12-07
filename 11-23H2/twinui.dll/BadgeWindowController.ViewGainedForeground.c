/*
 * XREFs of ?ViewGainedForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall BadgeWindowController::ViewGainedForeground(_RTL_CRITICAL_SECTION *this, struct IApplicationView *a2)
{
  __int64 v4; // r8
  int *v5; // r9
  __int64 v6; // r8
  int *v7; // r9
  int v8; // eax
  ULONG_PTR SpinCount; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( BadgeWindowController::ShouldAttachToView((BadgeWindowController *)this, (struct IUnknown *)a2) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
      1u,
      v4,
      v5);
    EnterCriticalSection(this + 10);
    v8 = BadgeWindowController::AttachToView((BadgeWindowController *)this, a2, v6, v7);
    if ( v8 >= 0 )
    {
      SpinCount = this[9].SpinCount;
      if ( SpinCount )
      {
        (*(void (__fastcall **)(ULONG_PTR))(*(_QWORD *)SpinCount + 24LL))(SpinCount);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        143LL,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v8);
    }
    if ( this != (_RTL_CRITICAL_SECTION *)-400LL )
    {
      LeaveCriticalSection(this + 10);
    }
  }
}
