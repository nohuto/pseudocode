/*
 * XREFs of ?ViewLostForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x180227620
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800357D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x18010785C (-IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ @ 0x180224E64 (-DetachFromTargetView@BadgeWindowController@@AEAAJXZ.c)
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ @ 0x180226964 (-ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall BadgeWindowController::ViewLostForeground(
        _RTL_CRITICAL_SECTION *this,
        struct IUnknown *a2,
        char a3,
        __int64 a4)
{
  __int64 v5; // rdx
  char v6; // r8
  __int64 v7; // r9
  char v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  char v11; // r8
  __int64 v12; // r9
  int v13; // eax
  ULONG_PTR SpinCount; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( BadgeWindowController::IsTargetView((BadgeWindowController *)this, a2, a3, a4)
    && BadgeWindowController::ShouldDetachFromTargetView((BadgeWindowController *)this, v5, v6, v7) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
      1u,
      v8,
      v9);
    EnterCriticalSection(this + 10);
    v13 = BadgeWindowController::DetachFromTargetView((BadgeWindowController *)this, v10, v11, v12);
    if ( v13 >= 0 )
    {
      SpinCount = this[9].SpinCount;
      if ( SpinCount )
        (*(void (__fastcall **)(ULONG_PTR))(*(_QWORD *)SpinCount + 32LL))(SpinCount);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x9D,
        (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v13);
    }
    if ( this != (_RTL_CRITICAL_SECTION *)-400LL )
      LeaveCriticalSection(this + 10);
  }
}
