/*
 * XREFs of Isoch_ProcessTransferRingEmptyEvent
 * Callers:
 *     Isoch_ProcessTransferEventWithED0
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_GetFrameNumber
 *     ESM_AddEsmEvent
 *     Isoch_MapTransfers
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_DDDL
 */

void __fastcall Isoch_ProcessTransferRingEmptyEvent(__int64 a1, __int64 a2)
{
  char v4; // bp
  int FrameNumber; // esi
  KIRQL v6; // al
  int v7; // ecx
  unsigned int v8; // ecx
  int v9; // r9d
  KIRQL v10; // dl
  __int64 v11; // rcx
  int MessageGuid; // [rsp+20h] [rbp-48h]

  v4 = 0;
  FrameNumber = Controller_GetFrameNumber(*(_QWORD *)(a1 + 40), 1, 0LL, 0LL);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDDL(
      *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
      *(unsigned int *)(*(_QWORD *)(a1 + 56) + 160LL),
      *(unsigned __int8 *)(a2 + 11),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
      MessageGuid);
  }
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v7 = *(_DWORD *)(a1 + 336);
  ++*(_DWORD *)(a1 + 276);
  v8 = v7 & 0xFFFFFFEF;
  v9 = *(_DWORD *)(a1 + 384);
  *(_BYTE *)(a1 + 104) = v6;
  *(_DWORD *)(a1 + 336) = v8;
  if ( !v9 )
  {
    v8 &= ~0x20u;
    *(_DWORD *)(a1 + 336) = v8;
  }
  v10 = v6;
  if ( _bittest64((const signed __int64 *)(*(_QWORD *)(a1 + 40) + 736LL), 0x2Au)
    && v9
    && (v8 & 0x20) != 0
    && FrameNumber - *(_DWORD *)(a1 + 372) >= 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dD(
        *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
        4u,
        0xEu,
        0x27u,
        (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL));
      v10 = *(_BYTE *)(a1 + 104);
    }
    v4 = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), v10);
  if ( v4 )
  {
    v11 = *(_QWORD *)(a1 + 56);
    _m_prefetchw((const void *)(v11 + 32));
    if ( (_InterlockedOr((volatile signed __int32 *)(v11 + 32), 1u) & 1) == 0 )
    {
      ESM_AddEsmEvent(v11, 130);
    }
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)(a1 + 356), 1);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 108), 3, 4) == 4 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2560))(
        WdfDriverGlobals,
        *(_QWORD *)(a1 + 328),
        0LL);
      Isoch_MapTransfers(a1);
    }
  }
}
