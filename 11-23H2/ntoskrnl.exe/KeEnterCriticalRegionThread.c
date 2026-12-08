/*
 * XREFs of KeEnterCriticalRegionThread
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     <none>
 */

void __fastcall KeEnterCriticalRegionThread(struct _KTHREAD *a1)
{
  --a1->KernelApcDisable;
}
