/*
 * XREFs of Isoch_CompleteStaleTransfers
 * Callers:
 *     Isoch_ProcessTransferEventWithED0
 * Callees:
 *     Isoch_Stage_FreeScatterGatherList
 *     Isoch_Transfer_CompleteCancelable
 *     StageQueue_ForwardScanGetNextStage
 *     StageQueue_Release
 *     TR_ReleaseSegments
 *     WPP_RECORDER_SF_DDqD
 */

__int64 *__fastcall Isoch_CompleteStaleTransfers(__int64 a1, __int64 *a2)
{
  KSPIN_LOCK *v3; // r14
  __int64 **v5; // rsi
  __int64 *v6; // rbx
  __int64 *v7; // r15
  __int64 v8; // rcx
  __int64 *v9; // rax
  __int64 **v10; // rcx
  __int64 *v11; // rax
  __int64 v12; // rbx
  __int64 *result; // rax
  int v14; // r15d
  __int64 v15; // rax
  __int64 v16; // r13
  unsigned __int8 *NextStage; // rax
  unsigned __int8 *v18; // rsi
  __int64 v19; // [rsp+28h] [rbp-38h]
  __int64 v20; // [rsp+30h] [rbp-30h]
  __int64 v21; // [rsp+40h] [rbp-20h]
  __int64 v22; // [rsp+50h] [rbp-10h] BYREF
  __int64 *v23; // [rsp+58h] [rbp-8h]

  v23 = &v22;
  v3 = (KSPIN_LOCK *)(a1 + 96);
  v22 = (__int64)&v22;
  v5 = (__int64 **)(a1 + 384);
  *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v6 = *v5;
  if ( *v5 != (__int64 *)v5 )
  {
    while ( 1 )
    {
      if ( v6 == a2 )
      {
        goto LABEL_9;
      }
      v7 = (__int64 *)*v6;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v8 = *(_QWORD *)(a1 + 56);
        LODWORD(v21) = *(_DWORD *)(v6[6] + 128);
        LODWORD(v20) = *(_DWORD *)(v8 + 144);
        LODWORD(v19) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL);
        WPP_RECORDER_SF_DDqD(
          *(PVOID *)(v8 + 80),
          4u,
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL),
          0x17u,
          (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
          v19,
          v20,
          v6[3],
          v21);
      }
      v9 = (__int64 *)*v6;
      if ( *(__int64 **)(*v6 + 8) != v6 )
      {
        break;
      }
      v10 = (__int64 **)v6[1];
      if ( *v10 != v6 )
      {
        break;
      }
      *v10 = v9;
      v9[1] = (__int64)v10;
      v11 = v23;
      if ( (__int64 *)*v23 != &v22 )
      {
        break;
      }
      v6[1] = (__int64)v23;
      *v6 = (__int64)&v22;
      *v11 = (__int64)v6;
      v23 = v6;
      v6 = v7;
      if ( v7 == (__int64 *)v5 )
      {
        goto LABEL_9;
      }
    }
LABEL_18:
    __fastfail(3u);
  }
LABEL_9:
  while ( 1 )
  {
    KeReleaseSpinLock(v3, *(_BYTE *)(a1 + 104));
    v12 = v22;
    result = &v22;
    if ( (__int64 *)v22 == &v22 )
    {
      return result;
    }
    v14 = 0;
    if ( *(__int64 **)(v22 + 8) != &v22 )
    {
      goto LABEL_18;
    }
    v15 = *(_QWORD *)v22;
    if ( *(_QWORD *)(*(_QWORD *)v22 + 8LL) != v22 )
    {
      goto LABEL_18;
    }
    v22 = *(_QWORD *)v22;
    *(_QWORD *)(v15 + 8) = &v22;
    *(_BYTE *)(v12 + 133) = *(_BYTE *)(v12 + 132);
    *(_BYTE *)(v12 + 134) = *(_BYTE *)(v12 + 130);
    *(_QWORD *)(v12 + 8) = v12;
    *(_QWORD *)v12 = v12;
    while ( 1 )
    {
      NextStage = StageQueue_ForwardScanGetNextStage((unsigned __int8 *)(v12 + 128));
      v18 = NextStage;
      if ( !NextStage )
      {
        break;
      }
      Isoch_Stage_FreeScatterGatherList(a1, (__int64)NextStage);
      *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc(v3);
      v16 = *(_QWORD *)v18;
      if ( v18[56] )
      {
        IoFreeMdl(*((PMDL *)v18 + 8));
        *((_QWORD *)v18 + 8) = 0LL;
        v18[56] = 0;
      }
      TR_ReleaseSegments(a1, (const signed __int64 **)v18 + 1, 1);
      TR_ReleaseSegments(a1, (const signed __int64 **)v18 + 3, 0);
      StageQueue_Release((unsigned __int8 *)(v16 + 128), v18);
      KeReleaseSpinLock(v3, *(_BYTE *)(a1 + 104));
      ++v14;
    }
    *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc(v3);
    Isoch_Transfer_CompleteCancelable(a1, v12, -1, 0xFFFFFFFF, 1, 0);
    *(_DWORD *)(a1 + 376) -= v14;
  }
}
