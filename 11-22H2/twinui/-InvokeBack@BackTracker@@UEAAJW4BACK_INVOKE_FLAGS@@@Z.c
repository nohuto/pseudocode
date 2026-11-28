/*
 * XREFs of ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x180399230
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800357D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180048620 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??1HandlingInvocation@BackTelemetry@@QEAA@XZ @ 0x180048F30 (--1HandlingInvocation@BackTelemetry@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResetInAppBackState@BackTracker@@AEAAXXZ @ 0x180082AD8 (-ResetInAppBackState@BackTracker@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180101408 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??1?$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V?$Feature@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@wil@@@wil@@QEAA@XZ @ 0x180177FF8 (--1-$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V-$Feature@U__WilFeatureT.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x180223D84 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_180223D84.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180226E0C (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     wil::details::ScopeExitFn__lambda_58de6b05f76e505548f28ca9dd1e74c6___::_ScopeExitFn__lambda_58de6b05f76e505548f28ca9dd1e74c6___ @ 0x18039850C (wil--details--ScopeExitFn__lambda_58de6b05f76e505548f28ca9dd1e74c6___--_ScopeExitFn__lambda_58de.c)
 *     ??4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803985C8 (--4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?AttemptingDismissBackContractHandler@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x1803987E4 (-AttemptingDismissBackContractHandler@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDEN.c)
 *     ?AttemptingInAppBack@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x180398868 (-AttemptingInAppBack@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?DismissBackContractHandlerOverridden@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@W4OverrideAction@@@Z @ 0x180398B64 (-DismissBackContractHandlerOverridden@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDEN.c)
 *     ?DismissedBackContractHandler@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x180398C00 (-DismissedBackContractHandler@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@.c)
 *     ?IgnoreDueToActiveRequest@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x180398DB0 (-IgnoreDueToActiveRequest@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x18039968C (-InvokeSystemBack@BackTracker@@AEAAJXZ.c)
 *     ?NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x1803999E0 (-NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@W4BACK_INVOKE_FLAGS@@@Z @ 0x180399A84 (-StartActivity@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicatio.c)
 *     ?TryInAppFailed@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x18039A238 (-TryInAppFailed@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?GetInAppBackOnTargetOverrideAction@BackStack@@QEAAXW4SHELL_TARGET_IDENTIFIER@@_NPEAW4OverrideAction@@@Z @ 0x18039B374 (-GetInAppBackOnTargetOverrideAction@BackStack@@QEAAXW4SHELL_TARGET_IDENTIFIER@@_NPEAW4OverrideAc.c)
 *     ?HandleInAppBackOnTarget@BackStack@@QEAAJW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x18039B3F8 (-HandleInAppBackOnTarget@BackStack@@QEAAJW4SHELL_TARGET_IDENTIFIER@@@Z.c)
 *     ?TryBack@@YAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x18039BD5C (-TryBack@@YAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z.c)
 */

