/*
 * XREFs of ?OnDismiss@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$$V@OnLightDismiss@TouchKeyboardExperienceTelemetryLogger@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??1OnLightDismiss@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?OnLightDismiss@TabTipAdapter@KeyboardHosting@@QEAAJI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchKeyboardExperienceManager::OnDismiss(TouchKeyboardExperienceManager *this, char a2)
{
  KeyboardHosting::TabTipAdapter *v3; // rcx
  __int64 v4; // rdx
  int v5; // eax
  unsigned int v6; // ebx
  _QWORD v8[40]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  TouchKeyboardExperienceTelemetryLogger::OnLightDismiss::OnLightDismiss((__int64)v8, a2);
  v3 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 53);
  if ( !v3
    || (v4 = *((unsigned int *)this + 112), (_DWORD)v4 == -1)
    || (v5 = KeyboardHosting::TabTipAdapter::OnLightDismiss(v3, v4), v6 = v5, v5 >= 0) )
  {
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v8,
      0);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3764LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
  }
  TouchKeyboardExperienceTelemetryLogger::OnLightDismiss::~OnLightDismiss((TouchKeyboardExperienceTelemetryLogger::OnLightDismiss *)v8);
  return v6;
}
