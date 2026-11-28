/*
 * XREFs of NtfsHandlePagingFile @ 0x1C000E9D4
 * Callers:
 *     NtfsOpenFile @ 0x1C0103E10 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0106C90 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFcbById @ 0x1C015FF78 (NtfsOpenFcbById.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x1C004C664 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer @ 0x1C004C780 (McTemplateU0ppwwpiddd_EtwWriteTransfer.c)
 *     NtfsFlushFcb @ 0x1C0229348 (NtfsFlushFcb.c)
 */

__int64 __fastcall NtfsHandlePagingFile(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // r10
  int v6; // r9d
  int v7; // esi
  __int64 v8; // r11
  __int64 v9; // rax
  unsigned __int16 v10; // dx
  __int64 v11; // r8
  __int64 v12; // r11
  __int64 v13; // rax
  unsigned __int16 v14; // dx
  int v15; // r11d
  __int64 v16; // r9
  __int64 v17; // rax
  unsigned __int16 v18; // dx
  _QWORD *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax

  v5 = *(_BYTE *)(*(_QWORD *)(a2 + 184) + 2LL);
  if ( (v5 & 2) != 0 && (v6 = *(_DWORD *)(a3 + 4), (v6 & 4) == 0)
    || (v6 = *(_DWORD *)(a3 + 4), (v6 & 4) != 0) && (v5 & 2) == 0 )
  {
    v7 = *(_DWORD *)(a3 + 20);
    if ( v7 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x8000) != 0 )
      {
        v8 = *(_QWORD *)(a3 + 96);
        v9 = *(_QWORD *)(v8 + 248);
        v10 = *(_WORD *)(v9 + 6);
        if ( v10 > 0x40u || (v10 & 1) != 0 )
          v10 = 0;
        McTemplateU0ppwwpiddd_EtwWriteTransfer(
          *(_QWORD *)(a3 + 8),
          (unsigned int)&create_c6722,
          (unsigned int)KeGetCurrentThread(),
          v8,
          *(_WORD *)(v8 + 7952) >> 1,
          *(_QWORD *)(v8 + 7960),
          v10 >> 1,
          v9 + 32,
          a3,
          *(_QWORD *)(a3 + 8),
          v7,
          v6,
          v5);
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225539LL;
      v11 = 662098LL;
    }
    else if ( (v6 & 0x20100) != 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x8000) != 0 )
      {
        v12 = *(_QWORD *)(a3 + 96);
        v13 = *(_QWORD *)(v12 + 248);
        v14 = *(_WORD *)(v13 + 6);
        if ( v14 > 0x40u || (v14 & 1) != 0 )
          v14 = 0;
        McTemplateU0ppwwpidd_EtwWriteTransfer(
          *(_QWORD *)(a3 + 8),
          (unsigned int)&create_c6747,
          (unsigned int)KeGetCurrentThread(),
          v12,
          *(_WORD *)(v12 + 7952) >> 1,
          *(_QWORD *)(v12 + 7960),
          v14 >> 1,
          v13 + 32,
          a3,
          *(_QWORD *)(a3 + 8),
          v6,
          v5);
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225539LL;
      v11 = 662122LL;
    }
    else
    {
      v15 = *(_DWORD *)(a1 + 12);
      if ( (v15 & 0x40) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a3 + 24));
        NtfsFlushFcb(a1, a3, 1LL);
        _InterlockedDecrement((volatile signed __int32 *)(a3 + 24));
        *(_DWORD *)(a1 + 4) |= 0x800u;
        v20 = *(_QWORD **)(*(_QWORD *)(a1 + 200) + 56LL);
        if ( v20 )
        {
          *v20 = a1;
          v21 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
          *(_OWORD *)(v21 - 72) = *(_OWORD *)v21;
          *(_OWORD *)(v21 - 56) = *(_OWORD *)(v21 + 16);
          *(_OWORD *)(v21 - 40) = *(_OWORD *)(v21 + 32);
          *(_QWORD *)(v21 - 24) = *(_QWORD *)(v21 + 48);
          *(_BYTE *)(v21 - 69) = 0;
          v22 = *(_QWORD *)(*(_QWORD *)(a1 + 200) + 56LL);
          v23 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
          *(_QWORD *)(v23 - 16) = NtfsCreateCompletionRoutine;
          *(_QWORD *)(v23 - 8) = v22;
          *(_BYTE *)(v23 - 69) = -32;
          v24 = *(_QWORD *)(a1 + 104);
          --*(_BYTE *)(v24 + 67);
          *(_QWORD *)(v24 + 184) -= 72LL;
        }
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 662183LL);
        JUMPOUT(0x1C000ED77LL);
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x8000) != 0 )
      {
        v16 = *(_QWORD *)(a3 + 96);
        v17 = *(_QWORD *)(v16 + 248);
        v18 = *(_WORD *)(v17 + 6);
        if ( v18 > 0x40u || (v18 & 1) != 0 )
          v18 = 0;
        McTemplateU0ppwwpidd_EtwWriteTransfer(
          *(_QWORD *)(a3 + 8),
          (unsigned int)&create_c6771,
          (unsigned int)KeGetCurrentThread(),
          v16,
          *(_WORD *)(v16 + 7952) >> 1,
          *(_QWORD *)(v16 + 7960),
          v18 >> 1,
          v17 + 32,
          a3,
          *(_QWORD *)(a3 + 8),
          v15,
          v5);
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225539LL;
      v11 = 662146LL;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, v11);
    return 3221225539LL;
  }
  return 0LL;
}
