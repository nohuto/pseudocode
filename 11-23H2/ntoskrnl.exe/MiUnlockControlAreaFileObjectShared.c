/*
 * XREFs of MiUnlockControlAreaFileObjectShared
 * Callers:
 *     MiTrimSection
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

int __fastcall MiUnlockControlAreaFileObjectShared(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rdi
  signed __int64 *v2; // rbx
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v3; // rax

  CurrentThread = KeGetCurrentThread();
  v2 = (signed __int64 *)(a1 + 104);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 104), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v2);
  }
  LODWORD(v3) = KeAbPostRelease((ULONG_PTR)v2);
  if ( CurrentThread->SpecialApcDisable++ == -1 )
  {
    v3 = &CurrentThread->152;
    if ( ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v3->ApcState.ApcListHead[0].Flink != v3 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  return (int)v3;
}
