/*
 * XREFs of ApiSetEditionGetExecutionEvironment
 * Callers:
 *     ?GetExecutionEnvironment@CBaseProcessor@@KA?AW4_ProcessorExecutionEnvironment@@XZ
 *     ?InitializeKeyboardGlobals@@YAJXZ
 *     ?MoveMouseWindowManagement@CMouseProcessor@@QEAAXW4_GenerateMoveOptions@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 ApiSetEditionGetExecutionEvironment()
{
  unsigned int v0; // ebx

  if ( !qword_1C028E5D0 || (int)qword_1C028E5D0() < 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1367);
  }
  if ( !qword_1C028E5D8 )
  {
    v0 = 0;
LABEL_8:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1369);
    return v0;
  }
  v0 = qword_1C028E5D8();
  if ( !v0 )
  {
    goto LABEL_8;
  }
  return v0;
}