__int64 __fastcall BackTracker::InvokeBack(__int64 a1, unsigned int a2, char a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v8; // r13
  _RTL_CRITICAL_SECTION *v9; // r12
  struct IApplicationView **v10; // rsi
  __int64 v11; // rdi
  __int64 v12; // rdx
  char v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // r8
  int v18; // edx
  int v19; // edx
  __int64 *v20; // rcx
  __int64 v21; // rdi
  int v22; // eax
  unsigned int v23; // edi
  __int64 v24; // rdx
  char v25; // r8
  __int64 v26; // r9
  __int64 (__fastcall ***v27)(_QWORD, GUID *, int *); // rsi
  __int64 (__fastcall *v28)(_QWORD, GUID *, int *); // rdi
  int v29; // eax
  __int64 v30; // rdx
  struct IInAppBackHandlerNotifications *v31; // rdx
  int v32; // eax
  __int64 v33; // rdx
  char v34; // r8
  __int64 v35; // r9
  int v36; // edx
  int v37[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v38; // [rsp+28h] [rbp-D8h] BYREF
  _RTL_CRITICAL_SECTION *v39; // [rsp+30h] [rbp-D0h]
  __int64 v40; // [rsp+38h] [rbp-C8h] BYREF
  char v41; // [rsp+40h] [rbp-C0h]
  _QWORD v42[40]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v43[40]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  v4 = a1 - 88;
  if ( *(_DWORD *)(a1 + 440) <= 1u )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE4,
      (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
  v8 = a1 + 456;
  v38 = a1 + 456;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v9 = (_RTL_CRITICAL_SECTION *)(v8 + 72);
  v39 = (_RTL_CRITICAL_SECTION *)(v8 + 72);
  EnterCriticalSection((LPCRITICAL_SECTION)(v8 + 72));
  v10 = (struct IApplicationView **)(v8 + 64);
  v11 = *(_QWORD *)(v8 + 64);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v42,
    (__int64)"HandlingInvocation");
  v12 = *(unsigned int *)(a1 + 448);
  v42[0] = &BackTelemetry::HandlingInvocation::`vftable';
  BackTelemetry::HandlingInvocation::StartActivity(v42, v12, v11, a2);
  if ( *(_BYTE *)(a1 + 444) )
  {
    BackTelemetry::HandlingInvocation::IgnoreDueToActiveRequest((BackTelemetry::HandlingInvocation *)v42);
    v20 = v42;
    goto LABEL_37;
  }
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v43,
    (__int64)v42,
    0);
  v43[0] = &BackTelemetry::HandlingInvocation::`vftable';
  BackTelemetry::HandlingInvocation::operator=(a1 + 96, (__int64)v43);
  BackTelemetry::HandlingInvocation::~HandlingInvocation((BackTelemetry::HandlingInvocation *)v43);
  v15 = *(unsigned int *)(a1 + 448);
  v16 = *(_DWORD *)(a1 + 440);
  *(_BYTE *)(a1 + 444) = 1;
  v40 = v4;
  v41 = 1;
  v37[0] = v16;
  if ( (_DWORD)v15 )
  {
    if ( (_DWORD)v15 != 1 )
    {
      BackTelemetry::HandlingInvocation::AttemptingDismissBackContractHandler(a1 + 96, v15);
      LOBYTE(v17) = *(_DWORD *)(a1 + 440) == 2;
      BackStack::GetInAppBackOnTargetOverrideAction(a1 + 56, *(unsigned int *)(a1 + 448), v17, v37);
      if ( v37[0] )
      {
        v18 = *(_DWORD *)(a1 + 448);
        if ( v18 == 2 )
        {
          if ( v37[0] == 2 )
          {
            BackTelemetry::HandlingInvocation::NoActionDueToStartVisibleOnEmptyBackstack((BackTelemetry::HandlingInvocation *)(a1 + 96));
LABEL_10:
            v9 = v39;
LABEL_11:
            BackTracker::ResetInAppBackState((BackTracker *)v4, v15, v13, v14);
            v20 = (__int64 *)(v4 + 184);
            *(_BYTE *)(v4 + 532) = 0;
LABEL_37:
            wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
              v20,
              v19);
            goto LABEL_38;
          }
        }
        else if ( v18 == 5 && v37[0] == 1 )
        {
          BackTelemetry::HandlingInvocation::DismissBackContractHandlerOverridden(a1 + 96, 5, 1);
          *(_QWORD *)v37 = *(_QWORD *)(v8 + 8);
          v21 = *(_QWORD *)v37;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v37);
          v22 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v21 + 24LL))(v21, 13LL, 4LL);
          v23 = v22;
          if ( v22 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)v37);
            goto LABEL_10;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x10B,
            (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
            (const char *)(unsigned int)v22);
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)v37);
          goto LABEL_22;
        }
      }
      *(_QWORD *)v37 = 0LL;
      v27 = *(__int64 (__fastcall ****)(_QWORD, GUID *, int *))(v8 + 16);
      v28 = **v27;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v37);
      v29 = v28(v27, &GUID_d8d4f85d_abf5_4193_9f20_77a36cd899f5, v37);
      v23 = v29;
      if ( v29 >= 0 )
      {
        v29 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v37 + 24LL))(
                *(_QWORD *)v37,
                *(unsigned int *)(a1 + 448));
        v23 = v29;
        if ( v29 >= 0 )
        {
          BackTelemetry::HandlingInvocation::DismissedBackContractHandler(a1 + 96, *(_DWORD *)(a1 + 448));
          if ( *(_DWORD *)(a1 + 440) == 2 )
            BackStack::HandleInAppBackOnTarget(a1 + 56, *(unsigned int *)(a1 + 448));
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v37);
          goto LABEL_10;
        }
        v30 = 280LL;
      }
      else
      {
        v30 = 279LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v30,
        (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
        (const char *)(unsigned int)v29);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v37);
LABEL_22:
      wil::details::ScopeExitFn__lambda_58de6b05f76e505548f28ca9dd1e74c6___::_ScopeExitFn__lambda_58de6b05f76e505548f28ca9dd1e74c6___(
        (__int64)&v40,
        v24,
        v25,
        v26);
LABEL_35:
      BackTelemetry::HandlingInvocation::~HandlingInvocation((BackTelemetry::HandlingInvocation *)v42);
      wil::data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>::~data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>((__int64)&v38);
      return v23;
    }
    if ( *v10 )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)(v8 + 56), (__int64 *)(v8 + 64));
      BackTelemetry::HandlingInvocation::AttemptingInAppBack(
        (BackTelemetry::HandlingInvocation *)(a1 + 96),
        *(struct IApplicationView **)(v8 + 56));
      if ( v4 )
        v31 = (struct IInAppBackHandlerNotifications *)(a1 + 8);
      else
        v31 = 0LL;
      if ( (int)TryBack(*(struct IApplicationView **)(v8 + 56), v31) >= 0 )
        goto LABEL_38;
      BackTelemetry::HandlingInvocation::TryInAppFailed((BackTelemetry::HandlingInvocation *)(a1 + 96), *v10);
      v16 = v37[0];
    }
  }
  if ( v16 != 2 )
    goto LABEL_11;
  BackTracker::ResetInAppBackState((BackTracker *)v4, v15, v13, v14);
  v32 = BackTracker::InvokeSystemBack((BackTracker *)v4);
  v23 = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x136,
      (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)(unsigned int)v32);
    BackTracker::ResetInAppBackState((BackTracker *)v4, v33, v34, v35);
    *(_BYTE *)(v4 + 532) = 0;
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)(v4 + 184),
      v36);
    goto LABEL_35;
  }
LABEL_38:
  BackTelemetry::HandlingInvocation::~HandlingInvocation((BackTelemetry::HandlingInvocation *)v42);
  if ( v9 )
    LeaveCriticalSection(v9);
  return 0LL;
}
