/*
 * XREFs of ?ndisRequestNicActive@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4CallRunMode@@@Z
 * Callers:
 *     ?ndisAoAcStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@W4CallRunMode@@@Z
 *     ?ndisNicActiveAcquire@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@PEAU_NDIS_PM_NIC_ACTIVE@@PEAU_IRP@@@Z
 * Callees:
 *     ?ndisCancelIdleRequestSync@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KKE@Z
 *     ?ndisRequestDevicePowerD0@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisSelectiveSuspendClearStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?NdisTraceLoggingUnexpectedAoAcError@@YAXPEAU_NDIS_MINIPORT_BLOCK@@GJ@Z
 *     ?ndisUpdateMiniportCsTrafficStatistics@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_CS_TRAFFIC_STATS@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     WPP_RECORDER_SF_Lq
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisRequestNicActive(struct _NDIS_MINIPORT_BLOCK *a1, enum CallRunMode a2)
{
  struct _NDIS_MINIPORT_AOAC *AoAc; // rbx
  KIRQL v5; // al
  KIRQL v7; // al
  KIRQL v8; // si
  bool v9; // cf
  KIRQL v10; // si
  int v11; // eax
  unsigned int v12; // esi
  struct _NDIS_MINIPORT_AOAC *v13; // rbx

  AoAc = a1->AoAc;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
  if ( !*((_DWORD *)AoAc + 94) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v5);
    return 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v5);
  if ( a1->SelectiveSuspend && (a1->PnPFlags & 0x60) == 0x60 && (unsigned int)(a1->DeviceCaps.DeviceWake - 2) <= 2 )
  {
    ndisWaitForKernelObject((char *)AoAc + 416);
    ndisCancelIdleRequestSync(a1, 7u, 0, 0);
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
    v8 = v7;
    if ( !*((_BYTE *)AoAc + 384) )
    {
      *((_DWORD *)AoAc + 94) = 0;
      KeSetEvent((PRKEVENT)((char *)AoAc + 392), 0, 0);
      v9 = *((_BYTE *)AoAc + 1073) != 0;
      *((_QWORD *)AoAc + 104) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *((_QWORD *)AoAc + 105) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart & -(__int64)v9;
      KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v8);
      if ( a1->SelectiveSuspend )
      {
        ndisSelectiveSuspendClearStop(a1, 7);
      }
      return 0LL;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v7);
  }
  ndisWaitForKernelObject((char *)AoAc + 392);
  ndisUpdateMiniportCsTrafficStatistics(a1, 2);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
  v11 = *((_DWORD *)AoAc + 94);
  if ( v11 == 2 )
  {
    if ( !*((_BYTE *)AoAc + 387) )
    {
      *((_DWORD *)AoAc + 94) = 3;
      ++*((_DWORD *)AoAc + 202);
      v9 = *((_BYTE *)AoAc + 1073) != 0;
      *((_QWORD *)AoAc + 104) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *((_QWORD *)AoAc + 105) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart & -(__int64)v9;
      KeClearEvent(&a1->PowerD0CompleteEvent);
      KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v10);
      v12 = ndisRequestDevicePowerD0(a1, NdisMEventD0_NicActive);
      if ( v12 != 259 )
      {
        v13 = a1->AoAc;
        NdisTraceLoggingUnexpectedAoAcError(a1);
        *((_WORD *)v13 + 225) = *((_WORD *)v13 + 224);
        *((_WORD *)v13 + 224) = 1;
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Lq(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xEu,
            0x14u,
            (LPGUID)&WPP_1cdba23956c23e7115893e836b18f005_Traceguids,
            v12,
            a1);
        }
        return v12;
      }
LABEL_21:
      if ( a2 == RunSynchronous )
      {
        ndisWaitForKernelObject(&a1->PowerD0CompleteEvent);
        return 0;
      }
      return v12;
    }
  }
  else
  {
    if ( v11 != 4 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v10);
      v12 = 259;
      goto LABEL_21;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xEu,
        0x15u,
        (LPGUID)&WPP_1cdba23956c23e7115893e836b18f005_Traceguids,
        a1);
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v10);
  return (unsigned int)-1073741823;
}
