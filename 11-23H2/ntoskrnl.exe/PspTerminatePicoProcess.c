/*
 * XREFs of PspTerminatePicoProcess
 * Callers:
 *     <none>
 * Callees:
 *     KeLeaveCriticalRegionThread
 *     PspTerminateProcess
 */

__int64 __fastcall PspTerminatePicoProcess(ULONG_PTR a1, unsigned int a2)
{
  struct _KTHREAD *CurrentThread; // rdi
  unsigned int v3; // ebx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = PspTerminateProcess(a1, (ULONG_PTR)CurrentThread, a2, 8u);
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  return v3;
}
