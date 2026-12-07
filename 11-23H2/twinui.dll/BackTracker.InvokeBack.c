/*
 * XREFs of ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V?$Feature@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@wil@@@wil@@QEAA@XZ
 *     ??1HandlingInvocation@BackTelemetry@@QEAA@XZ
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?AttemptingDismissBackContractHandler@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@@Z
 *     ?AttemptingInAppBack@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z
 *     ?DismissBackContractHandlerOverridden@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@W4OverrideAction@@@Z
 *     ?DismissedBackContractHandler@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@@Z
 *     ?GetInAppBackOnTargetOverrideAction@BackStack@@QEAAXW4SHELL_TARGET_IDENTIFIER@@_NPEAW4OverrideAction@@@Z
 *     ?HandleInAppBackOnTarget@BackStack@@QEAAJW4SHELL_TARGET_IDENTIFIER@@@Z
 *     ?IgnoreDueToActiveRequest@HandlingInvocation@BackTelemetry@@QEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ
 *     ?NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ResetInAppBackState@BackTracker@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@W4BACK_INVOKE_FLAGS@@@Z
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TryBack@@YAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z
 *     ?TryInAppFailed@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::ScopeExitFn__lambda_58de6b05f76e505548f28ca9dd1e74c6___::_ScopeExitFn__lambda_58de6b05f76e505548f28ca9dd1e74c6___
 */

__int64 __fastcall BackTracker::InvokeBack(__int64 a1, unsigned int a2, __int64 a3, int *a4)
{
  __int64 v4; // rbx
  __int64 v8; // r13
  _RTL_CRITICAL_SECTION *v9; // r12
  struct IApplicationView **v10; // rsi
  __int64 v11; // rdi
  int v12; // edx
  __int64 v13; // r8
  int *v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  int v17; // edx
  int v18; // edx
  __int64 *v19; // rcx
  __int64 v20; // rdi
  int v21; // eax
  unsigned int v22; // edi
  __int64 v23; // rdx
  __int64 v24; // r8
  int *v25; // r9
  __int64 (__fastcall ***v26)(_QWORD, GUID *, int *); // rsi
  __int64 (__fastcall *v27)(_QWORD, GUID *, int *); // rdi
  int v28; // eax
  __int64 v29; // rdx
  struct IInAppBackHandlerNotifications *v30; // rdx
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // r8
  int *v34; // r9
  int v35; // edx
  int v36[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v37; // [rsp+28h] [rbp-D8h] BYREF
  _RTL_CRITICAL_SECTION *v38; // [rsp+30h] [rbp-D0h]
  __int64 v39; // [rsp+38h] [rbp-C8h] BYREF
  char v40; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *v41[40]; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v42[40]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  v4 = a1 - 88;
  if ( *(_DWORD *)(a1 + 440) <= 1u )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      228LL,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
  v8 = a1 + 456;
  v37 = a1 + 456;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v9 = (_RTL_CRITICAL_SECTION *)(v8 + 72);
  v38 = (_RTL_CRITICAL_SECTION *)(v8 + 72);
  EnterCriticalSection((LPCRITICAL_SECTION)(v8 + 72));
  v10 = (struct IApplicationView **)(v8 + 64);
  v11 = *(_QWORD *)(v8 + 64);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v41,
    (__int64)"HandlingInvocation");
  v12 = *(_DWORD *)(a1 + 448);
  v41[0] = (volatile signed __int32 *)&BackTelemetry::HandlingInvocation::`vftable';
  BackTelemetry::HandlingInvocation::StartActivity((__int64)v41, v12, v11, a2);
  if ( *(_BYTE *)(a1 + 444) )
  {
    BackTelemetry::HandlingInvocation::IgnoreDueToActiveRequest((BackTelemetry::HandlingInvocation *)v41);
    v19 = (__int64 *)v41;
    goto LABEL_37;
  }
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v42,
    (__int64)v41,
    0);
  v42[0] = (volatile signed __int32 *)&BackTelemetry::HandlingInvocation::`vftable';
  BackTelemetry::HandlingInvocation::operator=(a1 + 96, (__int64)v42);
  BackTelemetry::HandlingInvocation::~HandlingInvocation(v42);
  v15 = *(unsigned int *)(a1 + 448);
  v16 = *(_DWORD *)(a1 + 440);
  *(_BYTE *)(a1 + 444) = 1;
  v39 = v4;
  v40 = 1;
  v36[0] = v16;
  if ( (_DWORD)v15 )
  {
    if ( (_DWORD)v15 != 1 )
    {
      BackTelemetry::HandlingInvocation::AttemptingDismissBackContractHandler(a1 + 96, v15);
      BackStack::GetInAppBackOnTargetOverrideAction(
        (__int64 *)(a1 + 56),
        *(_DWORD *)(a1 + 448),
        *(_DWORD *)(a1 + 440) == 2,
        v36);
      if ( v36[0] )
      {
        v17 = *(_DWORD *)(a1 + 448);
        if ( v17 == 2 )
        {
          if ( v36[0] == 2 )
          {
            BackTelemetry::HandlingInvocation::NoActionDueToStartVisibleOnEmptyBackstack((BackTelemetry::HandlingInvocation *)(a1 + 96));
LABEL_10:
            v9 = v38;
LABEL_11:
            BackTracker::ResetInAppBackState((BackTracker *)v4, v15, v13, v14);
            v19 = (__int64 *)(v4 + 184);
            *(_BYTE *)(v4 + 532) = 0;
LABEL_37:
            wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
              v19,
              v18);
            goto LABEL_38;
          }
        }
        else if ( v17 == 5 && v36[0] == 1 )
        {
          BackTelemetry::HandlingInvocation::DismissBackContractHandlerOverridden(a1 + 96, 5, 1);
          *(_QWORD *)v36 = *(_QWORD *)(v8 + 8);
          v20 = *(_QWORD *)v36;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v36);
          v21 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v20 + 24LL))(v20, 13LL, 4LL);
          v22 = v21;
          if ( v21 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)v36);
            goto LABEL_10;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            267LL,
            (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
            (const char *)(unsigned int)v21);
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)v36);
          goto LABEL_22;
        }
      }
      *(_QWORD *)v36 = 0LL;
      v26 = *(__int64 (__fastcall ****)(_QWORD, GUID *, int *))(v8 + 16);
      v27 = **v26;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v36);
      v28 = v27(v26, &GUID_d8d4f85d_abf5_4193_9f20_77a36cd899f5, v36);
      v22 = v28;
      if ( v28 >= 0 )
      {
        v28 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v36 + 24LL))(
                *(_QWORD *)v36,
                *(unsigned int *)(a1 + 448));
        v22 = v28;
        if ( v28 >= 0 )
        {
          BackTelemetry::HandlingInvocation::DismissedBackContractHandler(a1 + 96, *(_DWORD *)(a1 + 448));
          if ( *(_DWORD *)(a1 + 440) == 2 )
          {
            BackStack::HandleInAppBackOnTarget((BackStack *)(a1 + 56), *(_DWORD *)(a1 + 448));
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v36);
          goto LABEL_10;
        }
        v29 = 280LL;
      }
      else
      {
        v29 = 279LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v29,
        (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
        (const char *)(unsigned int)v28);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v36);
