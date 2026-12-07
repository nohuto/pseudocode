/*
 * XREFs of Bulk_ProcessTransferEventWithED1
 * Callers:
 *     Bulk_EP_TransferEventHandler
 *     Endpoint_TransferEventHandler
 *     TR_TransferEventHandler
 * Callees:
 *     Bulk_FindStage
 *     Bulk_MapTransfers
 *     Bulk_ProcessTransferEventWithHaltedCompletion
 *     Bulk_ProcessTransferEventWithStoppedCompletion
 *     Bulk_Stage_FreeScatterGatherList
 *     Bulk_Transfer_CompleteCancelable
 *     Bulk_ValidateStagePointer
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalErrorEx
 *     Endpoint_HaltedCompletionCode
 *     ESM_AddEvent
 *     memmove
 *     StageQueue_Release
 *     TR_ReleaseSegments
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_DDDDD
 *     WPP_RECORDER_SF_DDDi
 *     WPP_RECORDER_SF_DDDqLDDi
 *     WPP_RECORDER_SF_DDDqqq
 */

char __fastcall Bulk_ProcessTransferEventWithED1(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  bool v5; // r13
  unsigned __int64 v6; // rsi
  char v7; // bl
  __int64 v8; // rdi
  __int64 v10; // rbx
  __int64 v11; // r8
  unsigned int v12; // ebp
  __int64 v13; // rcx
  int v14; // edx
  __int64 v15; // r10
  __int64 v16; // rax
  __int64 v17; // rbx
  signed __int64 v18; // rbx
  __int64 *v19; // r10
  KSPIN_LOCK *v20; // rcx
  int v21; // edx
  __int64 v22; // rax
  __int64 v23; // r14
  int v24; // eax
  int v25; // edx
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  int MessageGuid; // [rsp+20h] [rbp-88h]
  char v31[8]; // [rsp+28h] [rbp-80h]
  char v32[8]; // [rsp+30h] [rbp-78h]
  char v33[8]; // [rsp+38h] [rbp-70h]
  char v34[8]; // [rsp+40h] [rbp-68h]
  unsigned int v35; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v36; // [rsp+C0h] [rbp+18h] BYREF

  v4 = *a1;
  v5 = 0;
  v36 = 0LL;
  v6 = v4 & 0xFFFFFFFFFFFFFFFCuLL;
  v7 = 0;
  v8 = a2;
  if ( !a2 )
  {
    v10 = *(_QWORD *)v6;
    v8 = *(_QWORD *)(*(_QWORD *)v6 + 56LL);
LABEL_9:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDqLDDi(
        *(PVOID *)(*(_QWORD *)(v8 + 56) + 80LL),
        *((unsigned __int8 *)a1 + 15),
        *((unsigned __int8 *)a1 + 11),
        a1[1] & 0xFFFFFF,
        MessageGuid,
        *((_BYTE *)a1 + 15),
        HIWORD(*((_DWORD *)a1 + 3)) & 0x1F,
        *(_DWORD *)(v8 + 64),
        (char)a1);
    }
    v11 = *(unsigned int *)(v6 + 40);
    v12 = a1[1] & 0xFFFFFF;
    if ( v12 > (unsigned int)v11 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v13 = *(_QWORD *)(v8 + 56);
        *(_DWORD *)v34 = a1[1] & 0xFFFFFF;
        *(_DWORD *)v33 = *(_DWORD *)(v8 + 64);
        *(_DWORD *)v32 = *(_DWORD *)(v13 + 144);
        WPP_RECORDER_SF_DDDDD(
          *(PVOID *)(v13 + 80),
          3u,
          v11,
          0x38u,
          (LPGUID)&WPP_92c598da33ef340e00f5370896d293ba_Traceguids,
          *(_BYTE *)(*(_QWORD *)(v8 + 48) + 135LL),
          *(_QWORD *)v32,
          *(_QWORD *)v33,
          *(_QWORD *)v34,
          *(_DWORD *)(v6 + 40));
      }
      v12 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_QWORD *)v34 = *(_QWORD *)(v10 + 24);
      WPP_RECORDER_SF_DDDqqq(
        *(PVOID *)(*(_QWORD *)(v8 + 56) + 80LL),
        *(unsigned __int8 *)(*(_QWORD *)(v8 + 48) + 135LL),
        v11,
        a4,
        MessageGuid,
        *(_BYTE *)(*(_QWORD *)(v8 + 48) + 135LL),
        *(_DWORD *)(*(_QWORD *)(v8 + 56) + 144LL));
    }
    if ( Endpoint_HaltedCompletionCode(*(__m128i ***)(v8 + 56), *((unsigned __int8 *)a1 + 11)) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v34 = v14;
        *(_DWORD *)v33 = *(_DWORD *)(v8 + 64);
        *(_DWORD *)v32 = *(_DWORD *)(v15 + 144);
        *(_DWORD *)v31 = *(unsigned __int8 *)(*(_QWORD *)(v8 + 48) + 135LL);
        WPP_RECORDER_SF_DDDD(
          *(PVOID *)(v15 + 80),
          2u,
          0xEu,
          0x3Au,
          (LPGUID)&WPP_92c598da33ef340e00f5370896d293ba_Traceguids,
          *(_QWORD *)v31,
          *(_QWORD *)v32,
          *(_QWORD *)v33,
          *(_QWORD *)v34);
      }
      Bulk_ProcessTransferEventWithHaltedCompletion(v8, v6, *((unsigned __int8 *)a1 + 11), v12);
      goto LABEL_45;
    }
    if ( (unsigned __int8)(v14 - 26) > 2u )
    {
      *(_DWORD *)(v10 + 108) += v12;
      v22 = *(_QWORD *)(v10 + 48);
      *(_DWORD *)(v10 + 68) = v14;
      if ( (*(_DWORD *)(v22 + 32) & 1) != 0 && *(_DWORD *)(v10 + 76) == 2 )
      {
        memmove(*(void **)(v6 + 64), *(const void **)(*(_QWORD *)(v6 + 72) + 16LL), v12);
      }
      Bulk_Stage_FreeScatterGatherList(v8, v6);
      *(_BYTE *)(v8 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 96));
      v23 = *(_QWORD *)v6;
      if ( *(_BYTE *)(v6 + 44) )
      {
        IoFreeMdl(*(PMDL *)(v6 + 48));
        *(_QWORD *)(v6 + 48) = 0LL;
        *(_BYTE *)(v6 + 44) = 0;
      }
      TR_ReleaseSegments(v8, (const signed __int64 **)(v6 + 8), 1);
      TR_ReleaseSegments(v8, (const signed __int64 **)(v6 + 24), 0);
      StageQueue_Release((unsigned __int8 *)(v23 + 128), (unsigned __int8 *)v6);
      ++*(_DWORD *)(v10 + 116);
      if ( *(_DWORD *)(v10 + 68) == 13 || *(_DWORD *)(v10 + 112) == *(_DWORD *)(v10 + 104) )
      {
        Bulk_Transfer_CompleteCancelable(v8, v10, 0xFFFFFFFF, 0);
      }
      --*(_DWORD *)(v8 + 348);
      v24 = *(_DWORD *)(v8 + 352);
      if ( v24 )
      {
        v25 = v24 - 1;
        v26 = *(_DWORD *)(v8 + 324);
        *(_DWORD *)(v8 + 352) = v25;
        if ( (v26 & 2) != 0 )
        {
          v5 = v25 == 0;
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 96), *(_BYTE *)(v8 + 104));
      if ( !v5 )
      {
        goto LABEL_45;
      }
      v27 = *(_QWORD *)(v8 + 56);
      if ( *(_BYTE *)(v27 + 37) )
      {
        v28 = *(_QWORD *)(v27 + 136);
        if ( _InterlockedIncrement((volatile signed __int32 *)(v28 + 20)) != *(_DWORD *)(v28 + 8) )
        {
          goto LABEL_45;
        }
      }
      v20 = (KSPIN_LOCK *)(v27 + 296);
      v21 = 150;
    }
    else
    {
      v16 = *(_QWORD *)(v6 + 96);
      v17 = 16LL * *(unsigned int *)(v6 + 104);
      v35 = 0;
      v18 = *(_QWORD *)(v16 + 24) + v17;
      *(_BYTE *)(v8 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 96));
      if ( Bulk_FindStage(v8, v18, &v36, &v35) && v36 == v6 )
      {
        Bulk_ProcessTransferEventWithStoppedCompletion(v8, (__int64 *)v6, *((unsigned __int8 *)a1 + 11), v12, v35);
      }
      *(_DWORD *)(v8 + 324) |= 8u;
      KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 96), *(_BYTE *)(v8 + 104));
      v19 = *(__int64 **)(v8 + 56);
      _m_prefetchw(v19 + 4);
      if ( (_InterlockedOr((volatile signed __int32 *)v19 + 8, 0x10u) & 0x10) != 0 )
      {
        Controller_HwVerifierBreakIfEnabled(
          *v19,
          v19[1],
          v19[3],
          0x2000000LL,
          "Received duplicate Stopped Transfer Events",
          0LL,
          0LL);
LABEL_45:
        v7 = 1;
        goto LABEL_46;
      }
      _m_prefetchw(v19 + 4);
      if ( (_InterlockedXor((volatile signed __int32 *)v19 + 8, 8u) & 8) == 0 )
      {
        goto LABEL_45;
      }
      v20 = (KSPIN_LOCK *)(v19 + 37);
      v21 = 118;
    }
    ESM_AddEvent(v20, v21);
    goto LABEL_45;
  }
  if ( Bulk_ValidateStagePointer(a2, (unsigned __int8 *)v6) )
  {
    v10 = *(_QWORD *)v6;
    goto LABEL_9;
  }
  if ( !*(_DWORD *)(v8 + 64) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDi(*(PVOID *)(*(_QWORD *)(v8 + 56) + 80LL), 2u, *((_WORD *)a1 + 7) & 0x1F, 0x36u, MessageGuid);
    }
    Controller_ReportFatalErrorEx(
      *(_QWORD *)(v8 + 40),
      2u,
      4126,
      0LL,
      0LL,
      *(_QWORD *)(v8 + 48),
      *(_QWORD *)(v8 + 56),
      v8);
  }
LABEL_46:
  _InterlockedExchange((volatile __int32 *)(v8 + 340), 1);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 108), 3, 2) == 2 )
  {
    Bulk_MapTransfers(v8);
  }
  return v7;
}
