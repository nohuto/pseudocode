/*
 * XREFs of PspDeleteExternalServerSiloState
 * Callers:
 *     PspCompleteServerSiloShutdownDeferred
 *     PspInitializeServerSiloDeferred
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpInitializeThreadInfo
 *     CmpStopSiloKeyLockTracker
 *     EtwShutdown
 *     ExpNlsDeleteSiloState
 *     ExpTimeZoneCleanupSiloState
 *     ObCleanupSiloState
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetPermanentSiloContext
 *     PsGetServerSiloGlobals
 *     RtlNlsDeleteState
 *     SeShutdownServerSilo
 */

__int64 __fastcall PspDeleteExternalServerSiloState(PESILO Silo)
{
  _EJOB *v2; // rcx
  volatile __int64 *ServerSiloGlobals; // rdi
  _EJOB *v4; // rbx
  _QWORD *v5; // rcx
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF
  PVOID ReturnedSiloContext; // [rsp+48h] [rbp+10h] BYREF

  ServerSiloGlobals = (volatile __int64 *)PsGetServerSiloGlobals((__int64)Silo);
  if ( *((_QWORD *)ServerSiloGlobals + 108) )
  {
    v4 = PsAttachSiloToCurrentThread(v2);
    EtwShutdown(0);
    PsDetachSiloFromCurrentThread(v4);
  }
  SeShutdownServerSilo(Silo, (__int64)(ServerSiloGlobals + 92));
  v7 = 0LL;
  CmpInitializeThreadInfo((__int64)&v7);
  ReturnedSiloContext = 0LL;
  PsGetPermanentSiloContext(Silo, CmpSiloContextSlot, &ReturnedSiloContext);
  if ( ReturnedSiloContext )
  {
    CmpStopSiloKeyLockTracker((ULONG_PTR)ReturnedSiloContext);
  }
  CmCleanupThreadInfo((__int64 *)&v7);
  ObCleanupSiloState(ServerSiloGlobals);
  v5 = (_QWORD *)*((_QWORD *)ServerSiloGlobals + 132);
  if ( v5 )
  {
    ExpNlsDeleteSiloState(v5);
    *((_QWORD *)ServerSiloGlobals + 132) = 0LL;
  }
  RtlNlsDeleteState((__int64)ServerSiloGlobals);
  return ExpTimeZoneCleanupSiloState((__int64)Silo);
}
