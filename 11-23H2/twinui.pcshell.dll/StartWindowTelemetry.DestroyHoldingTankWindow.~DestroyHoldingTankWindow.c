/*
 * XREFs of ??1DestroyHoldingTankWindow@StartWindowTelemetry@@QEAA@XZ
 * Callers:
 *     ??1FocusHoldingTank@@QEAA@XZ
 * Callees:
 *     ??1?$ActivityBase@VLauncherTelemetryLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VLauncherTelemetryLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall StartWindowTelemetry::DestroyHoldingTankWindow::~DestroyHoldingTankWindow(
        StartWindowTelemetry::DestroyHoldingTankWindow *this)
{
  *(_QWORD *)this = &StartWindowTelemetry::DestroyHoldingTankWindow::`vftable';
  wil::ActivityBase<LauncherTelemetryLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<LauncherTelemetryLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LauncherTelemetryLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
