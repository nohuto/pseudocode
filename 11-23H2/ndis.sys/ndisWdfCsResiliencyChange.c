/*
 * XREFs of ?ndisWdfCsResiliencyChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 * Callers:
 *     ?ndisCsResiliencyChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 * Callees:
 *     ?ndisAoAcPauseRefTimeStats@@YAXPEAU_NDIS_MINIPORT_AOAC@@@Z
 *     ?ndisAoAcStartRefTimeStats@@YAXPEAU_NDIS_MINIPORT_AOAC@@@Z
 */

void __fastcall ndisWdfCsResiliencyChange(struct _NDIS_MINIPORT_BLOCK *a1, char a2)
{
  struct _NDIS_MINIPORT_AOAC *AoAc; // rdi
  KIRQL v4; // r9
  __int64 v5; // r8

  AoAc = a1->AoAc;
  KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
  *((_BYTE *)AoAc + 1073) = a2;
  if ( a2 )
  {
    if ( *((int *)AoAc + 13) > 0 )
    {
      *((_QWORD *)AoAc + 105) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    ndisAoAcStartRefTimeStats(AoAc);
  }
  else
  {
    ndisAoAcPauseRefTimeStats(AoAc);
    if ( *((_QWORD *)AoAc + 105) != v5 )
    {
      *((_QWORD *)AoAc + 103) += *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *((_QWORD *)AoAc + 105);
      *((_QWORD *)AoAc + 105) = v5;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v4);
}
