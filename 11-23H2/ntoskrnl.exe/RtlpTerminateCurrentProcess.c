/*
 * XREFs of RtlpTerminateCurrentProcess
 * Callers:
 *     RtlAssert
 * Callees:
 *     PsTerminateProcess
 */

__int64 RtlpTerminateCurrentProcess()
{
  return PsTerminateProcess((ULONG_PTR)KeGetCurrentThread()->ApcState.Process, 0xC0000001);
}
