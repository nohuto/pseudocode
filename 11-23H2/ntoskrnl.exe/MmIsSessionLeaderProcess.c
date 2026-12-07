/*
 * XREFs of MmIsSessionLeaderProcess
 * Callers:
 *     MiInitializeSessionGlobals
 *     PspAllocateProcess
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 */

_BOOL8 MmIsSessionLeaderProcess()
{
  _QWORD *CurrentServerSiloGlobals; // rax
  __int64 v1; // r8

  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  return v1 == CurrentServerSiloGlobals[109];
}
