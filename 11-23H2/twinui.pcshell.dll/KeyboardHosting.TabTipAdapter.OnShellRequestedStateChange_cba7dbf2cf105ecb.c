/*
 * XREFs of ?OnShellRequestedStateChange@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@QEBGPEA_N@Z
 * Callers:
 *     ?OnShellRequestedStateChange@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@W4ShellRequestedStateChangeReason@2@@Z
 *     ?OnShellViewCoordinatorShowRequested@TabTipAdapter@KeyboardHosting@@QEAA_NW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@AEBUShowShellViewRequestedEventArgs@Shell@7WindowsUdk@winrt@@@Z
 * Callees:
 *     ??$PreviousPendingRequestCanceled@IIAEAY08$$CBD@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAI0AEAY08$$CBD@Z
 *     ??$ShowRejected@IAEAY0BH@$$CBG@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAIAEAY0BH@$$CBG@Z
 *     ??$Start@AEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@IAEBQEBGAEAU?$atomic@_N@std@@AEA_NAEA_N@OnShellRequestedStateChangeActivity@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@AEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@$$QEAIAEBQEBGAEAU?$atomic@_N@std@@AEA_N4@Z
 *     ??1OnShellRequestedStateChangeActivity@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?CreateDeferredShowRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@_N@Z
 *     ?CreatePendingShowRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@_N@Z
 *     ?EnsureInputAppIsReady@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?GetInputAppState@TabTipAdapter@KeyboardHosting@@AEAA?AW4PLM_APPLICATION_STATE@@XZ
 *     ?IsXAMLExperienceDisabled@TabTipAdapter@KeyboardHosting@@AEAA_NXZ
 *     ?ProcessShowRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendKeyboardSetVisible@IhmNotification@@YAX_N0@Z
 *     ?SetTrackSelectionPosition@TabTipAdapter@KeyboardHosting@@AEAAJ_N@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnShellRequestedStateChange(
        __int64 a1,
        unsigned int a2,
        int a3,
        const wchar_t *a4,
        _BYTE *a5)
{
  __int64 v8; // rdx
  int InputAppState; // r14d
  int IsReady; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  int *v13; // r9
  unsigned int v14; // ebx
  __int64 v15; // rdx
  int v16; // edx
  unsigned int v17; // esi
  __int64 v18; // r8
  IhmNotification *v19; // rcx
  unsigned int v21; // [rsp+40h] [rbp-C0h] BYREF
  int v22; // [rsp+48h] [rbp-B8h] BYREF
  const wchar_t *v23[2]; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v24[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v21 = a2;
  v23[0] = a4;
  if ( KeyboardHosting::TabTipAdapter::IsXAMLExperienceDisabled((KeyboardHosting::TabTipAdapter *)a1) )
  {
    v21 = a2;
    TouchKeyboardExperienceTelemetryLogger::ShowRejected<unsigned int,unsigned short const (&)[23]>(&v21, v8);
    return 0LL;
  }
  InputAppState = KeyboardHosting::TabTipAdapter::GetInputAppState(a1);
  v22 = InputAppState;
  TouchKeyboardExperienceTelemetryLogger::OnShellRequestedStateChangeActivity::Start<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType &,unsigned int,unsigned short const * const &,std::atomic<bool> &,bool &,bool &>(
    (struct wil::details::IFailureCallback *)v24,
    (int *)&v21,
    &v22,
    v23,
    (char *)(a1 + 374),
    (char *)(a1 + 376),
    (char *)(a1 + 388));
  IsReady = KeyboardHosting::TabTipAdapter::EnsureInputAppIsReady((KeyboardHosting::TabTipAdapter *)a1);
  v14 = IsReady;
  if ( IsReady >= 0 )
  {
    if ( InputAppState != 1 || !*(_BYTE *)(a1 + 374) )
    {
      IsReady = KeyboardHosting::TabTipAdapter::CreatePendingShowRequest(a1, v21, a3, 1);
      v14 = IsReady;
      if ( IsReady < 0 )
      {
        v15 = 2674LL;
        goto LABEL_26;
      }
      goto LABEL_22;
    }
    if ( !*(_BYTE *)(a1 + 437) && *(_BYTE *)(a1 + 433) )
    {
      LOBYTE(v11) = 1;
      IsReady = KeyboardHosting::TabTipAdapter::SetTrackSelectionPosition(
                  (KeyboardHosting::TabTipAdapter *)a1,
                  v11,
                  v12,
                  v13);
      v14 = IsReady;
      if ( IsReady < 0 )
      {
        v15 = 2664LL;
        goto LABEL_26;
      }
      IsReady = KeyboardHosting::TabTipAdapter::CreateDeferredShowRequest(a1, v21, a3, 1);
      v14 = IsReady;
      if ( IsReady < 0 )
      {
        v15 = 2668LL;
        goto LABEL_26;
      }
LABEL_22:
      wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v24,
        v16);
      TouchKeyboardExperienceTelemetryLogger::OnShellRequestedStateChangeActivity::~OnShellRequestedStateChangeActivity(v24);
      return 0LL;
    }
    v17 = v21;
    IsReady = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(a1 + 128) + 48LL))(
                *(_QWORD *)(a1 + 128),
                v21,
                &v22);
    v14 = IsReady;
    if ( IsReady < 0 )
    {
      v15 = 2641LL;
      goto LABEL_26;
    }
    if ( v22 == 1 )
    {
      IsReady = KeyboardHosting::TabTipAdapter::ProcessShowRequest(a1, v17);
      v14 = IsReady;
      if ( IsReady < 0 )
      {
        v15 = 2645LL;
        goto LABEL_26;
      }
      *a5 = 1;
      if ( v17 )
      {
        goto LABEL_22;
      }
      LOBYTE(v19) = 1;
    }
    else
    {
      v21 = *(_DWORD *)(a1 + 380);
      LODWORD(v23[0]) = *(_DWORD *)(a1 + 384);
      TouchKeyboardExperienceTelemetryLogger::PreviousPendingRequestCanceled<unsigned int,unsigned int,char const (&)[9]>(
        v23,
        &v21,
        v18);
      v19 = 0LL;
    }
    IhmNotification::SendKeyboardSetVisible(v19, 0);
    goto LABEL_22;
  }
  v15 = 2631LL;
LABEL_26:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v15,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)(unsigned int)IsReady);
  TouchKeyboardExperienceTelemetryLogger::OnShellRequestedStateChangeActivity::~OnShellRequestedStateChangeActivity(v24);
  return v14;
}
