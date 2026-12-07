/*
 * XREFs of ?FindAppInfo@TrayInfoTipAppInfoProvider@SystemTray@@UEAAJPEAUHSTRING__@@PEAPEAUIAppInfo@ApplicationModel@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VTrayInfoTipAppInfo@SystemTray@@UIAppInfo@ApplicationModel@Windows@@AEAPEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppInfo@ApplicationModel@Windows@@AEAPEAUHSTRING__@@@Z
 *     ??0?$ActivityBase@VTrayNotificationAreaLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1FindAppInfoContext@TrayNotificationsTelemetry@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?MatchesTrayInfoTipAppIdFormat@TrayUtility@SystemTray@@YA_NPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@FindAppInfoContext@TrayNotificationsTelemetry@@QEAAXPEAUHSTRING__@@@Z
 *     ?Stop@?$ActivityBase@VTrayNotificationAreaLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall SystemTray::TrayInfoTipAppInfoProvider::FindAppInfo(
        SystemTray::TrayInfoTipAppInfoProvider *this,
        HSTRING a2,
        struct Windows::ApplicationModel::IAppInfo **a3)
{
  HSTRING v5; // rdx
  int v6; // edx
  unsigned int v7; // ebx
  struct Windows::ApplicationModel::IAppInfo *v9; // rax
  unsigned int v10; // ebx
  struct Windows::ApplicationModel::IAppInfo *v11; // [rsp+20h] [rbp-168h] BYREF
  HSTRING v12; // [rsp+28h] [rbp-160h] BYREF
  _QWORD v13[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v12 = a2;
  *a3 = 0LL;
  wil::ActivityBase<TrayNotificationAreaLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TrayNotificationAreaLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v13);
  v13[0] = &TrayNotificationsTelemetry::FindAppInfoContext::`vftable';
  TrayNotificationsTelemetry::FindAppInfoContext::StartActivity(
    (TrayNotificationsTelemetry::FindAppInfoContext *)v13,
    a2);
  v11 = 0LL;
  if ( !SystemTray::TrayUtility::MatchesTrayInfoTipAppIdFormat(a2, v5)
    || (Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v11),
        v7 = Microsoft::WRL::Details::MakeAndInitialize<SystemTray::TrayInfoTipAppInfo,Windows::ApplicationModel::IAppInfo,HSTRING__ * &>(
               &v11,
               &v12),
        (int)(v7 + 0x80000000) < 0)
    || v7 == -2147221164 )
  {
    wil::ActivityBase<TrayNotificationAreaLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v13, v6);
    v9 = v11;
    v11 = 0LL;
    *a3 = v9;
    v10 = v9 == 0LL ? 0x80070490 : 0;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v11);
    TrayNotificationsTelemetry::FindAppInfoContext::~FindAppInfoContext((TrayNotificationsTelemetry::FindAppInfoContext *)v13);
    return v10;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      34LL,
      (__int64)"pcshell\\twinui\\systemtraywpnextension\\lib\\trayinfotipappinfoprovider.cpp",
      (const char *)v7);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v11);
    TrayNotificationsTelemetry::FindAppInfoContext::~FindAppInfoContext((TrayNotificationsTelemetry::FindAppInfoContext *)v13);
    return v7;
  }
}
