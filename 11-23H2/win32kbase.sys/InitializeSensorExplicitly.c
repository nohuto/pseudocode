/*
 * XREFs of InitializeSensorExplicitly
 * Callers:
 *     ActivateKSTInputProcessingHelper
 * Callees:
 *     _anonymous_namespace_::InitializeInputSensorPass1Worker
 *     _guard_dispatch_icall_nop
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_sd
 */

__int64 __fastcall InitializeSensorExplicitly(__int64 a1)
{
  struct IRegisterInputDispatcherObjects *v1; // rbx
  __int64 v2; // rdi
  int v3; // ebx
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  char v6; // dl
  char v7; // r8
  int v8; // r9d

  v1 = (struct IRegisterInputDispatcherObjects *)gpKSTIOCPDispatcher;
  v2 = SGDGetUserSessionState(a1);
  if ( !*(_QWORD *)(v2 + 3304) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1061);
  }
  v3 = anonymous_namespace_::InitializeInputSensorPass1Worker(0LL, v1);
  if ( v3 < 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v6 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v6 = 0;
    }
    v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = 13;
      goto LABEL_20;
    }
  }
  else
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v2 + 3304) + 16LL))(*(_QWORD *)(v2 + 3304));
    if ( v3 < 0 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v6 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v6 = 0;
      }
      v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v8 = 12;
LABEL_20:
        WPP_RECORDER_AND_TRACE_SF_sd(
          v5->Logger,
          v6,
          v7,
          v8,
          2u,
          2u,
          v8,
          (LPGUID)&WPP_cd8caa206db33815e51fa677392a8553_Traceguids,
          *(const char **)(v2 + 3320),
          v3);
      }
    }
  }
  return (unsigned int)v3;
}
