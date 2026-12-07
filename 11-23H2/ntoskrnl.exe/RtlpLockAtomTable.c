/*
 * XREFs of RtlpLockAtomTable
 * Callers:
 *     RtlAddAtomToAtomTableEx
 *     RtlDeleteAtomFromAtomTable
 *     RtlDestroyAtomTable
 *     RtlDestroyLowBoxAtoms
 *     RtlEmptyAtomTable
 *     RtlLookupAtomInAtomTable
 *     RtlPinAtomInAtomTable
 *     RtlQueryAtomInAtomTable
 *     RtlQueryAtomsInAtomTable
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 */

char __fastcall RtlpLockAtomTable(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax

  if ( !a1 || *(_DWORD *)a1 != 1836020801 )
  {
    return 0;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 8), 0);
  return 1;
}
