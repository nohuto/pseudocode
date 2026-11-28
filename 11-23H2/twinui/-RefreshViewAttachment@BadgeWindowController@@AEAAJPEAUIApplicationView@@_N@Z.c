/*
 * XREFs of ?RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z @ 0x18022601C
 * Callers:
 *     ?ImmersiveAppPresentedWindowChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x180224F30 (-ImmersiveAppPresentedWindowChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 *     ?ViewEnterpriseChromePreferenceChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x180226EB0 (-ViewEnterpriseChromePreferenceChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 *     ?ViewEnterpriseStatusChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x180226EF0 (-ViewEnterpriseStatusChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800357C8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1801071DC (-IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z @ 0x180223E90 (-AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ @ 0x1802248F4 (-DetachFromTargetView@BadgeWindowController@@AEAAJXZ.c)
 *     ?ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1802262D0 (-ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ @ 0x1802263F4 (-ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BadgeWindowController::RefreshViewAttachment(
        BadgeWindowController *this,
        struct IApplicationView *a2,
        char a3,
        __int64 a4)
{
  char *v7; // rbx
  _RTL_CRITICAL_SECTION *v8; // rbx
  char v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  char v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  int v15; // eax
  wil::details::in1diag3 *v16; // rcx
  __int64 v17; // rdx
  char v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v7 = (char *)this + 384;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v8 = (_RTL_CRITICAL_SECTION *)(v7 + 16);
  EnterCriticalSection(v8);
  if ( BadgeWindowController::IsTargetView(this, (struct IUnknown *)a2, v9, v10)
    && BadgeWindowController::ShouldDetachFromTargetView(this) )
  {
    v14 = *((_QWORD *)this + 49);
    if ( v14 && a3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 40LL))(v14);
    v15 = BadgeWindowController::DetachFromTargetView(this, v11, v12, v13);
    v16 = retaddr;
    if ( v15 < 0 )
    {
      v17 = 549LL;
LABEL_11:
      wil::details::in1diag3::_Log_Hr(
        v16,
        (void *)v17,
        (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v15);
    }
  }
  else
  {
    if ( !BadgeWindowController::ShouldAttachToView(this, a2) )
      goto LABEL_14;
    v15 = BadgeWindowController::AttachToView(this, a2, v18, v19);
    v16 = retaddr;
    if ( v15 < 0 )
    {
      v17 = 553LL;
      goto LABEL_11;
    }
    v20 = *((_QWORD *)this + 49);
    if ( v20 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 24LL))(v20);
  }
LABEL_14:
  if ( v8 )
    LeaveCriticalSection(v8);
  return 0LL;
}
