/*
 * XREFs of ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z
 * Callers:
 *     ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ
 *     ?ActivateTemplatesWithActions@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBGPEBUNOTIFICATION_USER_INPUT_DATA@@K@Z
 *     ?ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBG@Z
 *     ?ReportAnchoredUIClickthroughIfApplicable@CSoftLandingExperienceManager@@AEAAJUtagPOINT@@@Z
 * Callees:
 *     ??$CreateRefCountedObj@VString@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@VString@Internal@Windows@@@@@WRL@Microsoft@@XZ
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1be6bebf971898da501f067eb892164f___
 */

__int64 __fastcall ProcessCreativeEvent(int a1, HSTRING a2)
{
  int v3; // edi
  __int64 v4; // rbx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING v13; // [rsp+48h] [rbp+10h] BYREF
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  v13 = a2;
  v3 = 0;
  if ( !WindowsIsStringEmpty(a2) )
  {
    CreateRefCountedObj<Windows::Internal::String,>(&v14);
    v4 = v14;
    if ( !v14 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        36LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
        (const char *)0x8007000ELL);
      Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(&v14);
      return 2147942414LL;
    }
    v6 = Windows::Internal::String::Initialize((HSTRING *)(v14 + 8), &v13);
    v3 = v6;
    if ( v6 >= 0 )
    {
      v10 = a1;
      v11 = v4;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v11);
      v3 = Windows::Internal::ComTaskPool::QueueTask__lambda_1be6bebf971898da501f067eb892164f___(v8, v7, v9, &v10);
      if ( v11 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      if ( v4 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
      if ( v3 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          72LL,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
          (const char *)(unsigned int)v3);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        37LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
        (const char *)(unsigned int)v6);
      if ( v4 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
    }
  }
  return (unsigned int)v3;
}
