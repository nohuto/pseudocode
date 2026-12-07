/*
 * XREFs of ?ndisCsResiliencyChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 * Callers:
 *     ndisCsResiliencyCallback
 * Callees:
 *     ?ndisAoAcPauseRefTimeStats@@YAXPEAU_NDIS_MINIPORT_AOAC@@@Z
 *     ?ndisAoAcStartRefTimeStats@@YAXPEAU_NDIS_MINIPORT_AOAC@@@Z
 *     ?ndisWdfCsResiliencyChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 */

void __fastcall ndisCsResiliencyChange(struct _NDIS_MINIPORT_BLOCK *a1)
{
  unsigned __int8 v1; // di
  struct _NDIS_MINIPORT_AOAC *AoAc; // rbx
  KIRQL v3; // al
  KIRQL v4; // r9
  int v5; // ecx

  v1 = ndisCsResiliency;
  AoAc = a1->AoAc;
  if ( (a1->Flags & 0x80u) == 0 )
  {
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1->AoAc);
    *((_BYTE *)AoAc + 1073) = v1;
    v4 = v3;
    if ( v1 )
    {
      v5 = *((_DWORD *)AoAc + 94);
      if ( (v5 & 0xFFFFFFFC) == 0 && v5 != 2 )
      {
        *((_QWORD *)AoAc + 105) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        ndisAoAcStartRefTimeStats(AoAc);
      }
    }
    else
    {
      ndisAoAcPauseRefTimeStats(AoAc);
      if ( *((_QWORD *)AoAc + 105) )
      {
        *((_QWORD *)AoAc + 103) += *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *((_QWORD *)AoAc + 105);
        *((_QWORD *)AoAc + 105) = 0LL;
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v4);
  }
  else
  {
    ndisWdfCsResiliencyChange(a1, ndisCsResiliency);
  }
}
