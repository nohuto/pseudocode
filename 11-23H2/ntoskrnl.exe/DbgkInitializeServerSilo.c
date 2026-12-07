/*
 * XREFs of DbgkInitializeServerSilo
 * Callers:
 *     PspInitializeServerSiloDeferred
 * Callees:
 *     DbgkpInitializePhase1SiloState
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetServerSiloGlobals
 */

__int64 __fastcall DbgkInitializeServerSilo(_EJOB *a1)
{
  _EJOB *v2; // rdi
  _QWORD *ServerSiloGlobals; // rax
  int v4; // ebx

  v2 = PsAttachSiloToCurrentThread(a1);
  ServerSiloGlobals = PsGetServerSiloGlobals((__int64)a1);
  ServerSiloGlobals[121] = 0LL;
  v4 = DbgkpInitializePhase1SiloState((__int64)(ServerSiloGlobals + 121));
  if ( v4 >= 0 )
  {
    v4 = 0;
  }
  PsDetachSiloFromCurrentThread(v2);
  return (unsigned int)v4;
}
