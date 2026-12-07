/*
 * XREFs of MiStoreRundownWritesApc
 * Callers:
 *     <none>
 * Callees:
 *     KeSetEvent
 *     KiCheckForKernelApcDelivery
 *     MiStoreDecrementOutstandingWrites
 */

LONG __fastcall MiStoreRundownWritesApc(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v3; // rcx
  bool v4; // zf

  CurrentThread = KeGetCurrentThread();
  v3 = *(_QWORD *)(a1 + 48);
  --CurrentThread->SpecialApcDisable;
  ++*(_DWORD *)(v3 + 1212);
  *(_QWORD *)(v3 + 1216) = a1;
  MiStoreDecrementOutstandingWrites(v3);
  v4 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v4 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return KeSetEvent((PRKEVENT)(a1 + 24), 0, 0);
}
