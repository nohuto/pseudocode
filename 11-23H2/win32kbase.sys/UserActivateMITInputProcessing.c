/*
 * XREFs of UserActivateMITInputProcessing
 * Callers:
 *     NtMITActivateInputProcessing
 * Callees:
 *     ?ActivateInputProcessing@CInputThreadBase@@QEAA_NXZ
 *     ?CreateInstance@IOCPDispatcher@@SAJPEAPEAV1@@Z
 *     ?CreateIocpHandleForUserMode@IOCPDispatcher@@QEAAPEAXXZ
 *     ?OnInputThreadStateChanged@InputExtensibilityCallout@@QEBAXW4InputThreadState@@@Z
 *     _guard_dispatch_icall_nop
 *     HandleInputThreadActivated
 *     IOCPDispatcher_Destroy
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PerfomInitialReadInputOnSharedThread
 *     rimScheduleUserModeRimPnpRegistration
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall UserActivateMITInputProcessing(__int64 a1, _QWORD *a2)
{
  char v4; // bl
  char v5; // dl
  char v6; // r8
  IOCPDispatcher *v7; // rcx
  void *IocpHandleForUserMode; // rdi
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned __int8 v14; // di
  char v15; // dl
  char v17; // dl

  v4 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v5 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v6 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v6 = 0;
  }
  if ( v5 || v6 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0xAu,
      &WPP_fb9796299f7e36879c4ad881ea88b0c0_Traceguids);
  }
  if ( gpIOCPDispatcher )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 31);
  }
  *a2 = 0LL;
  if ( (int)IOCPDispatcher::CreateInstance((struct IOCPDispatcher **)&gpIOCPDispatcher) >= 0
    && (IocpHandleForUserMode = IOCPDispatcher::CreateIocpHandleForUserMode(v7)) != 0LL
    && qword_1C028E5F0
    && (int)qword_1C028E5F0() >= 0
    && qword_1C028E5F8
    && (unsigned int)qword_1C028E5F8() )
  {
    if ( gbNoMoreDITHitTest )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 47);
    }
    CInputThreadBase::ActivateInputProcessing((CInputThreadBase *)gpInputThread);
    v10 = SGDGetUserSessionState(v9);
    InputExtensibilityCallout::OnInputThreadStateChanged(*(_QWORD *)(v10 + 16048), 0);
    HandleInputThreadActivated(v11);
    rimScheduleUserModeRimPnpRegistration();
    *(_QWORD *)(SGDGetUserSessionState(v12) + 3448) = a1;
    *a2 = IocpHandleForUserMode;
    PerfomInitialReadInputOnSharedThread(v13);
    v14 = 1;
  }
  else
  {
    v14 = 0;
    IOCPDispatcher_Destroy();
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v17 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v17 = 0;
    }
    if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0xBu,
        &WPP_fb9796299f7e36879c4ad881ea88b0c0_Traceguids);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v15 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v4 = 0;
  }
  if ( v15 || v4 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v15,
      v4,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0xCu,
      &WPP_fb9796299f7e36879c4ad881ea88b0c0_Traceguids);
  }
  return v14;
}
