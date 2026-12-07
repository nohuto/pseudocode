/*
 * XREFs of Endpoint_TransferEventHandler
 * Callers:
 *     Interrupter_DeferredWorkProcessor
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Bulk_ProcessTransferEventWithED0
 *     Bulk_ProcessTransferEventWithED1
 *     Control_ProcessTransferEventWithED0
 *     Control_ProcessTransferEventWithED1
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalErrorEx
 *     Endpoint_HaltedCompletionCode
 *     Endpoint_Stream_IsTransferEventLikelyDuplicate
 *     ESM_AddEvent
 *     TR_TransferEventHandler
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_ddi
 *     WPP_RECORDER_SF_ddqL
 */

void __fastcall Endpoint_TransferEventHandler(__int64 a1, __m128i **a2, __int64 a3, __int64 a4)
{
  __m128i *v5; // rcx
  __int64 v7; // r8
  __m128i *v8; // rdx
  signed __int64 v9; // rcx
  __m128i *v10; // rbp
  __int64 v11; // rax
  __int64 v12; // rdx
  int v13; // esi
  __int64 v14; // r8
  USHORT v15; // r9
  __int32 v16; // edx
  const char *v17; // rax
  signed __int32 v18; // eax
  signed __int32 v19; // ett
  int MessageGuid; // [rsp+20h] [rbp-38h]
  char v21; // [rsp+68h] [rbp+10h] BYREF

  v21 = 0;
  v5 = *a2;
  if ( (_mm_srli_si128((*a2)[21], 8).m128i_u8[0] & 4) != 0
    && *(_BYTE *)(a1 + 11) == 2
    && (*(_DWORD *)(a1 + 12) & 4) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddqL(a2[10], (__int64)a2, a3, 0x57u, MessageGuid);
    }
    return;
  }
  v7 = *(unsigned __int8 *)(a1 + 11);
  if ( (!_bittest64(v5[21].m128i_i64, 0x3Eu) || (_BYTE)v7 != 0xC7)
    && ((_mm_srli_si128(v5[21], 8).m128i_u8[0] & 0x20) == 0 || (_BYTE)v7 != 0xC6)
    && ((_BYTE)v7 == 5 || (_BYTE)v7 == 33 || (unsigned __int8)(v7 + 64) <= 0x1Fu) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddd(
        (PVOID)v5[4].m128i_i64[1],
        2u,
        0xDu,
        0x58u,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        a2[2][8].m128i_u8[7],
        *((_DWORD *)a2 + 36),
        v7);
    }
    Controller_HwVerifierBreakIfEnabled(
      (__int64)*a2,
      (__int64)a2[1],
      (__int64)a2[3],
      2048LL,
      "Unrecognized completion code in Transfer Event TRB",
      0LL,
      (__int128 *)(a2 + 23));
    Controller_ReportFatalErrorEx(
      (__int64)*a2,
      2u,
      4112,
      *(unsigned __int8 *)(a1 + 11),
      0LL,
      (__int64)a2[2],
      (__int64)a2,
      0LL);
    return;
  }
  if ( !*((_BYTE *)a2 + 37) )
  {
    v8 = a2[11];
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(v8[2].m128i_i64[0] + 88))(a1);
    }
    else if ( (*(_DWORD *)a1 & 3) != 0 )
    {
      if ( (*(_DWORD *)a1 & 3) != 1LL && (unsigned __int64)(*(_DWORD *)a1 & 3) - 2 <= 1 )
      {
        if ( (*(_DWORD *)(a1 + 12) & 4) != 0 )
        {
          Bulk_ProcessTransferEventWithED1((__int64 *)a1, 0LL, v7, a4);
        }
        else
        {
          Bulk_ProcessTransferEventWithED0(a1, 0LL);
        }
      }
    }
    else if ( (*(_DWORD *)(a1 + 12) & 4) != 0 )
    {
      Control_ProcessTransferEventWithED1(a1, 0LL);
    }
    else
    {
      Control_ProcessTransferEventWithED0(a1, 0LL);
    }
    return;
  }
  v9 = *(_QWORD *)a1;
  v10 = a2[17];
  if ( !*(_QWORD *)a1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddqL(a2[10], (__int64)a2, v7, 0x59u, MessageGuid);
    }
