/*
 * XREFs of ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x1803BDCC8
 * Callers:
 *     ?Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notifications@35@PEAUIToastDismissedEventArgs@735@@Z @ 0x1803BB1F0 (-Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIToastNotif_ea_1803BB1F0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18006B6E0 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803A1EE8 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0Is.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803A3088 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param.c)
 *     ??1BubbleDismiss@SoftLandingTelemetry@@QEAA@XZ @ 0x1803AD9C4 (--1BubbleDismiss@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@BubbleDismiss@SoftLandingTelemetry@@QEAAXPEBGI@Z @ 0x1803B5C40 (-StartActivity@BubbleDismiss@SoftLandingTelemetry@@QEAAXPEBGI@Z.c)
 *     ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z @ 0x1803B88C4 (-ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803BD88C (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803BDC5C (-_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z @ 0x1803BE88C (-_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z.c)
 *     ?_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803BE934 (-_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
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

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 48), 0LL);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (__int64)"BubbleDismiss");
  *(_QWORD *)v15 = &SoftLandingTelemetry::BubbleDismiss::`vftable';
  SoftLandingTelemetry::BubbleDismiss::StartActivity((SoftLandingTelemetry::BubbleDismiss *)v15, StringRawBuffer, a2);
  v5 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(a1, 1LL);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x470,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v5);
  if ( *(_QWORD *)(a1 + 64) )
  {
    if ( a2 == 1 )
      goto LABEL_24;
    v8 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw((Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)a1);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 1142LL;
      goto LABEL_19;
    }
    if ( *(_QWORD *)(a1 + 64) )
    {
LABEL_24:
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
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x47C,
              (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
              (const char *)(unsigned int)v12);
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
    v8 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_CleanupNotification(
           (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)a1,
           v6);
    v9 = v8;
    if ( v8 >= 0 )
    {
      wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v15,
        v13);
      v9 = 0;
      goto LABEL_21;
    }
    v10 = 1168LL;
  }
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v8);
LABEL_21:
  SoftLandingTelemetry::BubbleDismiss::~BubbleDismiss((SoftLandingTelemetry::BubbleDismiss *)v15);
  return v9;
}
