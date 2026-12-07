/*
 * XREFs of _lambda_31c7893660c14ce258f6c87fb5d11c82_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_31c7893660c14ce258f6c87fb5d11c82___::Run
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ContinueOnCurrentThread@?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?FindViewInfo@TouchKeyboardExperienceManager@@AEAAJIAEAV?$shared_ptr@UKBViewInfo@@@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?MoveFrameWithinScreenIfNecessary@TouchKeyboardExperienceManager@@CAJPEAUIApplicationFrame@@PEAUIApplicationFrameWrapper@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetHostedPos@TouchKeyboardExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@PEAUIApplicationFrame@@PEBUtagRECT@@@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TouchKeyboardExperienceManagerDestroyed@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_31c7893660c14ce258f6c87fb5d11c82_::operator()(__int64 a1)
{
  _QWORD *v2; // r14
  int v3; // eax
  wil::details::in1diag3 *v4; // rcx
  unsigned int v5; // ebx
  int ViewInfo; // eax
  TouchKeyboardExperienceManager *v7; // rcx
  __int64 v8; // rdx
  std::_Ref_count_base *v9; // rsi
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, struct IApplicationFrame **); // rbx
  int v12; // eax
  __int64 v13; // rdx
  std::_Ref_count_base *v15[2]; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v16[80]; // [rsp+30h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  struct IApplicationFrame *v18; // [rsp+B0h] [rbp+30h] BYREF
  struct IInspectable *v19; // [rsp+B8h] [rbp+38h] BYREF

  v2 = (_QWORD *)(a1 + 40);
  wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(a1 + 40),
    (wil::ActivityThreadWatcher *)v16);
  v19 = 0LL;
  v3 = Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::WeakRef *)(a1 + 24), &v19);
  v4 = retaddr;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1463LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
  }
  if ( !v19 )
  {
    TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDestroyed((__int64)v4);
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v2,
      0);
    v5 = 0;
    goto LABEL_21;
  }
  *(_OWORD *)v15 = 0LL;
  ViewInfo = TouchKeyboardExperienceManager::FindViewInfo(*(RTL_SRWLOCK **)(a1 + 32), *(_DWORD *)a1, (__int64 *)v15);
  v5 = ViewInfo;
  if ( ViewInfo < 0 )
  {
    v8 = 1473LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)ViewInfo);
    goto LABEL_19;
  }
  v9 = v15[0];
  ViewInfo = TouchKeyboardExperienceManager::SetHostedPos(
               v7,
               *((struct IApplicationFrameWrapper **)v15[0] + 1),
               0LL,
               (const struct tagRECT *)(a1 + 4));
  v5 = ViewInfo;
  if ( ViewInfo < 0 )
  {
    v8 = 1474LL;
    goto LABEL_11;
  }
  ViewInfo = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v9 + 1) + 96LL))(*((_QWORD *)v9 + 1));
  v5 = ViewInfo;
  if ( ViewInfo < 0 )
  {
    v8 = 1475LL;
    goto LABEL_11;
  }
  v18 = 0LL;
  v10 = *((_QWORD *)v9 + 1);
  v11 = *(__int64 (__fastcall **)(__int64, struct IApplicationFrame **))(*(_QWORD *)v10 + 32LL);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v18);
  v12 = v11(v10, &v18);
  v5 = v12;
  if ( v12 >= 0 )
  {
    v12 = TouchKeyboardExperienceManager::MoveFrameWithinScreenIfNecessary(
            v18,
            *((struct IApplicationFrameWrapper **)v9 + 1),
            *((_BYTE *)v9 + 155));
    v5 = v12;
    if ( v12 >= 0 )
    {
      wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v2,
        0);
      v5 = 0;
      goto LABEL_18;
    }
    v13 = 1479LL;
  }
  else
  {
    v13 = 1478LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)(unsigned int)v12);
LABEL_18:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v18);
LABEL_19:
  if ( v15[1] )
  {
    std::_Ref_count_base::_Decref(v15[1]);
  }
LABEL_21:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v19);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v16);
  return v5;
}
