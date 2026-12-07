/*
 * XREFs of PspCompleteServerSiloShutdownDeferred
 * Callers:
 *     <none>
 * Callees:
 *     ObfDereferenceObject
 *     PsGetServerSiloGlobals
 *     PsGetServerSiloState
 *     PspDeleteExternalServerSiloState
 *     PspLockJobShared
 *     PspNotifyServerSiloTermination
 *     PspSendJobNotification
 *     PspTerminateSiloSubsystemProcesses
 *     PspUnlockJob
 */

LONG_PTR __fastcall PspCompleteServerSiloShutdownDeferred(_EJOB *Object)
{
  int *ServerSiloGlobals; // rdi
  __int64 v3; // rcx
  _EJOB *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  __int64 v8; // rsi
  struct _KTHREAD *CurrentThread; // rdi

  ServerSiloGlobals = (int *)PsGetServerSiloGlobals((__int64)Object);
  if ( (unsigned int)PsGetServerSiloState(v3) != 3 )
  {
    NT_ASSERT("PsGetServerSiloState(Silo) == SERVERSILO_TERMINATING");
  }
  PspTerminateSiloSubsystemProcesses(v4);
  v5 = (void *)*((_QWORD *)ServerSiloGlobals + 110);
  if ( v5 )
  {
    ObfDereferenceObject(v5);
    *((_QWORD *)ServerSiloGlobals + 110) = 0LL;
  }
  v6 = (void *)*((_QWORD *)ServerSiloGlobals + 111);
  if ( v6 )
  {
    ObfDereferenceObject(v6);
    *((_QWORD *)ServerSiloGlobals + 111) = 0LL;
  }
  PspNotifyServerSiloTermination((__int64)Object);
  PspDeleteExternalServerSiloState(Object);
  v7 = (void *)*((_QWORD *)ServerSiloGlobals + 109);
  if ( v7 )
  {
    ObfDereferenceObject(v7);
    *((_QWORD *)ServerSiloGlobals + 109) = 0LL;
  }
  v8 = ServerSiloGlobals[327];
  CurrentThread = KeGetCurrentThread();
  PspLockJobShared((__int64)Object, (__int64)CurrentThread);
  if ( Object->CompletionPort && (Object->CompletionFilter & 0x2000) != 0 )
  {
    PspSendJobNotification((__int64)Object, 13LL, v8, 0);
  }
  PspUnlockJob((__int64)Object, (__int64)CurrentThread);
  return ObfDereferenceObject(Object);
}
