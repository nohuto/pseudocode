/*
 * XREFs of UserSetMITInputCallbacks
 * Callers:
 *     NtMITSetInputCallbacks
 * Callees:
 *     ?CreateCoreMsgPort@InputExtensibilityCallout@@AEAAJXZ
 *     ?DeclareThreadAsInput@CInputThreadBase@@QEAA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall UserSetMITInputCallbacks(__int64 a1)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  char v3; // bl
  char v4; // dl
  char v5; // r8
  __int64 v6; // rcx
  __int64 *v7; // rdi
  __int64 v8; // rax
  unsigned int v9; // edi
  char v10; // dl
  char v12; // dl

  v2 = WPP_GLOBAL_Control;
  v3 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v4 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v4 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v5 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v5 = 0;
  }
  if ( v4 || v5 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0x18u,
      &WPP_fb9796299f7e36879c4ad881ea88b0c0_Traceguids);
  }
  if ( !gDWMCapable )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 310);
  }
  v7 = *(__int64 **)(SGDGetUserSessionState(v2) + 16048);
  if ( *v7 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 45);
  }
  *v7 = a1;
  if ( !v7[3] )
  {
    v8 = SGDGetUserSessionState(v6);
    InputExtensibilityCallout::CreateCoreMsgPort(*(InputExtensibilityCallout **)(v8 + 16048));
    if ( !v7[3] )
    {
      KeBugCheck(0x164u);
    }
  }
  if ( CInputThreadBase::DeclareThreadAsInput((CInputThreadBase *)gpInputThread) )
  {
    v9 = 1;
  }
  else
  {
    v9 = 0;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v12 = 0;
    }
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0x19u,
        &WPP_fb9796299f7e36879c4ad881ea88b0c0_Traceguids);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v10 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v3 = 0;
  }
  if ( v10 || v3 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      v3,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0x1Au,
      &WPP_fb9796299f7e36879c4ad881ea88b0c0_Traceguids);
  }
  return v9;
}
