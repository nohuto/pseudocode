/*
 * XREFs of ??$Start@W4Mode@LauncherTelemetry@@IAEBQEBG@LauncherInvokeActivity@CommonStartTelemetry@@SA?AV01@$$QEAW4Mode@LauncherTelemetry@@$$QEAIAEBQEBG@Z
 * Callers:
 *     ?ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 * Callees:
 *     ??0?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$03$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivity@LauncherInvokeActivity@CommonStartTelemetry@@QEAAXW4Mode@LauncherTelemetry@@IPEBG@Z
 */

// Hidden C++ exception states: #wind=1
struct wil::details::IFailureCallback *__fastcall CommonStartTelemetry::LauncherInvokeActivity::Start<enum LauncherTelemetry::Mode,unsigned int,unsigned short const * const &>(
        struct wil::details::IFailureCallback *a1,
        int *a2,
        int *a3,
        __int64 *a4)
{
  wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,4,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherTelemetryLogging,1,70368744177664,4,50331648,_TlgReflectorTag_Param0IsProviderType>(a1);
  *(_QWORD *)a1 = &CommonStartTelemetry::LauncherInvokeActivity::`vftable';
  CommonStartTelemetry::LauncherInvokeActivity::StartActivity((__int64)a1, *a2, *a3, *a4);
  return a1;
}
