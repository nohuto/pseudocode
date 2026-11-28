/*
 * XREFs of ?zInternalStop@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800397A8
 * Callers:
 *     ?Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXJ_N@Z @ 0x18000A3F4 (-Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXJ_N@Z.c)
 *     ?StopActivity@HandleClosingProjectionAppActivity@ProjectionManagerTelemetry@@MEAAXXZ @ 0x18000D440 (-StopActivity@HandleClosingProjectionAppActivity@ProjectionManagerTelemetry@@MEAAXXZ.c)
 *     ?Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z @ 0x180041928 (-Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z.c)
 *     ?Stop@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QEAAX_N@Z @ 0x180044138 (-Stop@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QEAAX_N@Z.c)
 *     ?StopActivity@SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@MEAAXXZ @ 0x18005E760 (-StopActivity@SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@MEAAXXZ.c)
 *     ?Stop@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXJ_N0@Z @ 0x180098458 (-Stop@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXJ_N0@Z.c)
 *     ?StopActivity@ShellAppCrusherCloseApp@AppCloseTelemetry@@MEAAXXZ @ 0x1801752B0 (-StopActivity@ShellAppCrusherCloseApp@AppCloseTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ShellConfirmCloseRequest@AppCloseTelemetry@@MEAAXXZ @ 0x1801754F0 (-StopActivity@ShellConfirmCloseRequest@AppCloseTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ @ 0x180348730 (-StopActivity@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@RunActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ @ 0x180348980 (-StopActivity@RunActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ @ 0x180348BC0 (-StopActivity@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@MEAAXXZ @ 0x18034C1A0 (-StopActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@MEAAXXZ @ 0x18034C3E0 (-StopActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@MEAAXXZ @ 0x18034C620 (-StopActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@_DoStopProjectingActivity@ProjectionManagerTelemetry@@MEAAXXZ @ 0x18034C860 (-StopActivity@_DoStopProjectingActivity@ProjectionManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@MEAAXXZ @ 0x18034CAA0 (-StopActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@MEAAXXZ @ 0x18034CCE0 (-StopActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800397E0 (-LockExclusive@-$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(a1, &SRWLock);
  **(_DWORD **)(a1 + 48) = 2;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
}
