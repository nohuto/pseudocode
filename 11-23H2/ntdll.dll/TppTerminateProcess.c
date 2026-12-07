/*
 * XREFs of TppTerminateProcess
 * Callers:
 *     TppWorkerpInnerExceptionFilter
 *     TppWorkerpOuterExceptionFilter
 * Callees:
 *     ZwTerminateProcess
 */

NTSTATUS __fastcall TppTerminateProcess(NTSTATUS **a1)
{
  return ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, **a1);
}
