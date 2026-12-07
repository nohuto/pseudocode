/*
 * XREFs of PspDeleteProcessStateChange
 * Callers:
 *     <none>
 * Callees:
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObjectWithTag
 *     PsThawMultiProcess
 */

LONG_PTR __fastcall PspDeleteProcessStateChange(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbx

  if ( *(_DWORD *)(a1 + 16) )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    PsThawMultiProcess(*(_QWORD *)a1, 0, *(_DWORD *)(a1 + 16));
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
  }
  return ObfDereferenceObjectWithTag(*(PVOID *)a1, 'cPsP');
}
