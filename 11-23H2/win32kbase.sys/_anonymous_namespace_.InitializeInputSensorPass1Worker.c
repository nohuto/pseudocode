/*
 * XREFs of _anonymous_namespace_::InitializeInputSensorPass1Worker
 * Callers:
 *     InitializeInputSensorsOnSharedThread
 *     InitializeSensorExplicitly
 * Callees:
 *     ?InitializeSensor@CBaseInput@@QEAAJXZ
 *     ?RegisterDispatcherObject@CBaseInput@@QEAAJPEAVIRegisterInputDispatcherObjects@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_sd
 */

__int64 __fastcall anonymous_namespace_::InitializeInputSensorPass1Worker(
        __int64 a1,
        struct IRegisterInputDispatcherObjects *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rsi
  int v6; // ebx
  WPP_TRACE_CONTROL_BLOCK *v8; // r9
  char v9; // dl
  char v10; // r8
  USHORT v11; // cx

  v3 = (int)a1;
  v4 = SGDGetUserSessionState(a1);
  v5 = 6 * v3;
  v6 = CBaseInput::InitializeSensor(*(CBaseInput **)(v4 + 48 * v3 + 3304));
  if ( v6 < 0 )
  {
    v8 = WPP_GLOBAL_Control;
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = 10;
LABEL_20:
      WPP_RECORDER_AND_TRACE_SF_sd(
        v8->Logger,
        v9,
        v10,
        (int)v8,
        2u,
        2u,
        v11,
        (LPGUID)&WPP_cd8caa206db33815e51fa677392a8553_Traceguids,
        *(const char **)(v4 + 8 * v5 + 3320),
        v6);
    }
  }
  else
  {
    v6 = CBaseInput::RegisterDispatcherObject(*(CBaseInput **)(v4 + 8 * v5 + 3304), a2);
    if ( v6 < 0 )
    {
      v8 = WPP_GLOBAL_Control;
      v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 2u;
      v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v11 = 11;
        goto LABEL_20;
      }
    }
  }
  return (unsigned int)v6;
}