LABEL_61:
    if ( Endpoint_HaltedCompletionCode(a2, *(unsigned __int8 *)(a1 + 11)) )
    {
      _m_prefetchw(a2 + 4);
      if ( (_InterlockedOr((volatile signed __int32 *)a2 + 8, 0x20u) & 0x20) == 0 )
      {
        a2[17][1].m128i_i32[2] = v16;
        _InterlockedOr((volatile signed __int32 *)a2 + 8, 4u);
        ESM_AddEvent((KSPIN_LOCK *)a2 + 37, 154);
        return;
      }
      v17 = "Received duplicate Transfer Event TRB with Halted Completion Code";
      goto LABEL_68;
    }
    if ( (unsigned __int8)(v16 - 26) > 2u )
    {
      return;
    }
    _m_prefetchw(a2 + 4);
    if ( (_InterlockedOr((volatile signed __int32 *)a2 + 8, 0x10u) & 0x10) != 0 )
    {
      v17 = "Received duplicate Stopped Transfer Events";
LABEL_68:
      Controller_HwVerifierBreakIfEnabled((__int64)*a2, (__int64)a2[1], (__int64)a2[3], 0x2000000LL, v17, 0LL, 0LL);
      return;
    }
    _m_prefetchw(a2 + 4);
    v18 = *((_DWORD *)a2 + 8);
    do
    {
      v19 = v18;
      v18 = _InterlockedCompareExchange((volatile signed __int32 *)a2 + 8, v18 ^ 8, v18);
    }
    while ( v19 != v18 );
    if ( (v18 & 8) != 0 )
    {
      ESM_AddEvent((KSPIN_LOCK *)a2 + 37, 118);
    }
    return;
  }
  v11 = v10[2].m128i_i64[0];
  v12 = *(_QWORD *)(v11 + 24);
  if ( v9 >= v12 && v9 < v12 + *(unsigned int *)(v11 + 44) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddqL(a2[10], v12, v7, 0x5Au, MessageGuid);
    }
    goto LABEL_61;
  }
  v13 = 1;
  if ( v10->m128i_i32[2] )
  {
    while ( !TR_TransferEventHandler(a1, a2[17][3].m128i_i64[13 * (unsigned int)(v13 - 1)], v7, a4) )
    {
      if ( (unsigned int)++v13 > v10->m128i_i32[2] )
      {
        goto LABEL_35;
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_ddd(
        a2[10],
        5u,
        0xDu,
        0x5Bu,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        a2[2][8].m128i_u8[7],
        *((_DWORD *)a2 + 36),
        v13 + 1);
    }
    return;
  }
LABEL_35:
  if ( (*(_DWORD *)(a1 + 12) & 4) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddi(a2[10], 2u, v7, 0x5Cu, MessageGuid);
    }
    Controller_ReportFatalErrorEx((__int64)*a2, 2u, 4126, 0LL, 0LL, (__int64)a2[2], (__int64)a2, 0LL);
    return;
  }
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 11) - 26) <= 2u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dd(
        a2[10],
        2u,
        0xDu,
        0x5Du,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        a2[2][8].m128i_u8[7],
        *((_DWORD *)a2 + 36));
    }
    goto LABEL_61;
  }
  if ( Endpoint_Stream_IsTransferEventLikelyDuplicate((_QWORD *)a1, (__int64)a2, &v21) )
  {
    if ( _bittest64((*a2)[21].m128i_i64, 0x26u) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      v15 = 94;
    }
    else
    {
      if ( !v21 || (unsigned __int8)(*(_BYTE *)(a1 + 11) - 26) > 2u )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_ddi(a2[10], 2u, v14, 0x60u, MessageGuid);
        }
        Controller_ReportFatalErrorEx((__int64)*a2, 2u, 4128, 0LL, 0LL, (__int64)a2[2], (__int64)a2, 0LL);
        return;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      v15 = 95;
    }
    WPP_RECORDER_SF_ddi(a2[10], 3u, v14, v15, MessageGuid);
    return;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddi(a2[10], 2u, v14, 0x61u, MessageGuid);
  }
  Controller_ReportFatalErrorEx((__int64)*a2, 2u, 4127, 0LL, 0LL, (__int64)a2[2], (__int64)a2, 0LL);
}
