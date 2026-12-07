/*
 * XREFs of ?ndisNicActiveRequestComplete@@YAXPEAU_NDIS_MINIPORT_BLOCK@@J@Z
 * Callers:
 *     ?ndisSignalD0RequestComplete@@YAXPEAU_NDIS_MINIPORT_BLOCK@@J@Z
 * Callees:
 *     ?ndisAoAcActiveRefSubtract@@YAJPEAU_NDIS_MINIPORT_AOAC@@W4_NDIS_PM_COMPONENT_ID@@K@Z
 *     ?ndisAoAcCompleteQueuedIrps@@YAXPEAU_NDIS_MINIPORT_BLOCK@@J@Z
 *     ?ndisSelectiveSuspendClearStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisSetTempRefTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?NdisTraceLoggingUnexpectedAoAcError@@YAXPEAU_NDIS_MINIPORT_BLOCK@@GJ@Z
 *     WPP_RECORDER_SF_Lq
 *     WPP_RECORDER_SF_qZ
 */

void __fastcall ndisNicActiveRequestComplete(struct _NDIS_MINIPORT_BLOCK *a1, int a2)
{
  struct _NDIS_MINIPORT_AOAC *AoAc; // rsi
  KIRQL v5; // al
  __int64 v6; // rdx
  struct _NDIS_MINIPORT_AOAC *v7; // rbx
  KIRQL v8; // bl

  AoAc = a1->AoAc;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
  *((_DWORD *)AoAc + 94) = a2 != 0 ? 4 : 0;
  KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v5);
  if ( a2 )
  {
    v7 = a1->AoAc;
    NdisTraceLoggingUnexpectedAoAcError(a1);
    *((_WORD *)v7 + 225) = *((_WORD *)v7 + 224);
    *((_WORD *)v7 + 224) = 2;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Lq(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xEu,
        0x17u,
        (LPGUID)&WPP_1cdba23956c23e7115893e836b18f005_Traceguids,
        a2,
        a1);
    }
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
    if ( (unsigned int)(*((_DWORD *)AoAc + 16) - 2) <= 1 )
    {
      *((_DWORD *)AoAc + 16) = 0;
      ndisAoAcActiveRefSubtract((__int64)AoAc, 0, 1);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v8);
  }
  else
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qZ(
        WPP_GLOBAL_Control->AutoLogContext,
        v6,
        9u,
        0x16u,
        (LPGUID)&WPP_1cdba23956c23e7115893e836b18f005_Traceguids,
        (char)a1,
        &a1->pAdapterInstanceName->Length);
    }
    if ( a1->SelectiveSuspend )
    {
      ndisSelectiveSuspendClearStop(a1, 7);
    }
    ndisSetTempRefTimer(a1, ndisNicQuietWakeTimeout);
  }
  ndisAoAcCompleteQueuedIrps(a1, a2);
}
