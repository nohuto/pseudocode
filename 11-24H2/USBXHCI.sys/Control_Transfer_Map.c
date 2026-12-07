/*
 * XREFs of Control_Transfer_Map
 * Callers:
 *     Control_MapTransfer
 * Callees:
 *     _guard_dispatch_icall
 *     Control_Transfer_MapIntoRing
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 *     Debug_FreAssertMsg
 *     SecureDmaEnabler_PrepareMemoryForDma
 *     TR_EnsureInputBufferForTrbs
 *     WPP_RECORDER_SF_ddL
 */

__int64 __fastcall Control_Transfer_Map(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  int v5; // esi
  char v6; // r14
  __int64 v8; // rbp
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // r15
  int v16; // edi
  int v17; // r8d
  bool v18; // zf
  __int64 v19; // r8
  __int64 v20; // rax
  int v21; // r9d
  __int64 v22; // rdx
  __int64 v23; // rcx
  char v24[8]; // [rsp+28h] [rbp-40h]
  char v25[8]; // [rsp+30h] [rbp-38h]
  bool v26; // [rsp+38h] [rbp-30h]
  __int64 v27; // [rsp+38h] [rbp-30h]

  v4 = *(_QWORD *)(a1 + 360);
  v5 = 0;
  v6 = 0;
  v8 = *(_QWORD *)(v4 + 48);
  if ( *(_WORD *)(v8 + 2) == 50 && *(_DWORD *)(v8 + 56) )
  {
    *(_DWORD *)(v4 + 116) = 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 2552))(
      WdfDriverGlobals,
      *(_QWORD *)(a1 + 352),
      -10000LL * *(unsigned int *)(v8 + 56));
  }
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 128LL);
  if ( *(_DWORD *)(v9 + 24) <= 1u || (v12 = *(unsigned int *)(v8 + 64), (unsigned int)v12 >= *(_DWORD *)(v9 + 48)) )
  {
    v10 = 0LL;
  }
  else
  {
    v10 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 56) + 2 * v12);
  }
  *(_WORD *)(a1 + 112) = v10;
  if ( *(_BYTE *)(a1 + 288) )
  {
    v5 = TR_EnsureInputBufferForTrbs(a1, *(_DWORD *)(a1 + 196) + 1);
    if ( v5 < 0 )
    {
      return 3221225626LL;
    }
  }
  if ( *(_DWORD *)(v4 + 64) != 3 )
  {
LABEL_6:
    Control_Transfer_MapIntoRing(a1, v10, a3, a4);
    return (unsigned int)v5;
  }
  if ( *(_BYTE *)(a1 + 288) )
  {
    v17 = *(_DWORD *)(a1 + 304);
    v18 = v17 == -1;
    v19 = (unsigned int)(v17 + 1);
    *(_DWORD *)(a1 + 304) = v19;
    if ( v18 )
    {
      *(_DWORD *)(a1 + 304) = 1;
      v19 = 1LL;
    }
    v20 = *(_QWORD *)(v4 + 96);
    v21 = *(_DWORD *)(v4 + 104);
    *(_DWORD *)(v4 + 200) = v19;
    v5 = SecureDmaEnabler_PrepareMemoryForDma(
           *(_QWORD *)(*(_QWORD *)(a1 + 40) + 104LL),
           *(_MDL **)(v4 + 72),
           v19,
           v21,
           v19,
           (_OWORD *)(v4 + 168),
           v20);
    if ( v5 >= 0 )
    {
      LOBYTE(v22) = **(_DWORD **)(v4 + 96) == 1;
      Debug_FreAssertMsg(
        "ScatterGatherList->NumberOfElements must be 1",
        v22,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\control.c",
        2714LL);
      goto LABEL_6;
    }
    *(_DWORD *)(v4 + 200) = 0;
    Debug_FreAssertMsg(
      "SecureDmaEnabler_PrepareMemoryForDma has failed",
      0LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\control.c",
      2721LL);
    return (unsigned int)v5;
  }
  else
  {
    v13 = *(_QWORD **)(a1 + 40);
    v14 = *(_QWORD *)(v13[12] + 24LL);
    v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 248))(WdfDriverGlobals, *v13);
    if ( KeGetCurrentIrql() != 2 )
    {
      v6 = Controller_RaiseAndTrackIrql(*(_QWORD *)(a1 + 40));
    }
    v26 = (*(_BYTE *)(v8 + 32) & 1) == 0;
    v16 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _DWORD, void (__fastcall *)(__int64, __int64, __int64, __int64), __int64, bool))(*(_QWORD *)(v14 + 8) + 88LL))(
            v14,
            v15,
            *(_QWORD *)(v4 + 72),
            *(_QWORD *)(*(_QWORD *)(v4 + 72) + 32LL) + *(unsigned int *)(*(_QWORD *)(v4 + 72) + 44LL),
            *(_DWORD *)(v4 + 104),
            Control_EvtDmaCallback,
            a1,
            v26);
    if ( v6 && KeGetCurrentIrql() == 2 )
    {
      Controller_LowerAndTrackIrql(*(_QWORD **)(a1 + 40));
    }
    if ( v16 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = *(_QWORD *)(a1 + 56);
      LODWORD(v27) = v16;
      *(_DWORD *)v25 = *(_DWORD *)(v23 + 160);
      *(_DWORD *)v24 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
      WPP_RECORDER_SF_ddL(
        *(PVOID *)(v23 + 88),
        2u,
        0xEu,
        0x25u,
        (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
        *(_QWORD *)v24,
        *(_QWORD *)v25,
        v27);
    }
    return (unsigned int)v16;
  }
}
