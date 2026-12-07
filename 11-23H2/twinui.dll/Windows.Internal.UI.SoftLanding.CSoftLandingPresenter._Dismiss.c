/*
 * XREFs of ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z
 * Callers:
 *     ?Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notifications@35@PEAUIToastDismissedEventArgs@735@@Z
 * Callees:
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1BubbleDismiss@SoftLandingTelemetry@@QEAA@XZ
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z
 *     ?_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@BubbleDismiss@SoftLandingTelemetry@@QEAAXPEBGI@Z
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ
 *     __security_check_cookie
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_Dismiss(__int64 a1, int a2)
{
  const unsigned __int16 *StringRawBuffer; // rbx
  int v5; // eax
  void *v6; // rdx
  HSTRING v7; // r8
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  const WCHAR *v11; // rax
  int v12; // eax
  DWORD v13; // edx
  int v15[2]; // [rsp+20h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 48), 0LL);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (__int64)"BubbleDismiss");
  *(_QWORD *)v15 = &SoftLandingTelemetry::BubbleDismiss::`vftable';
  SoftLandingTelemetry::BubbleDismiss::StartActivity((SoftLandingTelemetry::BubbleDismiss *)v15, StringRawBuffer, a2);
  v5 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(a1, 1u);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1136LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v5);
  }
  if ( *(_QWORD *)(a1 + 64) )
  {
    if ( a2 != 1 )
    {
      v8 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw((Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)a1);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 1142LL;
        goto LABEL_17;
      }
    }
    if ( *(_QWORD *)(a1 + 64) )
    {
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                           *(Microsoft::WRL::Wrappers::Details **)(a1 + 88),
                           0LL,
                           v7) )
      {
        v11 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 88), 0LL);
        if ( StrCmpIW(v11, &pszDefault) )
        {
          v12 = ProcessCreativeEvent(2, *(HSTRING *)(a1 + 88));
          if ( v12 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1148LL,
              (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
              (const char *)(unsigned int)v12);
          }
        }
      }
    }
  }
  if ( (!a2 || a2 == 2)
    && *(_QWORD *)(a1 + 64)
    && (v8 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_ShowNotificationCenterMessage((Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)a1),
        v9 = v8,
        v8 < 0) )
  {
    v10 = 1163LL;
  }
  else
  {
    v8 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_CleanupNotification((RTL_SRWLOCK *)a1, v6);
    v9 = v8;
    if ( v8 >= 0 )
    {
      wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v15,
        v13);
      v9 = 0;
      goto LABEL_21;
    }
    v10 = 1168LL;
  }
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v8);
LABEL_21:
  SoftLandingTelemetry::BubbleDismiss::~BubbleDismiss((volatile signed __int32 **)v15);
  return v9;
}
