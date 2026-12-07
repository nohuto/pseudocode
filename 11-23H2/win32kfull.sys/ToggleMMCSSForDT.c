/*
 * XREFs of ?ToggleMMCSSForDT@@YAXXZ
 * Callers:
 *     _EnableSessionForMMCSS
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall ToggleMMCSSForDT(__int64 a1, __int64 a2)
{
  __int64 CurrentProcess; // rax

  CurrentProcess = PsGetCurrentProcess(a1, a2);
  if ( !(unsigned int)IsProcessDwm(CurrentProcess) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 46);
  }
  KeSetEvent(qword_1C03641C8, 1, 0);
}
