/*
 * XREFs of Isoch_MapStage
 * Callers:
 *     Isoch_MappingLoop
 *     Isoch_ProcessTransferEventWithED1
 *     Isoch_WdfEvtIoQueueReadyNotification
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 *     Isoch_Stage_MapIntoRing
 *     Isoch_Transfer_CompleteCancelable
 *     SecureDmaEnabler_PrepareMemoryForDma
 *     StageQueue_Release
 *     TR_ReleaseSegments
 *     WPP_RECORDER_SF_sds
 */

__int64 __fastcall Isoch_MapStage(__int64 a1)
{
  __int64 v1; // rdi
  char v2; // r14
  __int64 v4; // rbp
  _QWORD *v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // r15
  __int64 v8; // r12
  int v9; // esi
  __int64 result; // rax
  int v11; // r8d
  bool v12; // zf
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rax
  int v17; // ecx
  __int128 v18; // xmm0
  __int64 v19; // r14
  int v20; // [rsp+20h] [rbp-48h]
  bool v21; // [rsp+38h] [rbp-30h]

  v1 = *(_QWORD *)(a1 + 368);
  v2 = 0;
  v4 = *(_QWORD *)v1;
  *(_DWORD *)(a1 + 352) = 0;
  if ( *(_BYTE *)(a1 + 280) )
  {
    v11 = *(_DWORD *)(a1 + 296);
    v12 = v11 == -1;
    v13 = (unsigned int)(v11 + 1);
    *(_DWORD *)(a1 + 296) = v13;
    if ( v12 )
    {
      *(_DWORD *)(a1 + 296) = 1;
      v13 = 1LL;
    }
    *(_DWORD *)(v1 + 160) = v13;
    v14 = *(_QWORD *)(v4 + 48);
    switch ( *(_WORD *)(v14 + 2) )
    {
      case '9':
      case ':':
        v15 = *(_QWORD *)(v1 + 72);
        v16 = (unsigned int)(*(_DWORD *)(v4 + 88) + *(_DWORD *)(v4 + 92));
        v17 = *(_DWORD *)(v1 + 52);
        *(_OWORD *)(v1 + 128) = 0LL;
        *(_OWORD *)(v1 + 144) = 0LL;
        *(_DWORD *)(v1 + 136) = v17;
        *(_DWORD *)(v1 + 132) = v16;
        *(_DWORD *)v15 = 1;
        *(_QWORD *)(v15 + 16) = v16;
        *(_DWORD *)(v15 + 24) = v17;
        *(_DWORD *)(v1 + 140) = v13;
        v18 = *(_OWORD *)(v14 + 36);
        *(_DWORD *)(v1 + 128) = 2;
        *(_OWORD *)(v1 + 144) = v18;
        goto LABEL_15;
      default:
        if ( (int)SecureDmaEnabler_PrepareMemoryForDma(
                    *(_QWORD *)(*(_QWORD *)(a1 + 40) + 104LL),
                    *(_MDL **)(v1 + 64),
                    v13,
                    *(_DWORD *)(v1 + 52),
                    v13,
                    (_OWORD *)(v1 + 128),
                    *(_QWORD *)(v1 + 72)) < 0 )
        {
          *(_DWORD *)(v1 + 160) = 0;
          goto LABEL_23;
        }
LABEL_15:
        if ( **(_DWORD **)(v1 + 72) != 1 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_sds(
              WPP_GLOBAL_Control->AutoLogContext,
              v15,
              v13,
              v14,
              v20,
              "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\isoch.c",
              240,
              "ScatterGatherList->NumberOfElements must be 1");
          }
          if ( !KdRefreshDebuggerNotPresent() )
          {
            __debugbreak();
          }
        }
        Isoch_Stage_MapIntoRing(v1);
        result = *(_DWORD *)(a1 + 352) != 0 ? 4 : 0;
        break;
    }
  }
  else
  {
    v5 = *(_QWORD **)(a1 + 40);
    v6 = *(_QWORD *)(v4 + 48);
    v7 = *(_QWORD *)(v5[12] + 24LL);
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 248))(WdfDriverGlobals, *v5);
    if ( KeGetCurrentIrql() != 2 )
    {
      v2 = Controller_RaiseAndTrackIrql(*(_QWORD *)(a1 + 40));
    }
    v21 = (*(_DWORD *)(v6 + 32) & 1) == 0;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _DWORD, void *, __int64, bool))(*(_QWORD *)(v7 + 8) + 88LL))(
           v7,
           v8,
           *(_QWORD *)(v1 + 64),
           *(_QWORD *)(*(_QWORD *)(v1 + 64) + 32LL) + *(unsigned int *)(*(_QWORD *)(v1 + 64) + 44LL),
           *(_DWORD *)(v1 + 52),
           &Isoch_EvtDmaCallback,
           v1,
           v21);
    if ( v2 && KeGetCurrentIrql() == 2 )
    {
      Controller_LowerAndTrackIrql(*(_QWORD **)(a1 + 40));
    }
    if ( v9 < 0 )
    {
LABEL_23:
      *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
      v19 = *(_QWORD *)v1;
      if ( *(_BYTE *)(v1 + 56) )
      {
        IoFreeMdl(*(PMDL *)(v1 + 64));
        *(_QWORD *)(v1 + 64) = 0LL;
        *(_BYTE *)(v1 + 56) = 0;
      }
      TR_ReleaseSegments(a1, (const signed __int64 **)(v1 + 8), 1);
      TR_ReleaseSegments(a1, (const signed __int64 **)(v1 + 24), 0);
      StageQueue_Release((unsigned __int8 *)(v19 + 128), (unsigned __int8 *)v1);
      if ( *(_DWORD *)(v4 + 112) == *(_DWORD *)(v4 + 116) )
      {
        Isoch_Transfer_CompleteCancelable(a1, v4, -1, 0xC0001000, 0, 0);
      }
      else
      {
        *(_DWORD *)(v4 + 108) = *(_DWORD *)(v4 + 96) - *(_DWORD *)(v4 + 104);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
      return 1LL;
    }
    else if ( _InterlockedXor((volatile signed __int32 *)(a1 + 340), 1u) )
    {
      return 2LL;
    }
    else if ( *(_DWORD *)(a1 + 352) )
    {
      return 4LL;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
