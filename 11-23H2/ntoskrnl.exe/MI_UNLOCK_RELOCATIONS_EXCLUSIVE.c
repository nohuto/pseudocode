/*
 * XREFs of MI_UNLOCK_RELOCATIONS_EXCLUSIVE
 * Callers:
 *     MiCaptureSecureImageBaseAddress
 *     MiRelocateImage
 *     MiRelocateImageAgain
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

int __fastcall MI_UNLOCK_RELOCATIONS_EXCLUSIVE(struct _KTHREAD *a1, __int64 a2)
{
  _EX_RUNDOWN_REF *v2; // rdi
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v4; // rax

  v2 = (_EX_RUNDOWN_REF *)(a2 + 24);
  *(_QWORD *)(a2 + 8) = (unsigned __int64)a1 | 1;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 24), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v2);
  }
  LODWORD(v4) = KeAbPostRelease((ULONG_PTR)v2);
  if ( a1->SpecialApcDisable++ == -1 )
  {
    v4 = &a1->152;
    if ( ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v4->ApcState.ApcListHead[0].Flink != v4 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  return (int)v4;
}
