/*
 * XREFs of ?ndisNicQuietCheckRef@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisAoAcTempRefWorkItem@@YAXPEAU_NDIS_WORK_ITEM@@PEAX@Z
 *     ndisDispatchRequest
 * Callees:
 *     ?ndisAoAcIsD0Required@@YAEPEAU_NDIS_MINIPORT_AOAC@@@Z
 *     ?ndisRequestNicQuiet@@YAJPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisSelectiveSuspendStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisSubmitIdleRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?NdisTraceLoggingUnexpectedAoAcError@@YAXPEAU_NDIS_MINIPORT_BLOCK@@GJ@Z
 *     ?ndisUpdateCsSpuriousWakeStats@@YAXPEAU_NDIS_MINIPORT_AOAC@@W4_NDIS_PM_WAKE_REASON_TYPE@@@Z
 *     WPP_RECORDER_SF_Lq
 */

__int64 __fastcall ndisNicQuietCheckRef(struct _NDIS_MINIPORT_BLOCK *a1)
{
  struct _NDIS_MINIPORT_AOAC *AoAc; // rdi
  KIRQL v3; // bl
  KSPIN_LOCK *v4; // rcx
  KIRQL v5; // al
  int v6; // ebp
  unsigned int v7; // esi
  struct _NDIS_MINIPORT_AOAC *v8; // rbx
  KIRQL v9; // al
  KIRQL v10; // bl

  AoAc = a1->AoAc;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
  if ( !ndisAoAcIsD0Required(AoAc) && !*((_DWORD *)AoAc + 94) )
  {
    *((_DWORD *)AoAc + 94) = 1;
    KeClearEvent((PRKEVENT)((char *)AoAc + 392));
    KeClearEvent((PRKEVENT)((char *)AoAc + 416));
    if ( *((_QWORD *)AoAc + 104) )
    {
      *((_QWORD *)AoAc + 102) += *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *((_QWORD *)AoAc + 104);
      *((_QWORD *)AoAc + 104) = 0LL;
    }
    if ( (*((_DWORD *)AoAc + 97) & 1) != 0 && a1->LastWakeReason == 65534 )
    {
      ++*((_DWORD *)AoAc + 213);
      ndisUpdateCsSpuriousWakeStats(AoAc, 0xFFFEu);
    }
    *((_DWORD *)AoAc + 97) = 0;
    *((_DWORD *)AoAc + 269) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v3);
    if ( a1->SelectiveSuspend
      && (ndisSelectiveSuspendStop(a1, 7), a1->SelectiveSuspend)
      && (a1->PnPFlags & 0x60) == 0x60
      && (unsigned int)(a1->DeviceCaps.DeviceWake - 2) <= 2 )
    {
      v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
      *((_BYTE *)AoAc + 384) = 0;
      KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v5);
      v6 = ndisSubmitIdleRequest(a1, 1u);
      if ( v6 == 259 )
      {
        v7 = 0;
LABEL_19:
        KeSetEvent((PRKEVENT)((char *)AoAc + 416), 0, 0);
        return v7;
      }
      v8 = a1->AoAc;
      NdisTraceLoggingUnexpectedAoAcError(a1);
      *((_WORD *)v8 + 225) = *((_WORD *)v8 + 224);
      *((_WORD *)v8 + 224) = 3;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Lq(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xEu,
          0x1Cu,
          (LPGUID)&WPP_1cdba23956c23e7115893e836b18f005_Traceguids,
          v6,
          a1);
      }
      v7 = -1073741823;
    }
    else
    {
      v7 = ndisRequestNicQuiet(a1, 0);
      if ( !v7 )
      {
        goto LABEL_19;
      }
    }
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
    *((_DWORD *)AoAc + 94) = 4;
    v10 = v9;
    KeSetEvent((PRKEVENT)((char *)AoAc + 392), 0, 0);
    KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v10);
    goto LABEL_19;
  }
  if ( (unsigned int)(*((_DWORD *)AoAc + 94) - 1) <= 1 && *((_QWORD *)AoAc + 105) )
  {
    *((_QWORD *)AoAc + 103) += *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *((_QWORD *)AoAc + 105);
    *((_QWORD *)AoAc + 105) = 0LL;
  }
  KeReleaseSpinLock(v4, v3);
  return 0LL;
}
