/*
 * XREFs of ?Stop@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QEAAXJ@Z
 * Callers:
 *     ?LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z
 * Callees:
 *     ?Stop@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 */

// attributes: thunk
void __fastcall PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::Stop(__int64 this, int a2)
{
  wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(
    this,
    a2);
}
