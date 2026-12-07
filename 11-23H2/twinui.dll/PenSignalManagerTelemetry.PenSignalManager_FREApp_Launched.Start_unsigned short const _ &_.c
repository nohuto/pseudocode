/*
 * XREFs of ??$Start@AEAPEBG@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@SA?AV01@AEAPEBG@Z
 * Callers:
 *     ?LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z
 * Callees:
 *     ??0?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivity@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QEAAXPEBG@Z
 */

// Hidden C++ exception states: #wind=1
PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched *__fastcall PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::Start<unsigned short const * &>(
        PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched *this,
        const unsigned __int16 **a2)
{
  wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::`vftable';
  PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::StartActivity(this, *a2);
  return this;
}
