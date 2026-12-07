/*
 * XREFs of ?ndisAoAcWakeWorkItem@@YAXPEAU_NDIS_WORK_ITEM@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisAoAcActiveRefIncrement@@YAJPEAU_NDIS_MINIPORT_AOAC@@W4_NDIS_PM_COMPONENT_ID@@@Z
 *     ?ndisCancelIdleRequestSync@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KKE@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisRequestDevicePowerD0@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?NdisTraceLoggingUnexpectedAoAcError@@YAXPEAU_NDIS_MINIPORT_BLOCK@@GJ@Z
 *     ?ndisUpdateMiniportCsTrafficStatistics@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_CS_TRAFFIC_STATS@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     WPP_RECORDER_SF_Lq
 *     WPP_RECORDER_SF_qd
 */

void __fastcall ndisAoAcWakeWorkItem(struct _NDIS_WORK_ITEM *a1, struct _NDIS_MINIPORT_BLOCK *a2)
{
  __int64 AoAc; // rbx
  KIRQL v4; // al
  bool v5; // zf
  KIRQL v6; // si
  bool v7; // cf
  int v8; // esi
  struct _NDIS_MINIPORT_AOAC *v9; // rbx
  char v10[8]; // [rsp+28h] [rbp-30h]
  int v11; // [rsp+30h] [rbp-28h]

  AoAc = (__int64)a2->AoAc;
  if ( a2->SelectiveSuspend && (a2->PnPFlags & 0x60) == 0x60 && (unsigned int)(a2->DeviceCaps.DeviceWake - 2) <= 2 )
  {
    ndisWaitForKernelObject((void *)(AoAc + 416));
    ndisCancelIdleRequestSync(a2, 7u, 0, 0);
  }
  ndisWaitForKernelObject((void *)(AoAc + 392));
  ndisUpdateMiniportCsTrafficStatistics(a2, 2);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
  v5 = *(_DWORD *)(AoAc + 376) == 2;
  v6 = v4;
  *(_BYTE *)(AoAc + 288) = 0;
  if ( v5 )
  {
    *(_DWORD *)(AoAc + 376) = 3;
    KeClearEvent(&a2->PowerD0CompleteEvent);
    *(_DWORD *)(AoAc + 64) = 3;
    ++*(_DWORD *)(AoAc + 808);
    *(_QWORD *)(AoAc + 456) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *(_BYTE *)(AoAc + 464) = 1;
    v7 = *(_BYTE *)(AoAc + 1073) != 0;
    *(_QWORD *)(AoAc + 832) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v5 = *(_WORD *)(AoAc + 290) == 20;
    *(_QWORD *)(AoAc + 840) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart & -(__int64)v7;
    if ( v5 )
    {
      ++*(_DWORD *)(AoAc + 848);
    }
    ndisAoAcActiveRefIncrement(AoAc, 0);
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v11 = *(_DWORD *)(AoAc + 52);
      WPP_RECORDER_SF_qd(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x24u,
        (LPGUID)&WPP_1cdba23956c23e7115893e836b18f005_Traceguids,
        a2,
        v11);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v6);
    v8 = ndisRequestDevicePowerD0(a2, (enum _NDIS_MINIPORT_EVENT)*(_WORD *)(AoAc + 290));
    if ( v8 != 259 )
    {
      v9 = a2->AoAc;
      NdisTraceLoggingUnexpectedAoAcError(a2);
      *((_WORD *)v9 + 225) = *((_WORD *)v9 + 224);
      *((_WORD *)v9 + 224) = 7;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v10 = v8;
        WPP_RECORDER_SF_Lq(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xEu,
          0x25u,
          (LPGUID)&WPP_1cdba23956c23e7115893e836b18f005_Traceguids,
          *(_QWORD *)v10,
          a2);
      }
    }
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v4);
  }
  ndisDereferenceMiniport(a2, 4u);
}
