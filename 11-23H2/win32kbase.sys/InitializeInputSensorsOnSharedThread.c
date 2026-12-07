/*
 * XREFs of InitializeInputSensorsOnSharedThread
 * Callers:
 *     UserActivateMITInputProcessingHelper
 * Callees:
 *     _anonymous_namespace_::InitializeInputSensorPass1Worker
 *     _guard_dispatch_icall_nop
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_sd
 */

__int64 __fastcall InitializeInputSensorsOnSharedThread(__int64 a1)
{
  int v1; // esi
  __int64 v2; // r14
  unsigned int v3; // ebp
  _DWORD *v4; // rdi
  char v5; // bl
  char v6; // dl
  unsigned int v7; // ebp
  _QWORD *i; // rdi
  int v9; // r9d
  __int64 v11; // [rsp+48h] [rbp-30h]

  v1 = -1073741823;
  v2 = SGDGetUserSessionState(a1);
  v3 = 0;
  v4 = (_DWORD *)(v2 + 3296);
  v5 = 1;
  while ( 1 )
  {
    if ( (unsigned int)(*v4 - 1) > 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1109);
    }
    if ( *v4 == 2 )
    {
      v1 = anonymous_namespace_::InitializeInputSensorPass1Worker(
             v3,
             (struct IRegisterInputDispatcherObjects *)gpIOCPDispatcher);
      if ( v1 < 0 )
      {
        break;
      }
    }
    ++v3;
    v4 += 12;
    if ( v3 >= 3 )
    {
      goto LABEL_15;
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v6 = 0;
  }
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_sd(
      WPP_GLOBAL_Control->Logger,
      v6,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      14,
      2u,
      2u,
      0xEu,
      (LPGUID)&WPP_cd8caa206db33815e51fa677392a8553_Traceguids,
      *(const char **)(v2 + 48LL * v3 + 3320),
      v1);
  }
LABEL_15:
  v7 = 0;
  for ( i = (_QWORD *)(v2 + 3304); ; i += 6 )
  {
    if ( *((_DWORD *)i - 2) == 2 )
    {
      v1 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*i + 16LL))(*i);
      if ( v1 < 0 )
      {
        break;
      }
    }
    if ( ++v7 >= 3 )
    {
      return (unsigned int)v1;
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v5 = 0;
  }
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v11) = v1;
    WPP_RECORDER_AND_TRACE_SF_sd(
      WPP_GLOBAL_Control->Logger,
      v5,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      v9,
      2u,
      2u,
      0xFu,
      (LPGUID)&WPP_cd8caa206db33815e51fa677392a8553_Traceguids,
      *(const char **)(v2 + 48LL * v7 + 3320),
      v11);
  }
  return (unsigned int)v1;
}
