/*
 * XREFs of ?Hide@CControlCenterExperienceManager@@UEAAJPEAUHSTRING__@@E@Z
 * Callers:
 *     ?HotKeyInvoked@CControlCenterExperienceManager@@UEAAJW4HotKeyKind@Experience@Shell@Internal@Windows@@@Z
 *     ?OnControlCenterShowPendingTimerTick@CControlCenterExperienceManager@@AEAAJXZ
 *     ?OnDismiss@CControlCenterExperienceManager@@UEAAJXZ
 *     ?OnEventQueued@CControlCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?OnIdleStateFlagsChanged@CControlCenterExperienceManager@@UEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z
 *     CControlCenterExperienceManager::DismissRequested$_ResumeCoro$1
 * Callees:
 *     ??0?$ActivityBase@VControlCenterLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1DismissControlCenterV1@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?HideExperience@CControlCenterExperienceManager@@AEAAJXZ
 *     ?RaiseHideDeepLinkRequestedEvent@CControlCenterExperienceManager@@AEAAJPEAUHSTRING__@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@DismissControlCenterV1@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAAXW4DismissMethod@3@W4InputType@3@@Z
 *     ?Stop@?$ActivityBase@VControlCenterLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlCenterExperienceManager::Hide(CControlCenterExperienceManager *this, HSTRING a2, char a3)
{
  HSTRING v6; // rcx
  PCWSTR StringRawBuffer; // rdi
  char *v8; // rax
  int v9; // edx
  int v10; // ecx
  char v11; // al
  int v12; // eax
  int v13; // eax
  unsigned int v14; // edi
  int v15; // eax
  int v16; // edx
  int v17[2]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  *((_BYTE *)this + 728) = a3 != 0;
  if ( *((_DWORD *)this + 32) != 2 )
  {
    goto LABEL_2;
  }
  if ( !*((_BYTE *)this + 730) )
  {
    goto LABEL_10;
  }
  v6 = (HSTRING)*((_QWORD *)this + 90);
  if ( !v6 )
  {
    goto LABEL_10;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(v6, 0LL);
  v8 = (char *)((char *)WindowsGetStringRawBuffer(a2, 0LL) - (char *)StringRawBuffer);
  do
  {
    v9 = *(unsigned __int16 *)&v8[(_QWORD)StringRawBuffer];
    v10 = *StringRawBuffer - v9;
    if ( v10 )
    {
      break;
    }
    ++StringRawBuffer;
  }
  while ( v9 );
  if ( !v10 )
  {
    v11 = 1;
  }
  else
  {
LABEL_10:
    v11 = 0;
  }
  if ( a2 )
  {
    if ( !v11 )
    {
      v12 = CControlCenterExperienceManager::RaiseHideDeepLinkRequestedEvent(
              (CControlCenterExperienceManager *)((char *)this - 32),
              a2,
              *((_BYTE *)this + 728));
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          613LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
          (const char *)(unsigned int)v12);
      }
      goto LABEL_2;
    }
    goto LABEL_18;
  }
  if ( v11 )
  {
LABEL_18:
    wil::ActivityBase<ControlCenterLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ControlCenterLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v17,
      (__int64)"DismissControlCenterV1");
    *(_QWORD *)v17 = &ControlCenterUITelemetry::ControlCenterTelemetry::DismissControlCenterV1::`vftable';
    ControlCenterUITelemetry::ControlCenterTelemetry::DismissControlCenterV1::StartActivity((__int64)v17, 6, 0);
    v15 = CControlCenterExperienceManager::HideExperience((CControlCenterExperienceManager *)((char *)this - 32));
    v14 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        602LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v15);
      ControlCenterUITelemetry::ControlCenterTelemetry::DismissControlCenterV1::~DismissControlCenterV1((volatile signed __int32 **)v17);
      return v14;
    }
    wil::ActivityBase<ControlCenterLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v17,
      v16);
    ControlCenterUITelemetry::ControlCenterTelemetry::DismissControlCenterV1::~DismissControlCenterV1((volatile signed __int32 **)v17);
LABEL_2:
    *((_BYTE *)this + 728) = 0;
    return 0LL;
  }
  v13 = CControlCenterExperienceManager::HideExperience((CControlCenterExperienceManager *)((char *)this - 32));
  v14 = v13;
  if ( v13 >= 0 )
  {
    goto LABEL_2;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    607LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
    (const char *)(unsigned int)v13);
  return v14;
}
