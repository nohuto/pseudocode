/*
 * XREFs of ?RelaunchInputAppAfterTermination@TabTipAdapter@KeyboardHosting@@QEAAJXZ
 * Callers:
 *     ?OnApplicationStateChanged_Old@TouchKeyboardExperienceManager@@AEAAJPEBGW4PLM_STATE_CHANGE@@@Z
 *     _lambda_ca8ece6d0ba6e230db3589fff51d060c_::operator()
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4065fbdabcb0238c7b9491b60aa07d8e___::Run
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ea84869255a99aa3914583e116944a22___::Run
 * Callees:
 *     ??$?0$$V@RelaunchInputAppAfterTermination@TouchKeyboardExperienceTelemetryLogger@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??1RelaunchInputAppAfterTermination@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?EnsureInputAppIsReady@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?InvokeEnsureInputAppIsActivated@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TabTipAdapter::RelaunchInputAppAfterTermination(
        KeyboardHosting::TabTipAdapter *this,
        char a2)
{
  int v3; // edx
  SC_HANDLE v4; // rax
  unsigned int v5; // ebx
  int IsReady; // eax
  __int64 v8; // rdx
  volatile signed __int32 *v9[40]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  TouchKeyboardExperienceTelemetryLogger::RelaunchInputAppAfterTermination::RelaunchInputAppAfterTermination(
    (__int64)v9,
    a2);
  if ( GetSystemMetrics(0x2000) )
  {
    goto LABEL_4;
  }
  v4 = OpenSCManagerW(0LL, 0LL, 1u);
  if ( v4 )
  {
    CloseServiceHandle(v4);
LABEL_7:
    IsReady = KeyboardHosting::TabTipAdapter::EnsureInputAppIsReady(this);
    v5 = IsReady;
    if ( IsReady >= 0 )
    {
      IsReady = KeyboardHosting::TabTipAdapter::InvokeEnsureInputAppIsActivated(this);
      v5 = IsReady;
      if ( IsReady >= 0 )
      {
        goto LABEL_4;
      }
      v8 = 2875LL;
    }
    else
    {
      v8 = 2874LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)IsReady);
    goto LABEL_5;
  }
  if ( GetLastError() != 1115 )
  {
    goto LABEL_7;
  }
LABEL_4:
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v9,
    v3);
  v5 = 0;
LABEL_5:
  TouchKeyboardExperienceTelemetryLogger::RelaunchInputAppAfterTermination::~RelaunchInputAppAfterTermination(v9);
  return v5;
}
