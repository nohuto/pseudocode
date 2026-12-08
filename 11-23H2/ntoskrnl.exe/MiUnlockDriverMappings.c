/*
 * XREFs of MiUnlockDriverMappings
 * Callers:
 *     MiReleaseDriverPtes
 *     MiReserveDriverPtes
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

int __fastcall MiUnlockDriverMappings(struct _KTHREAD *a1)
{
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v2; // rax

  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C659F8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((_EX_RUNDOWN_REF *)&qword_140C659F8);
  }
  LODWORD(v2) = KeAbPostRelease((ULONG_PTR)&qword_140C659F8);
  if ( a1->SpecialApcDisable++ == -1 )
  {
    v2 = &a1->152;
    if ( ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v2->ApcState.ApcListHead[0].Flink != v2 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  return (int)v2;
}
