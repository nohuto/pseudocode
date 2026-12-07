/*
 * XREFs of Control_ProcessTransferEventWithED1
 * Callers:
 *     Control_EP_TransferEventHandler
 *     Endpoint_TransferEventHandler
 *     TR_TransferEventHandler
 * Callees:
 *     Control_Transfer_CompleteCancelable
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalErrorEx
 *     Endpoint_HaltedCompletionCode
 *     ESM_AddEvent
 *     memmove
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_DDiqq
 *     WPP_RECORDER_SF_DDqLDDi
 *     WPP_RECORDER_SF_DDqq
 */

__int64 __fastcall Control_ProcessTransferEventWithED1(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // r12
  unsigned __int64 v4; // rsi
  __int64 v5; // rdi
  unsigned __int8 v7; // r13
  const GUID *v8; // r8
  __int64 v9; // rcx
  unsigned int v10; // r15d
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // edx
  __int64 *v15; // r10
  const char *v16; // rax
  int v17; // edx
  KSPIN_LOCK *v18; // rcx
  bool v19; // zf
  int v20; // eax
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rax
  KSPIN_LOCK *v24; // rcx
  int v25; // edx
  int v26; // eax
  int v27; // eax
  int MessageGuid; // [rsp+20h] [rbp-68h]
  char v30[8]; // [rsp+28h] [rbp-60h]
  char v31[8]; // [rsp+30h] [rbp-58h]
  char v32[8]; // [rsp+38h] [rbp-50h]
  char v33[8]; // [rsp+40h] [rbp-48h]

  v2 = *(_QWORD *)a1;
  v3 = *(_QWORD *)a1 & 4LL;
  v4 = *(_QWORD *)a1 & 0xFFFFFFFFFFFFFFF8uLL;
  v5 = a2;
  v7 = 1;
  if ( a2 )
  {
    if ( v4 != *(_QWORD *)(a2 + 344) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDiqq(
          *(PVOID *)(*(_QWORD *)(a2 + 56) + 80LL),
          HIBYTE(*(_DWORD *)(a1 + 12)),
          v2,
          0x13u,
          MessageGuid,
          HIBYTE(*(_DWORD *)(a1 + 12)));
      }
      Controller_ReportFatalErrorEx(
        *(_QWORD *)(v5 + 40),
        2u,
        4126,
        0LL,
        0LL,
        *(_QWORD *)(v5 + 48),
        *(_QWORD *)(v5 + 56),
        v5);
      return 0;
    }
  }
  else
  {
    v5 = *(_QWORD *)(v4 + 56);
    if ( v4 != *(_QWORD *)(v5 + 344) && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)&v33[4] = (*(_QWORD *)a1 & 0xFFFFFFFFFFFFFFF8uLL) >> 32;
      *(_DWORD *)&v32[4] = HIDWORD(*(_QWORD *)a1);
      WPP_RECORDER_SF_DDiqq(
        *(PVOID *)(*(_QWORD *)(v5 + 56) + 80LL),
        HIBYTE(*(_DWORD *)(a1 + 12)),
        v2,
        0x14u,
        MessageGuid,
        HIBYTE(*(_DWORD *)(a1 + 12)));
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDqLDDi(
      *(PVOID *)(*(_QWORD *)(v5 + 56) + 80LL),
      HIWORD(*(_DWORD *)(a1 + 12)) & 0x1F,
      *(_DWORD *)(a1 + 8) & 0xFFFFFF,
      0x15u,
      MessageGuid,
      HIBYTE(*(_DWORD *)(a1 + 12)),
      HIWORD(*(_DWORD *)(a1 + 12)) & 0x1F,
      a1);
  }
  v8 = &WPP_1132998d7a983e6252cacd8244985166_Traceguids;
  v9 = *(_QWORD *)(v5 + 56);
  if ( (HIWORD(*(_DWORD *)(a1 + 12)) & 0x1F) != *(_DWORD *)(v9 + 144)
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v31 = HIWORD(*(_DWORD *)(a1 + 12)) & 0x1F;
    *(_DWORD *)v30 = HIBYTE(*(_DWORD *)(a1 + 12));
    WPP_RECORDER_SF_DD(
      *(PVOID *)(v9 + 80),
      2u,
      0xEu,
      0x16u,
      (LPGUID)&WPP_1132998d7a983e6252cacd8244985166_Traceguids,
      *(_QWORD *)v30,
      *(_QWORD *)v31);
    v8 = &WPP_1132998d7a983e6252cacd8244985166_Traceguids;
  }
  if ( *(_BYTE *)(a1 + 15) != *(_BYTE *)(*(_QWORD *)(v5 + 48) + 135LL)
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v31 = *(_WORD *)(a1 + 14) & 0x1F;
    *(_DWORD *)v30 = *(unsigned __int8 *)(a1 + 15);
    WPP_RECORDER_SF_DD(
      *(PVOID *)(*(_QWORD *)(v5 + 56) + 80LL),
      2u,
      0xEu,
      0x17u,
      (LPGUID)&WPP_1132998d7a983e6252cacd8244985166_Traceguids,
      *(_QWORD *)v30,
      *(_QWORD *)v31);
  }
  v10 = *(_DWORD *)(a1 + 8) & 0xFFFFFF;
  if ( v10 > *(_DWORD *)(v4 + 104) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = *(_QWORD *)(v5 + 56);
      *(_DWORD *)v33 = *(_DWORD *)(v4 + 104);
      *(_DWORD *)v32 = *(_DWORD *)(a1 + 8) & 0xFFFFFF;
      *(_DWORD *)v31 = *(_DWORD *)(v11 + 144);
      *(_DWORD *)v30 = *(unsigned __int8 *)(*(_QWORD *)(v5 + 48) + 135LL);
      WPP_RECORDER_SF_DDDD(
        *(PVOID *)(v11 + 80),
        3u,
        0xEu,
        0x18u,
        (LPGUID)&WPP_1132998d7a983e6252cacd8244985166_Traceguids,
        *(_QWORD *)v30,
        *(_QWORD *)v31,
        *(_QWORD *)v32,
        *(_QWORD *)v33);
    }
    v10 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = *(_QWORD *)(v5 + 56);
    *(_DWORD *)v31 = *(_DWORD *)(v12 + 144);
    *(_DWORD *)v30 = *(unsigned __int8 *)(*(_QWORD *)(v5 + 48) + 135LL);
    WPP_RECORDER_SF_DDqq(
      *(PVOID *)(v12 + 80),
      4u,
      (__int64)v8,
      0x19u,
      (LPGUID)&WPP_1132998d7a983e6252cacd8244985166_Traceguids,
      *(_QWORD *)v30,
      *(_QWORD *)v31,
      *(_QWORD *)(v4 + 24),
      v4);
  }
  if ( !v3 )
  {
    v13 = *(_QWORD *)(v4 + 48);
    *(_DWORD *)(v4 + 108) = v10;
    if ( (*(_DWORD *)(v13 + 32) & 1) != 0 && *(_DWORD *)(v4 + 64) == 2 )
    {
      memmove(*(void **)(v4 + 80), *(const void **)(*(_QWORD *)(v4 + 88) + 16LL), v10);
    }
  }
  if ( Endpoint_HaltedCompletionCode(*(__m128i ***)(v5 + 56), *(unsigned __int8 *)(a1 + 11)) )
  {
    *(_DWORD *)(v4 + 124) = v14;
    v15 = *(__int64 **)(v5 + 56);
    _m_prefetchw(v15 + 4);
    if ( (_InterlockedOr((volatile signed __int32 *)v15 + 8, 0x20u) & 0x20) != 0 )
    {
      v16 = "Received duplicate Transfer Event TRB with Halted Completion Code";
LABEL_30:
      Controller_HwVerifierBreakIfEnabled(*v15, v15[1], v15[3], 0x2000000LL, v16, 0LL, 0LL);
      return v7;
    }
    v17 = 154;
LABEL_55:
    v24 = (KSPIN_LOCK *)(v15 + 37);
    goto LABEL_56;
  }
  v18 = (KSPIN_LOCK *)(v5 + 96);
  if ( (unsigned __int8)(v14 - 26) <= 2u )
  {
    *(_BYTE *)(v5 + 104) = KeAcquireSpinLockRaiseToDpc(v18);
    v25 = *(_DWORD *)(v4 + 132) + 1;
    *(_DWORD *)(v4 + 132) = v25;
    if ( v3 )
    {
      if ( *(_DWORD *)(v4 + 108) == *(_DWORD *)(v4 + 104) )
      {
        v26 = *(_DWORD *)(v4 + 128);
        *(_DWORD *)(v4 + 124) = 1;
        v27 = v26 - v25;
      }
      else
      {
        if ( *(_BYTE *)(a1 + 11) == 28 )
        {
          *(_DWORD *)(v4 + 124) = 28;
        }
        v27 = *(_DWORD *)(v4 + 128) - v25;
      }
    }
    else
    {
      v27 = 0;
    }
    *(_DWORD *)(v5 + 356) = v27;
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 96), *(_BYTE *)(v5 + 104));
    v15 = *(__int64 **)(v5 + 56);
    _m_prefetchw(v15 + 4);
    if ( (_InterlockedOr((volatile signed __int32 *)v15 + 8, 0x10u) & 0x10) != 0 )
    {
      v16 = "Received duplicate Stopped Transfer Events";
      goto LABEL_30;
    }
    _m_prefetchw(v15 + 4);
    if ( (_InterlockedXor((volatile signed __int32 *)v15 + 8, 8u) & 8) == 0 )
    {
      return v7;
    }
    v17 = 118;
    goto LABEL_55;
  }
  *(_BYTE *)(v5 + 104) = KeAcquireSpinLockRaiseToDpc(v18);
  ++*(_DWORD *)(v4 + 132);
  if ( v3 )
  {
    v19 = *(_DWORD *)(v4 + 112) == 3;
    *(_DWORD *)(v4 + 124) = *(unsigned __int8 *)(a1 + 11);
    if ( !v19 && *(_DWORD *)(v4 + 116) != 3 )
    {
      Control_Transfer_CompleteCancelable((_QWORD *)v5);
    }
  }
  v20 = *(_DWORD *)(v5 + 356);
  if ( !v20 || (v21 = v20 - 1, (*(_DWORD *)(v5 + 356) = v21) != 0) || (*(_DWORD *)(v5 + 352) & 4) == 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 96), *(_BYTE *)(v5 + 104));
    return v7;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 96), *(_BYTE *)(v5 + 104));
  v22 = *(_QWORD *)(v5 + 56);
  if ( !*(_BYTE *)(v22 + 37)
    || (v23 = *(_QWORD *)(v22 + 136),
        _InterlockedIncrement((volatile signed __int32 *)(v23 + 20)) == *(_DWORD *)(v23 + 8)) )
  {
    v24 = (KSPIN_LOCK *)(v22 + 296);
    v17 = 150;
LABEL_56:
    ESM_AddEvent(v24, v17);
  }
  return v7;
}
