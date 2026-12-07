/*
 * XREFs of Isoch_MapStage
 * Callers:
 *     Isoch_MappingLoop
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 *     Debug_FreAssertMsg
 *     Isoch_Stage_MapIntoRing
 *     Isoch_Stage_Release
 *     Isoch_Transfer_CompleteCancelable
 *     SecureDmaEnabler_PrepareMemoryForDma
 */

__int64 __fastcall Isoch_MapStage(__int64 a1)
{
  __int64 v1; // rdi
  char v2; // r14
  __int64 v4; // rbp
  _QWORD *v5; // rcx
  __int64 v6; // r15
  __int64 v7; // rsi
  __int64 v8; // r12
  int v9; // esi
  int v10; // r8d
  bool v11; // zf
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v16; // rax
  int v17; // ecx
  __int128 v18; // xmm0
  bool v19; // [rsp+38h] [rbp-30h]

  v1 = *(_QWORD *)(a1 + 376);
  v2 = 0;
  v4 = *(_QWORD *)v1;
  *(_DWORD *)(a1 + 360) = 0;
  if ( !*(_BYTE *)(a1 + 288) )
  {
    v5 = *(_QWORD **)(a1 + 40);
    v6 = *(_QWORD *)(v4 + 48);
    v7 = *(_QWORD *)(v5[12] + 24LL);
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 248))(WdfDriverGlobals, *v5);
    if ( KeGetCurrentIrql() != 2 )
    {
      v2 = Controller_RaiseAndTrackIrql(*(_QWORD *)(a1 + 40));
    }
    v19 = (*(_BYTE *)(v6 + 32) & 1) == 0;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _DWORD, void *, __int64, bool))(*(_QWORD *)(v7 + 8) + 88LL))(
           v7,
           v8,
           *(_QWORD *)(v1 + 64),
           *(_QWORD *)(*(_QWORD *)(v1 + 64) + 32LL) + *(unsigned int *)(*(_QWORD *)(v1 + 64) + 44LL),
           *(_DWORD *)(v1 + 52),
           &Isoch_EvtDmaCallback,
           v1,
           v19);
    if ( v2 && KeGetCurrentIrql() == 2 )
    {
      Controller_LowerAndTrackIrql(*(_QWORD **)(a1 + 40));
    }
    if ( v9 < 0 )
    {
      goto LABEL_6;
    }
    if ( _InterlockedXor((volatile signed __int32 *)(a1 + 348), 1u) )
    {
      return 2LL;
    }
    return *(_DWORD *)(a1 + 360) != 0 ? 4 : 0;
  }
  v10 = *(_DWORD *)(a1 + 304);
  v11 = v10 == -1;
  v12 = (unsigned int)(v10 + 1);
  *(_DWORD *)(a1 + 304) = v12;
  if ( v11 )
  {
    *(_DWORD *)(a1 + 304) = 1;
    v12 = 1LL;
  }
  *(_DWORD *)(v1 + 160) = v12;
  v13 = *(_QWORD *)(v4 + 48);
  if ( *(_WORD *)(v13 + 2) != 56 )
  {
    switch ( *(_WORD *)(v13 + 2) )
    {
      case '9':
      case ':':
        v14 = *(_QWORD *)(v1 + 72);
        v16 = (unsigned int)(*(_DWORD *)(v4 + 88) + *(_DWORD *)(v4 + 92));
        v17 = *(_DWORD *)(v1 + 52);
        *(_OWORD *)(v1 + 128) = 0LL;
        *(_OWORD *)(v1 + 144) = 0LL;
        *(_DWORD *)(v1 + 136) = v17;
        *(_DWORD *)(v1 + 132) = v16;
        *(_DWORD *)v14 = 1;
        *(_QWORD *)(v14 + 16) = v16;
        *(_DWORD *)(v14 + 24) = v17;
        *(_DWORD *)(v1 + 140) = v12;
        v18 = *(_OWORD *)(v13 + 36);
        *(_DWORD *)(v1 + 128) = 2;
        *(_OWORD *)(v1 + 144) = v18;
        goto LABEL_19;
      default:
        break;
    }
  }
  if ( (int)SecureDmaEnabler_PrepareMemoryForDma(
              *(_QWORD *)(*(_QWORD *)(a1 + 40) + 104LL),
              *(_MDL **)(v1 + 64),
              v12,
              *(_DWORD *)(v1 + 52),
              v12,
              (_OWORD *)(v1 + 128),
              *(_QWORD *)(v1 + 72)) >= 0 )
  {
LABEL_19:
    LOBYTE(v14) = **(_DWORD **)(v1 + 72) == 1;
    Debug_FreAssertMsg(
      "ScatterGatherList->NumberOfElements must be 1",
      v14,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\isoch.c",
      3946LL);
    Isoch_Stage_MapIntoRing(v1);
    return *(_DWORD *)(a1 + 360) != 0 ? 4 : 0;
  }
  *(_DWORD *)(v1 + 160) = 0;
LABEL_6:
  *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  Isoch_Stage_Release(a1, (unsigned __int8 *)v1);
  if ( *(_DWORD *)(v4 + 112) == *(_DWORD *)(v4 + 116) )
  {
    Isoch_Transfer_CompleteCancelable(a1, (__int64 *)v4, -1, -1073737728, 0, 0);
  }
  else
  {
    *(_DWORD *)(v4 + 108) = *(_DWORD *)(v4 + 96) - *(_DWORD *)(v4 + 104);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
  return 1LL;
}
