/*
 * XREFs of ?Destroy@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 * Callers:
 *     ??1AddWindowToGlom@CAppManagerTelemetry@@QEAA@XZ
 *     ??1CloseHungApp@CAppManagerTelemetry@@QEAA@XZ
 *     ??1ConsolidateView@CAppViewManagerTelemetry@@QEAA@XZ
 *     ??1DeleteWindow@CImmersiveAppTelemetry@@QEAA@XZ
 *     ??1GetWindowAndPrepareForActivation@CImmersiveAppTelemetry@@QEAA@XZ
 *     ??1HandleApplicationRequestActivation@CAppManagerTelemetry@@QEAA@XZ
 *     ??1Initialization@CImmersiveAppTelemetry@@QEAA@XZ
 *     ??1LoadQuirksForPackage@CAppManagerTelemetry@@QEAA@XZ
 *     ??1OnShellHookMessage@IamTraceLogging@@QEAA@XZ
 *     ??1PrepareToSwitchAsyncWorker@CAppViewManagerTelemetry@@QEAA@XZ
 *     ??1PrepareToSwitchHelper@CAppViewManagerTelemetry@@QEAA@XZ
 *     ??1PresentWindow@CFramePresentationTelemetry@@QEAA@XZ
 *     ??1ProcessNewWindow@CImmersiveAppTelemetry@@QEAA@XZ
 *     ??1ReconcileApplicationViewState@CFramePresentationTelemetry@@QEAA@XZ
 *     ??1SetApplicationWindow@CImmersiveAppTelemetry@@QEAA@XZ
 *     ??1SetPendingApplicationWindow@CImmersiveAppTelemetry@@QEAA@XZ
 *     ??1SetViewPosition@CImmersiveAppTelemetry@@QEAA@XZ
 *     ??1ShowViewAsyncWorker@CAppViewManagerTelemetry@@QEAA@XZ
 *     ??1SplitView@CAppViewManagerTelemetry@@QEAA@XZ
 *     ??1SwitchAsyncWorker@CAppViewManagerTelemetry@@QEAA@XZ
 *     ??1UnpresentWindow@CFramePresentationTelemetry@@QEAA@XZ
 *     ??1WindowProvided@CAppViewManagerTelemetry@@QEAA@XZ
 *     ?ReconcileApplicationViewState@CFrameApplicationPresentation@@UEAAJPEAUAPPLICATION_VIEW_DATA_UPDATE@@@Z
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?reset@?$shared_object@V?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?SetStopResult@?$ActivityData@VHolographicPositionerProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VHolographicPositionerProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        volatile signed __int32 **a1)
{
  volatile signed __int32 **v1; // rdi
  char v3; // si
  volatile signed __int32 *v4; // rcx
  int v5; // edx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 39;
  v3 = 1;
  if ( !a1[39] )
  {
    goto LABEL_2;
  }
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)a1,
    &SRWLock);
  if ( !*v1 || **v1 != 1 )
  {
    v3 = 0;
    wil::details::shared_object<wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v1);
  }
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
  if ( v3 )
  {
LABEL_2:
    v4 = a1[6];
    if ( *v4 == 1 )
    {
      LODWORD(SRWLock) = *((_DWORD *)v4 + 22);
      v5 = -2147024322;
      if ( (int)SRWLock < 0 )
      {
        v5 = (int)SRWLock;
      }
      wil::ActivityBase<HolographicPositionerProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<HolographicPositionerProvider,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        (__int64)v4,
        v5,
        (int *)&SRWLock);
      (*((void (__fastcall **)(volatile signed __int32 **))*a1 + 1))(a1);
    }
  }
}
