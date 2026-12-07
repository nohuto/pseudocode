/*
 * XREFs of _lambda_4b0775d64c2392808fe7dff402e255dc_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4b0775d64c2392808fe7dff402e255dc___::Run
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$ShowRejected@AEAIAEAY0O@$$CBG@TouchKeyboardExperienceTelemetryLogger@@SAXAEAIAEAY0O@$$CBG@Z
 *     ??$ShowRejected@AEAIPEBG@TouchKeyboardExperienceTelemetryLogger@@SAXAEAI$$QEAPEBG@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PATKTI@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ContinueOnCurrentThread@?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?FindViewInfo@TouchKeyboardExperienceManager@@AEAAJIAEAV?$shared_ptr@UKBViewInfo@@@std@@@Z
 *     ?GetInputAppState@TouchKeyboardExperienceManager@@AEAA?AW4PLM_APPLICATION_STATE@@XZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEBUtagRECT@@PEBUViewOptions@@@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TouchKeyboardExperienceManagerDestroyed@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     ?UpdateInvocationMethodShellPreference@TouchKeyboardExperienceManager@@AEAAXXZ
 *     _anonymous_namespace_::StringifyApplicationState
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_4b0775d64c2392808fe7dff402e255dc_::operator()(__int64 a1)
{
  _QWORD *v2; // rsi
  int v3; // eax
  wil::details::in1diag3 *v4; // rcx
  int InputAppState; // eax
  unsigned int v6; // edi
  int ViewInfo; // eax
  __int64 v8; // rdx
  ExperienceManagerUtils **v9; // r14
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  int *v13; // r9
  int v14; // edi
  TouchKeyboardExperienceManager *v15; // rcx
  int v16; // eax
  std::_Ref_count_base *v18[2]; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v19[80]; // [rsp+30h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  struct IInspectable *v21; // [rsp+A0h] [rbp+20h] BYREF
  const wchar_t *v22; // [rsp+A8h] [rbp+28h] BYREF

  v2 = (_QWORD *)(a1 + 96);
  wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(a1 + 96),
    (wil::ActivityThreadWatcher *)v19);
  v21 = 0LL;
  v3 = Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::WeakRef *)(a1 + 80), &v21);
  v4 = retaddr;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1237LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
  }
  if ( !v21 )
  {
    TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDestroyed((__int64)v4);
LABEL_7:
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v2,
      0);
    v6 = 0;
    goto LABEL_24;
  }
  InputAppState = TouchKeyboardExperienceManager::GetInputAppState(*(RTL_SRWLOCK **)(a1 + 88));
  if ( InputAppState != 1 )
  {
    v22 = anonymous_namespace_::StringifyApplicationState(InputAppState);
    TouchKeyboardExperienceTelemetryLogger::ShowRejected<unsigned int &,unsigned short const *>(
      (_DWORD *)a1,
      (__int64 *)&v22);
    goto LABEL_7;
  }
  *(_OWORD *)v18 = 0LL;
  ViewInfo = TouchKeyboardExperienceManager::FindViewInfo(*(RTL_SRWLOCK **)(a1 + 88), *(_DWORD *)a1, (__int64 *)v18);
  v6 = ViewInfo;
  if ( ViewInfo >= 0 )
  {
    if ( *((_BYTE *)v18[0] + 32) )
    {
      TouchKeyboardExperienceTelemetryLogger::ShowRejected<unsigned int &,unsigned short const (&)[14]>(
        (_DWORD *)a1,
        v8);
      wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v2,
        0);
    }
    else
    {
      v9 = (ExperienceManagerUtils **)v18[0];
      v10 = TouchKeyboardExperienceManager::ShowView(
              *(TouchKeyboardExperienceManager **)(a1 + 88),
              v18[0],
              (const struct tagRECT *)(a1 + 4),
              (const struct ViewOptions *)(a1 + 24));
      v14 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1265LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v10);
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_PATKTI>::__private_IsEnabled(
             `wil::Feature<__WilFeatureTraits_Feature_PATKTI>::GetImpl'::`2'::impl,
             v11,
             v12,
             v13) )
      {
        v15 = *(TouchKeyboardExperienceManager **)(a1 + 88);
        if ( *(_DWORD *)a1 == *((_DWORD *)v15 + 153) )
        {
          TouchKeyboardExperienceManager::UpdateInvocationMethodShellPreference(v15);
        }
      }
      wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v2,
        v14);
      if ( *(_BYTE *)(a1 + 26) )
      {
        v16 = SingleViewLightDismissHelper::RegisterWithLightDismiss(
                (SingleViewLightDismissHelper *)(*(_QWORD *)(a1 + 88) + 592LL),
                0x402u,
                (*(_QWORD *)(a1 + 88) + 160LL) & -(__int64)(*(_QWORD *)(a1 + 88) != 0LL),
                *v9);
        if ( v16 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1280LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v16);
        }
        *(_DWORD *)(*(_QWORD *)(a1 + 88) + 608LL) = *(_DWORD *)a1;
      }
    }
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1255LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)ViewInfo);
  }
  if ( v18[1] )
  {
    std::_Ref_count_base::_Decref(v18[1]);
  }
LABEL_24:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v21);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v19);
  return v6;
}
