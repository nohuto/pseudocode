/*
 * XREFs of ?ndisAoAcTempRefWorkItem@@YAXPEAU_NDIS_WORK_ITEM@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisAoAcActiveRefSubtract@@YAJPEAU_NDIS_MINIPORT_AOAC@@W4_NDIS_PM_COMPONENT_ID@@K@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisNicQuietCheckRef@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisUpdateCsSpuriousWakeStats@@YAXPEAU_NDIS_MINIPORT_AOAC@@W4_NDIS_PM_WAKE_REASON_TYPE@@@Z
 *     WPP_RECORDER_SF_qd
 */

void __fastcall ndisAoAcTempRefWorkItem(struct _NDIS_WORK_ITEM *a1, _QWORD *a2)
{
  __int64 v2; // rbx
  KIRQL v4; // al
  int v5; // r8d
  KIRQL v6; // si
  unsigned int v7; // edx

  v2 = a2[557];
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v2);
  v5 = 1;
  v6 = v4;
  if ( (*(_DWORD *)(v2 + 388) & 2) == 0 )
  {
    v7 = *((_DWORD *)a2 + 1116);
    if ( v7 == 1 && *(_DWORD *)(v2 + 1076) == 131073 )
    {
      v7 = 65533;
    }
    ++*(_DWORD *)(v2 + 852);
    ndisUpdateCsSpuriousWakeStats((struct _NDIS_MINIPORT_AOAC *)v2, v7);
    *(_DWORD *)(v2 + 388) &= ~1u;
  }
  if ( *(int *)(v2 + 468) > 0 )
  {
    *(_DWORD *)(v2 + 64) = 0;
    ndisAoAcActiveRefSubtract(v2, 0, v5);
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qd(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x2Cu,
        (LPGUID)&WPP_1cdba23956c23e7115893e836b18f005_Traceguids,
        a2,
        *(_DWORD *)(v2 + 52));
    }
  }
  *(_BYTE *)(v2 + 280) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)v2, v6);
  ndisNicQuietCheckRef((struct _NDIS_MINIPORT_BLOCK *)a2);
  ndisDereferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)a2, 2u);
}
