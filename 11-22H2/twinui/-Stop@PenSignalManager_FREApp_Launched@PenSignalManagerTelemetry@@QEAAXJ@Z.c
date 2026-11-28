/*
 * XREFs of ?Stop@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QEAAXJ@Z @ 0x180359834
 * Callers:
 *     ?LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z @ 0x180358A78 (-LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::Stop(__int64 this, int a2)
{
  wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(
    this,
    a2);
}
