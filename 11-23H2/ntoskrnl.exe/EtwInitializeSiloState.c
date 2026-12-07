/*
 * XREFs of EtwInitializeSiloState
 * Callers:
 *     PspInitializeServerSiloDeferred
 * Callees:
 *     EtwpCleanupSiloState
 *     EtwpGetCurrentSiloMaxLoggers
 *     EtwpInitializeSiloState
 *     EtwpPreInitializeSiloState
 *     PsGetServerSiloGlobals
 */

__int64 __fastcall EtwInitializeSiloState(PESILO Silo)
{
  unsigned int CurrentSiloMaxLoggers; // eax
  int v3; // ebx
  _QWORD **ServerSiloGlobals; // rax

  CurrentSiloMaxLoggers = EtwpGetCurrentSiloMaxLoggers();
  v3 = EtwpPreInitializeSiloState((__int64)Silo, CurrentSiloMaxLoggers);
  if ( v3 < 0 || (v3 = EtwpInitializeSiloState(Silo, 0LL), v3 < 0) )
  {
    ServerSiloGlobals = (_QWORD **)PsGetServerSiloGlobals((__int64)Silo);
    EtwpCleanupSiloState(ServerSiloGlobals[108]);
  }
  return (unsigned int)v3;
}
