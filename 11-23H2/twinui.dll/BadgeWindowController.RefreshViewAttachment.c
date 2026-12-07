/*
 * XREFs of ?RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z
 * Callers:
 *     ?ImmersiveAppPresentedWindowChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 *     ?ViewEnterpriseChromePreferenceChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 *     ?ViewEnterpriseStatusChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z
 *     ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BadgeWindowController::RefreshViewAttachment(
        BadgeWindowController *this,
        struct IUnknown *a2,
        __int64 a3,
        int *a4)
{
  char v4; // bp
  char *v7; // rbx
  _RTL_CRITICAL_SECTION *v8; // rbx
  __int64 v9; // r8
  int *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  int *v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  int *v16; // r9
  __int64 v17; // rcx
  int v18; // eax
  wil::details::in1diag3 *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  int *v22; // r9
  __int64 v23; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = a3;
  v7 = (char *)this + 384;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v8 = (_RTL_CRITICAL_SECTION *)(v7 + 16);
  EnterCriticalSection(v8);
  if ( BadgeWindowController::IsTargetView(this, a2, v9, v10)
    && BadgeWindowController::ShouldDetachFromTargetView(this, v11, v12, v13) )
  {
    v17 = *((_QWORD *)this + 49);
    if ( v17 && v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 40LL))(v17);
    }
    v18 = BadgeWindowController::DetachFromTargetView(this, v14, v15, v16);
    v19 = retaddr;
    if ( v18 < 0 )
    {
      v20 = 549LL;
LABEL_11:
      wil::details::in1diag3::_Log_Hr(
        v19,
        v20,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v18);
    }
  }
  else
  {
    if ( !BadgeWindowController::ShouldAttachToView(this, a2) )
    {
      goto LABEL_14;
    }
    v18 = BadgeWindowController::AttachToView(this, (struct IApplicationView *)a2, v21, v22);
    v19 = retaddr;
    if ( v18 < 0 )
    {
      v20 = 553LL;
      goto LABEL_11;
    }
    v23 = *((_QWORD *)this + 49);
    if ( v23 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23);
    }
  }
LABEL_14:
  if ( v8 )
  {
    LeaveCriticalSection(v8);
  }
  return 0LL;
}
