/*
 * XREFs of ??$Start@AEAW4InvokeMethod@ControlCenterUITelemetry@@AEAW4InputType@2@W4StateOnInvoke@2@@LaunchControlCenterV1@ControlCenterTelemetry@ControlCenterUITelemetry@@SA?AV012@AEAW4InvokeMethod@2@AEAW4InputType@2@$$QEAW4StateOnInvoke@2@@Z
 * Callers:
 *     CControlCenterExperienceManager::ShowRequested$_ResumeCoro$1
 * Callees:
 *     ??0?$ActivityBase@VControlCenterLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivity@LaunchControlCenterV1@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAAXW4InvokeMethod@3@W4InputType@3@W4StateOnInvoke@3@@Z
 */

struct wil::details::IFailureCallback *__fastcall ControlCenterUITelemetry::ControlCenterTelemetry::LaunchControlCenterV1::Start<enum ControlCenterUITelemetry::InvokeMethod &,enum ControlCenterUITelemetry::InputType &,enum ControlCenterUITelemetry::StateOnInvoke>(
        struct wil::details::IFailureCallback *a1,
        int *a2,
        int *a3,
        int *a4)
{
  wil::ActivityBase<ControlCenterLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ControlCenterLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
    a1,
    (__int64)"LaunchControlCenterV1");
  *(_QWORD *)a1 = &ControlCenterUITelemetry::ControlCenterTelemetry::LaunchControlCenterV1::`vftable';
  ControlCenterUITelemetry::ControlCenterTelemetry::LaunchControlCenterV1::StartActivity((__int64)a1, *a2, *a3, *a4);
  return a1;
}
