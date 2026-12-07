/*
 * XREFs of MiUnlockFileExtentsExclusive
 * Callers:
 *     MiDeleteFileExtentList
 *     MiInsertCopyExtents
 *     MiMergeCopyExtents
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

int MiUnlockFileExtentsExclusive()
{
  struct _KTHREAD *CurrentThread; // rbx
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v1; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx

  CurrentThread = KeGetCurrentThread();
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C65968, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C65968);
  }
  LODWORD(v1) = KeAbPostRelease((ULONG_PTR)&qword_140C65968);
  if ( CurrentThread->SpecialApcDisable++ == -1 )
  {
    v1 = &CurrentThread->152;
    if ( ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v1->ApcState.ApcListHead[0].Flink != v1 )
    {
      LODWORD(v1) = KiCheckForKernelApcDelivery(v3, v2);
    }
  }
  return (int)v1;
}