LABEL_22:
      wil::details::ScopeExitFn__lambda_58de6b05f76e505548f28ca9dd1e74c6___::_ScopeExitFn__lambda_58de6b05f76e505548f28ca9dd1e74c6___(
        (__int64)&v39,
        v23,
        v24,
        v25);
LABEL_35:
      BackTelemetry::HandlingInvocation::~HandlingInvocation(v41);
      wil::data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>::~data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>((__int64)&v37);
      return v22;
    }
    if ( *v10 )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)(v8 + 56), (__int64 *)(v8 + 64));
      BackTelemetry::HandlingInvocation::AttemptingInAppBack(
        (BackTelemetry::HandlingInvocation *)(a1 + 96),
        *(struct IApplicationView **)(v8 + 56));
      if ( v4 )
      {
        v30 = (struct IInAppBackHandlerNotifications *)(a1 + 8);
      }
      else
      {
        v30 = 0LL;
      }
      if ( (int)TryBack(*(int (__fastcall ****)(struct IApplicationView *, GUID *, __int64 *))(v8 + 56), v30) >= 0 )
      {
        goto LABEL_38;
      }
      BackTelemetry::HandlingInvocation::TryInAppFailed((BackTelemetry::HandlingInvocation *)(a1 + 96), *v10);
      v16 = v36[0];
    }
  }
  if ( v16 != 2 )
  {
    goto LABEL_11;
  }
  BackTracker::ResetInAppBackState((BackTracker *)v4, v15, v13, v14);
  v31 = BackTracker::InvokeSystemBack((BackTracker *)v4);
  v22 = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      310LL,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)(unsigned int)v31);
    BackTracker::ResetInAppBackState((BackTracker *)v4, v32, v33, v34);
    *(_BYTE *)(v4 + 532) = 0;
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)(v4 + 184),
      v35);
    goto LABEL_35;
  }
LABEL_38:
  BackTelemetry::HandlingInvocation::~HandlingInvocation(v41);
  if ( v9 )
  {
    LeaveCriticalSection(v9);
  }
  return 0LL;
}
