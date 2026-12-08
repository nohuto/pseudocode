/*
 * XREFs of MiReleaseKernelCfgLock
 * Callers:
 *     MiAllocateKernelCfgBitmapPageTables
 *     MiMarkKernelImageCfgBits
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

int MiReleaseKernelCfgLock()
{
  struct _KTHREAD *CurrentThread; // rbx
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v1; // rax

  CurrentThread = KeGetCurrentThread();
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C658F8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((_EX_RUNDOWN_REF *)&qword_140C658F8);
  }
  LODWORD(v1) = KeAbPostRelease((ULONG_PTR)&qword_140C658F8);
  if ( CurrentThread->SpecialApcDisable++ == -1 )
  {
    v1 = &CurrentThread->152;
    if ( ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v1->ApcState.ApcListHead[0].Flink != v1 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  return (int)v1;
}
