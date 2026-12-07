/*
 * XREFs of ExpNlsInitSiloState
 * Callers:
 *     PspInitializeServerSiloDeferred
 * Callees:
 *     ExInitializeNls
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall ExpNlsInitSiloState(_EJOB *a1)
{
  _EJOB *v1; // rdi
  NTSTATUS v2; // ebx

  v1 = PsAttachSiloToCurrentThread(a1);
  v2 = ExInitializeNls();
  if ( v2 >= 0 )
  {
    *(_QWORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 132) + 8LL) = 1LL;
  }
  PsDetachSiloFromCurrentThread(v1);
  return (unsigned int)v2;
}
