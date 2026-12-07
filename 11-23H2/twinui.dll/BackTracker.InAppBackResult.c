/*
 * XREFs of ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??1HandlingInvocation@BackTelemetry@@QEAA@XZ
 *     ??4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?DesktopModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z
 *     ?IgnoreInAppResponse@HandlingInvocation@BackTelemetry@@QEAAXXZ
 *     ?InAppBack@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ResetInAppBackState@BackTracker@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TabletModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z
 *     ?TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QEAA?AV12@XZ
 *     ?UnexpectedAppResponse@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall BackTracker::InAppBackResult(__int64 a1, struct IApplicationView *a2, int a3)
{
  char v3; // r15
  BackTracker *v4; // r14
  unsigned int v7; // ebx
  __int64 v8; // r8
  int *v9; // r9
  struct IUnknown *v10; // rbx
  int v11; // eax
  int v12; // edx
  __int64 v13; // rdx
  __int64 v14; // r8
  int *v15; // r9
  int v16; // edx
  __int64 v17; // rdx
  __int64 v18; // r8
  int *v19; // r9
  int v20; // edx
  struct IUnknown *v23; // [rsp+28h] [rbp-D8h] BYREF
  volatile signed __int32 *v24[40]; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v25[40]; // [rsp+170h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v3 = 1;
  v4 = (BackTracker *)(a1 - 96);
  if ( *(_DWORD *)(a1 + 432) > 1u )
  {
    BackTelemetry::HandlingInvocation::TransferToCurrentThread(a1 + 88, (struct wil::details::IFailureCallback *)v24);
    if ( *(_BYTE *)(a1 + 436) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
        1u,
        v8,
        v9);
      EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 520));
      v10 = *(struct IUnknown **)(a1 + 504);
      v23 = v10;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v23);
      if ( a1 != -520 )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 520));
      }
      if ( (unsigned int)SHIsSameObject((struct IUnknown *)a2, v10) )
      {
        if ( a3 )
        {
          if ( *(_DWORD *)(a1 + 432) == 2 )
          {
            BackTelemetry::HandlingInvocation::TabletModeInAppNotHandled((BackTelemetry::HandlingInvocation *)v24, a2);
            wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
              (struct wil::details::IFailureCallback *)v25,
              (__int64)v24,
              0);
            v25[0] = (volatile signed __int32 *)&BackTelemetry::HandlingInvocation::`vftable';
            BackTelemetry::HandlingInvocation::operator=(a1 + 88, (__int64)v25);
            BackTelemetry::HandlingInvocation::~HandlingInvocation(v25);
            v11 = BackTracker::InvokeSystemBack(v4);
            v7 = v11;
            if ( v11 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                364LL,
                (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
                (const char *)(unsigned int)v11);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
              wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
                (__int64 *)v24,
                v12);
              BackTracker::ResetInAppBackState(v4, v13, v14, v15);
              *((_BYTE *)v4 + 532) = 0;
LABEL_19:
              BackTelemetry::HandlingInvocation::~HandlingInvocation(v24);
              return v7;
            }
            v3 = 0;
          }
          else
          {
            BackTelemetry::HandlingInvocation::DesktopModeInAppNotHandled((BackTelemetry::HandlingInvocation *)v24, a2);
          }
        }
        else
        {
          BackTelemetry::HandlingInvocation::InAppBack((BackTelemetry::HandlingInvocation *)v24, a2);
        }
      }
      else
      {
        BackTelemetry::HandlingInvocation::UnexpectedAppResponse((BackTelemetry::HandlingInvocation *)v24, a2);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
      if ( v3 )
      {
        wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64 *)v24,
          v16);
        BackTracker::ResetInAppBackState(v4, v17, v18, v19);
        *((_BYTE *)v4 + 532) = 0;
      }
    }
    else
    {
      BackTelemetry::HandlingInvocation::IgnoreInAppResponse((BackTelemetry::HandlingInvocation *)v24);
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v24,
        v20);
    }
    v7 = 0;
    goto LABEL_19;
  }
  v7 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    325LL,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    (const char *)0x8007139FLL);
  return v7;
}
