/*
 * XREFs of _lambda_259a1410ba958232e2f70f54c5d031d1_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_259a1410ba958232e2f70f54c5d031d1___::Run
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ContinueOnCurrentThread@?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?FindFrameWrapper@TouchKeyboardExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z
 *     ?FindViewInfo@TouchKeyboardExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@AEAV?$shared_ptr@UKBViewInfo@@@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapDecoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFrameReady@TouchKeyboardExperienceManager@@AEBA_NPEAUIApplicationFrame@@@Z
 *     ?MoveFrameWithinScreenIfNecessary@TouchKeyboardExperienceManager@@CAJPEAUIApplicationFrame@@PEAUIApplicationFrameWrapper@@_N@Z
 *     ?NotifyCurrentVisibilityState@TouchKeyboardExperienceManager@@AEAAJI_N0@Z
 *     ?NotifyPositionAndSizeUpdateCompleted@TouchKeyboardExperienceManager@@AEAAJPEAUIApplicationFrame@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TouchKeyboardExperienceManager@@AEAAXPEAUKBViewInfo@@_N@Z
 *     ?Stop@OnApplicationFrameCommand@TouchKeyboardExperienceTelemetryLogger@@QEAAXPEBG@Z
 *     ?TouchKeyboardExperienceManagerDestroyed@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     ?UpdateViewMovingStateInShellPreference@TouchKeyboardExperienceManager@@AEAAXI_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_259a1410ba958232e2f70f54c5d031d1_::operator()(__int64 a1)
{
  TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand *v2; // r14
  int v3; // eax
  TouchKeyboardExperienceManager *v4; // rcx
  const unsigned __int16 *v5; // rdx
  int FrameWrapper; // edi
  struct IApplicationFrameWrapper *v7; // rbx
  int ViewInfo; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  std::_Ref_count_base *v12; // r15
  std::_Ref_count_base *v13[2]; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v14[80]; // [rsp+30h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  struct IApplicationFrameWrapper *v16; // [rsp+B0h] [rbp+30h] BYREF
  struct IInspectable *v17; // [rsp+B8h] [rbp+38h] BYREF

  v2 = (TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand *)(a1 + 40);
  wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(a1 + 40),
    (wil::ActivityThreadWatcher *)v14);
  v17 = 0LL;
  v3 = Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::WeakRef *)(a1 + 24), &v17);
  v4 = retaddr;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3559LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
  }
  if ( v17 )
  {
    if ( !TouchKeyboardExperienceManager::IsFrameReady(v4, *(struct IApplicationFrame **)a1) )
    {
      v5 = L"FrameNotReady";
      goto LABEL_7;
    }
    v16 = 0LL;
    FrameWrapper = TouchKeyboardExperienceManager::FindFrameWrapper(
                     *(RTL_SRWLOCK **)(a1 + 32),
                     *(_QWORD *)a1,
                     (__int64 *)&v16);
    if ( FrameWrapper < 0 )
    {
LABEL_23:
      Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)&v16);
      goto LABEL_24;
    }
    *(_OWORD *)v13 = 0LL;
    v7 = v16;
    ViewInfo = TouchKeyboardExperienceManager::FindViewInfo(
                 *(RTL_SRWLOCK **)(a1 + 32),
                 (struct IUnknown *)v16,
                 (__int64 *)v13);
    FrameWrapper = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v9 = 3577LL;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)ViewInfo);
LABEL_21:
      if ( v13[1] )
      {
        std::_Ref_count_base::_Decref(v13[1]);
      }
      goto LABEL_23;
    }
    if ( *(_QWORD *)(a1 + 8) == ApplicationFrameCloseCommand && *(_QWORD *)(a1 + 16) == 0x575B26E93947F081LL )
    {
      ViewInfo = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, __int64))(*(_QWORD *)v7 + 40LL))(v7, 1LL);
      FrameWrapper = ViewInfo;
      if ( ViewInfo < 0 )
      {
        v9 = 3582LL;
        goto LABEL_31;
      }
      TouchKeyboardExperienceManager::SetViewInfoCloakAndReportVisibilityChanged(
        *(TouchKeyboardExperienceManager **)(a1 + 32),
        v13[0],
        1u);
      ViewInfo = TouchKeyboardExperienceManager::NotifyCurrentVisibilityState(
                   *(TouchKeyboardExperienceManager **)(a1 + 32),
                   *(_DWORD *)(*(_QWORD *)(a1 + 32) + 612LL),
                   v10,
                   1);
      FrameWrapper = ViewInfo;
      if ( ViewInfo < 0 )
      {
        v9 = 3584LL;
        goto LABEL_31;
      }
    }
    else if ( *(_QWORD *)(a1 + 8) == ApplicationFrameEnteredSizeMoveCommand
           && *(_QWORD *)(a1 + 16) == 0xE7CB35A4FECBF2AEuLL )
    {
      TouchKeyboardExperienceManager::UpdateViewMovingStateInShellPreference(
        *(TouchKeyboardExperienceManager **)(a1 + 32),
        *((_DWORD *)v13[0] + 26),
        1);
    }
    else if ( *(_QWORD *)(a1 + 8) == ApplicationFrameExitedSizeMoveCommand
           && *(_QWORD *)(a1 + 16) == 0x789E03E893229A8ALL )
    {
      v12 = v13[0];
      ViewInfo = TouchKeyboardExperienceManager::MoveFrameWithinScreenIfNecessary(
                   *(struct IApplicationFrame **)a1,
                   v7,
                   *((_BYTE *)v13[0] + 155));
      FrameWrapper = ViewInfo;
      if ( ViewInfo < 0 )
      {
        v9 = 3592LL;
        goto LABEL_31;
      }
      TouchKeyboardExperienceManager::UpdateViewMovingStateInShellPreference(
        *(TouchKeyboardExperienceManager **)(a1 + 32),
        *((_DWORD *)v12 + 26),
        0);
      ViewInfo = TouchKeyboardExperienceManager::NotifyPositionAndSizeUpdateCompleted(
                   *(TouchKeyboardExperienceManager **)(a1 + 32),
                   *(struct IApplicationFrame **)a1);
      FrameWrapper = ViewInfo;
      if ( ViewInfo < 0 )
      {
        v9 = 3594LL;
        goto LABEL_31;
      }
    }
    TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand::Stop(v2, L"Success");
    FrameWrapper = 0;
    goto LABEL_21;
  }
  TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDestroyed((__int64)v4);
  v5 = L"TouchKeyboardExperienceManagerDestroyed";
LABEL_7:
  TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand::Stop(v2, v5);
  FrameWrapper = 0;
LABEL_24:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v17);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v14);
  return (unsigned int)FrameWrapper;
}
