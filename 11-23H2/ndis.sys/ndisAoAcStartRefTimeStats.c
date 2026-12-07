/*
 * XREFs of ?ndisAoAcStartRefTimeStats@@YAXPEAU_NDIS_MINIPORT_AOAC@@@Z
 * Callers:
 *     ?ndisAoAcActiveRefSubtract@@YAJPEAU_NDIS_MINIPORT_AOAC@@W4_NDIS_PM_COMPONENT_ID@@K@Z
 *     ?ndisAoAcResumeRefTimeAccumulation@@YAXPEAU_NDIS_MINIPORT_AOAC@@@Z
 *     ?ndisCsResiliencyChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisWdfCsResiliencyChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisWdfNicActiveReleaseSleepStudy@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@PEAU_NDIS_PM_NIC_ACTIVE@@@Z
 * Callees:
 *     <none>
 */

void __fastcall ndisAoAcStartRefTimeStats(struct _NDIS_MINIPORT_AOAC *a1)
{
  _QWORD *v1; // rax
  __int64 v2; // r8
  int *v3; // rcx

  if ( *((int *)a1 + 132) <= 0 )
  {
    v1 = (_QWORD *)((char *)a1 + 544);
    v2 = 17LL;
    v3 = (int *)((char *)a1 + 468);
    do
    {
      if ( *v3 > 0 )
      {
        *v1 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
      ++v3;
      v1 += 2;
      --v2;
    }
    while ( v2 );
  }
  else
  {
    *((_QWORD *)a1 + 98) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
}
