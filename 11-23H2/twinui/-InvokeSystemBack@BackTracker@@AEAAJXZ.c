/*
 * XREFs of ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x18039911C
 * Callers:
 *     ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x180398A90 (-InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x180398CC0 (-InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800357C8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4.c)
 *     ??1HandlingInvocation@BackTelemetry@@QEAA@XZ @ 0x180048F10 (--1HandlingInvocation@BackTelemetry@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V?$Feature@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@wil@@@wil@@QEAA@XZ @ 0x180177A88 (--1-$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V-$Feature@U__WilFeatureT.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18022689C (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     wil::details::ScopeExitFn__lambda_bfa5a317649b97e8b3630963f94f0879___::_ScopeExitFn__lambda_bfa5a317649b97e8b3630963f94f0879___ @ 0x180398004 (wil--details--ScopeExitFn__lambda_bfa5a317649b97e8b3630963f94f0879___--_ScopeExitFn__lambda_bfa5.c)
 *     ?AttemptingSystemBack@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x1803983FC (-AttemptingSystemBack@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositioner@@@Z @ 0x180398714 (-GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositio.c)
 *     ?NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x180399470 (-NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?SytemBackResultAppLayout@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x1803998F8 (-SytemBackResultAppLayout@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?SytemBackResultDismissLauncher@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x18039999C (-SytemBackResultDismissLauncher@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?SytemBackResultShowLauncher@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x180399A40 (-SytemBackResultShowLauncher@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?SytemBackResultShowLauncherNoop@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x180399AE4 (-SytemBackResultShowLauncherNoop@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QEAA?AV12@XZ @ 0x180399C8C (-TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QEAA-AV12@XZ.c)
 *     ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z @ 0x18039B280 (-PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Actio.c)
 */

__int64 __fastcall BackTracker::InvokeSystemBack(BackTracker *this)
{
  unsigned int v2; // ebx
  char v3; // r8
  __int64 v4; // r9
  struct ITabletModePositioner **v5; // r8
  int TabletModePositioner; // eax
  int v7; // eax
  __int64 v8; // rdx
  int v9; // edx
  __int64 v11; // [rsp+38h] [rbp-D0h] BYREF
  struct IAppLayoutOperation *v12; // [rsp+40h] [rbp-C8h] BYREF
  struct IUnknown ppvOut; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v14[2]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v15[2]; // [rsp+60h] [rbp-A8h] BYREF
  char v16; // [rsp+70h] [rbp-98h]
  __int64 v17[40]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  if ( *((_DWORD *)this + 132) != 1 )
  {
    BackTelemetry::HandlingInvocation::TransferToCurrentThread((char *)this + 184, v17);
    BackTelemetry::HandlingInvocation::AttemptingSystemBack((BackTelemetry::HandlingInvocation *)v17);
    v15[0] = this;
    v15[1] = v17;
    v16 = 1;
    v14[0] = (char *)this + 544;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
      1u,
      v3,
      v4);
    v14[1] = (char *)this + 616;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 616));
    ppvOut.__vftable = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    TabletModePositioner = TabletModePositionerHelpers::GetTabletModePositioner(*((IUnknown **)this + 68), &ppvOut, v5);
    v2 = TabletModePositioner;
    if ( TabletModePositioner < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D0,
        (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
        (const char *)(unsigned int)TabletModePositioner);
LABEL_24:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
      wil::data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>::~data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>((__int64)v14);
      wil::details::ScopeExitFn__lambda_bfa5a317649b97e8b3630963f94f0879___::_ScopeExitFn__lambda_bfa5a317649b97e8b3630963f94f0879___((__int64)v15);
LABEL_29:
      BackTelemetry::HandlingInvocation::~HandlingInvocation((BackTelemetry::HandlingInvocation *)v17);
      return v2;
    }
    LODWORD(v11) = 0;
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    v7 = BackStack::PopBackActionResult(
           (BackTracker *)((char *)this + 144),
           *((struct IApplicationView **)this + 76),
           (struct ITabletModePositioner *)ppvOut.__vftable,
           (enum Action *)&v11,
           &v12);
    v2 = v7;
    if ( v7 < 0 )
    {
      v8 = 468LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
        (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
      goto LABEL_24;
    }
    switch ( (_DWORD)v11 )
    {
      case 1:
        if ( (*(int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 69) + 56LL))(*((_QWORD *)this + 69), &v11) >= 0
          && (_DWORD)v11 )
        {
          BackTelemetry::HandlingInvocation::SytemBackResultShowLauncherNoop((BackTelemetry::HandlingInvocation *)v17);
        }
        else
        {
          v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 69) + 24LL))(
                 *((_QWORD *)this + 69),
                 13LL);
          v2 = v7;
          if ( v7 < 0 )
          {
            v8 = 478LL;
            goto LABEL_23;
          }
          BackTelemetry::HandlingInvocation::SytemBackResultShowLauncher((BackTelemetry::HandlingInvocation *)v17);
        }
        break;
      case 2:
        if ( *((_QWORD *)this + 19) )
        {
          v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 69) + 32LL))(
                 *((_QWORD *)this + 69),
                 3LL);
          v2 = v7;
          if ( v7 < 0 )
          {
            v8 = 489LL;
            goto LABEL_23;
          }
          BackTelemetry::HandlingInvocation::SytemBackResultDismissLauncher((BackTelemetry::HandlingInvocation *)v17);
        }
        else
        {
          BackTelemetry::HandlingInvocation::NoActionDueToStartVisibleOnEmptyBackstack((BackTelemetry::HandlingInvocation *)v17);
        }
        break;
      case 3:
        v7 = (*((__int64 (__fastcall **)(IUnknown_vtbl *, struct IAppLayoutOperation *))ppvOut.QueryInterface + 11))(
               ppvOut.__vftable,
               v12);
        v2 = v7;
        if ( v7 < 0 )
        {
          v8 = 498LL;
          goto LABEL_23;
        }
        BackTelemetry::HandlingInvocation::SytemBackResultAppLayout((BackTelemetry::HandlingInvocation *)v17);
        break;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    if ( this != (BackTracker *)-616LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 616));
    *((_BYTE *)this + 532) = 0;
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v17, v9);
    v2 = 0;
    goto LABEL_29;
  }
  v2 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1C2,
    (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    (const char *)0x8007139FLL);
  return v2;
}
