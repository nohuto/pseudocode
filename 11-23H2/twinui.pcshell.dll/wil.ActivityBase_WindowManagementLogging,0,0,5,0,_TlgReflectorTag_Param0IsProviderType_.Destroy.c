/*
 * XREFs of ?Destroy@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 * Callers:
 *     ??1ActivationRequested@ShellPositionerTelemetry@@QEAA@XZ
 *     ??1ApplicationViewChangedFocus@TabletModeTraceLogging@@QEAA@XZ
 *     ??1ApplyLayoutOperationHelper@TabletModeTraceLogging@@QEAA@XZ
 *     ??1CreateXamlApplication@XamlExplorerHostTelemetry@@QEAA@XZ
 *     ??1CreateXamlApplication_WASDK@XamlExplorerHostTelemetry@@QEAA@XZ
 *     ??1EnumSnappedWindows@CSnapComponentTelemetry@@QEAA@XZ
 *     ??1ExternalDragDetected@MultitaskingViewTelemetry@@QEAA@XZ
 *     ??1ExternalDragHandoff@MultitaskingViewTelemetry@@QEAA@XZ
 *     ??1FrameworkViewTypeChanged@ShellPositionerTelemetry@@QEAA@XZ
 *     ??1InitializePosition@ShellPositionerTelemetry@@QEAA@XZ
 *     ??1InitializePositionWithShowCommand@ShellPositionerTelemetry@@QEAA@XZ
 *     ??1InitializeSnapFlyoutHost@CSnapComponentTelemetry@@QEAA@XZ
 *     ??1OnGetWindowArrangementRects@CSnapComponentTelemetry@@QEAA@XZ
 *     ??1PresentationRequested@ShellPositionerTelemetry@@QEAA@XZ
 *     ??1ProcessView@CSnapComponentTelemetry@@QEAA@XZ
 *     ??1ShowWindowAttempted@TabletModeTraceLogging@@QEAA@XZ
 *     ??1TMPControlGained@TabletModeTraceLogging@@QEAA@XZ
 *     ??1TMPControlLost@TabletModeTraceLogging@@QEAA@XZ
 *     ??1XamlLaunchedOnThread@XamlExplorerHostTelemetry@@QEAA@XZ
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VNotificationCenterLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?SetStopResult@?$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        volatile signed __int32 **a1)
{
  volatile signed __int32 **v1; // rdi
  char v3; // si
  volatile signed __int32 *v4; // rcx
  int v5; // edx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1 + 39;
  v3 = 1;
  if ( !a1[39] )
  {
    goto LABEL_2;
  }
  SRWLock = 0LL;
  wil::ActivityBase<NotificationCenterLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)a1,
    &SRWLock);
  if ( !*v1 || **v1 != 1 )
  {
    v3 = 0;
    wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v1);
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
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        (__int64)v4,
        v5,
        (int *)&SRWLock);
      (*((void (__fastcall **)(volatile signed __int32 **))*a1 + 1))(a1);
    }
  }
}
