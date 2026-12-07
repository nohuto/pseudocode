/*
 * XREFs of Isoch_Transfer_CompleteCancelable
 * Callers:
 *     Isoch_CompleteStaleTransfers
 *     Isoch_CompleteTransfers
 *     Isoch_MapStage
 *     Isoch_PrepareStage
 *     Isoch_ProcessTransferEventWithED1
 *     Isoch_RetrieveNextStage
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Isoch_Transfer_PrepareForCompletion
 *     TR_QueueDpcForTransferCompletion
 *     WPP_RECORDER_SF_DDqd
 */

char __fastcall Isoch_Transfer_CompleteCancelable(__int64 a1, __int64 a2, int a3, unsigned int a4, char a5, char a6)
{
  __int64 *v6; // rax
  unsigned int v8; // ebx
  __int64 v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  _QWORD *v14; // rax
  int v15; // eax
  __int64 v16; // rsi
  __int64 *v17; // rcx
  KIRQL v18; // bl
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  v6 = (__int64 *)&retaddr;
  v8 = a4;
  if ( *(_DWORD *)(a2 + 64) == 1 )
  {
    v13 = *(_QWORD *)a2;
    v14 = *(_QWORD **)(a2 + 8);
    if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) != a2 || *v14 != a2 )
    {
      goto LABEL_23;
    }
    *v14 = v13;
    *(_QWORD *)(v13 + 8) = v14;
    v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 2048))(
            WdfDriverGlobals,
            *(_QWORD *)(a2 + 24));
    if ( v15 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDqd(
          *(PVOID *)(*(_QWORD *)(a1 + 56) + 80LL),
          4u,
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL),
          0x11u,
          (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 56) + 144LL),
          *(_QWORD *)(a2 + 24),
          v15);
      }
      v16 = a1 + 400;
      *(_DWORD *)(a2 + 64) = 2;
      v6 = *(__int64 **)(v16 + 8);
      if ( *v6 == v16 )
      {
        *(_QWORD *)a2 = v16;
        *(_QWORD *)(a2 + 8) = v6;
        *v6 = a2;
        *(_QWORD *)(v16 + 8) = a2;
        return (char)v6;
      }
      goto LABEL_23;
    }
    *(_DWORD *)(a2 + 64) = 0;
  }
  else if ( *(_DWORD *)(a2 + 64) == 3 )
  {
    if ( !a5 )
    {
      return (char)v6;
    }
    v11 = *(_QWORD *)a2;
    v12 = *(_QWORD **)(a2 + 8);
    v8 = -1073676288;
    if ( a4 != -1 )
    {
      v8 = a4;
    }
    if ( *(_QWORD *)(v11 + 8) != a2 || *v12 != a2 )
    {
      goto LABEL_23;
    }
    *v12 = v11;
    *(_QWORD *)(v11 + 8) = v12;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
  Isoch_Transfer_PrepareForCompletion(a1, a2, a3, v8);
  if ( !a6 )
  {
    v18 = KfRaiseIrql(2u);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01023 + 2104))(
      WdfDriverGlobals,
      *(_QWORD *)(a2 + 24),
      *(unsigned int *)(a2 + 68));
    KeLowerIrql(v18);
    goto LABEL_22;
  }
  *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v17 = *(__int64 **)(a1 + 424);
  if ( *v17 != a1 + 416 )
  {
LABEL_23:
    __fastfail(3u);
  }
  *(_QWORD *)(a2 + 8) = v17;
  *(_QWORD *)a2 = a1 + 416;
  *v17 = a2;
  *(_QWORD *)(a1 + 424) = a2;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
  TR_QueueDpcForTransferCompletion(a1);
LABEL_22:
  LOBYTE(v6) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  *(_BYTE *)(a1 + 104) = (_BYTE)v6;
  return (char)v6;
}
