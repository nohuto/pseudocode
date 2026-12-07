/*
 * XREFs of TxfSatisfyFlushForTopsRange
 * Callers:
 *     TxfAllocateTopsRange
 * Callees:
 *     LfsQueryLastLsn
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireScbPagingResourceShared
 *     NtfsCheckpointCurrentTransaction
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     TxfGetImplicitTrans
 *     TxfTransWriteLogArray
 *     TxfUpdateTopsMetadataStream
 *     TxfZeroTopsPages
 */

__int64 __fastcall TxfSatisfyFlushForTopsRange(_LIST_ENTRY *a1, __int64 a2, ULONG a3, ULONG a4)
{
  ULONG v4; // r15d
  ULONG v5; // ebx
  __int64 v8; // rsi
  ULONG *PoolWithTag; // r12
  __int64 v10; // r8
  ULONG SetBits; // eax
  unsigned int v12; // r13d
  unsigned int v13; // r15d
  unsigned int v14; // eax
  unsigned int v15; // ebx
  unsigned int i; // ebx
  unsigned int j; // ecx
  __int64 v18; // rdx
  unsigned int k; // edx
  ULONG v20; // ecx
  ULONG m; // ebx
  unsigned int ImplicitTrans; // [rsp+94h] [rbp-84h]
  ULONG BitNumber; // [rsp+A8h] [rbp-70h]
  __int64 v25; // [rsp+B0h] [rbp-68h] BYREF
  ULONG *v26; // [rsp+B8h] [rbp-60h]
  RTL_BITMAP BitMapHeader; // [rsp+C0h] [rbp-58h] BYREF
  GUID *v28[2]; // [rsp+D0h] [rbp-48h] BYREF
  CLFS_WRITE_ENTRY v29; // [rsp+E0h] [rbp-38h] BYREF

  v4 = a4;
  v5 = a3;
  v8 = a2 + 280;
  v28[1] = (GUID *)(a2 + 280);
  ImplicitTrans = 0;
  v28[0] = 0LL;
  PoolWithTag = 0LL;
  v26 = 0LL;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  if ( !RtlAreBitsClear((PRTL_BITMAP)(a2 + 320), a3, a4) )
  {
    if ( a1 )
    {
      ImplicitTrans = TxfGetImplicitTrans(a1, a2, v10, v28);
      SetBits = RtlFindSetBits((PRTL_BITMAP)(v8 + 40), 1u, v5);
      if ( SetBits != -1 && SetBits >= v5 )
      {
        v4 += v5 - SetBits;
        v5 = SetBits;
      }
      v12 = v5 & 0xFFFFFFF0;
      BitNumber = v5 & 0xFFFFFFF0;
      v13 = ((v5 + v4 - 1) & 0xFFFFFFF0) + 16 - (v5 & 0xFFFFFFF0);
      v14 = v13 >> 3;
      LOWORD(v14) = (v13 >> 3) + 88;
      LODWORD(v25) = v14;
      v15 = (unsigned __int16)v14;
      PoolWithTag = (ULONG *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v14, '0ftN');
      v26 = PoolWithTag;
      memset(PoolWithTag, 0, v15);
      *(_WORD *)PoolWithTag = 1;
      PoolWithTag[1] = 21;
      *((_WORD *)PoolWithTag + 43) = 88;
      *((_WORD *)PoolWithTag + 42) = v13;
      PoolWithTag[20] = v12;
      BitMapHeader.Buffer = PoolWithTag + 22;
      BitMapHeader.SizeOfBitMap = *((unsigned __int16 *)PoolWithTag + 42);
      for ( i = v12; i < v13 + v12; ++i )
      {
        if ( _bittest64(*(const signed __int64 **)(v8 + 48), i) && !_bittest64(*(const signed __int64 **)(v8 + 32), i) )
        {
          RtlSetBits(&BitMapHeader, i - v12, 1u);
        }
      }
      v29.Buffer = PoolWithTag;
      v29.ByteLength = (unsigned __int16)v25;
      v25 = TxfTransWriteLogArray((LONGLONG)v28[0], &v29, 1u, 0, (__int64)a1, 0, 1, 0, 0LL);
      NtfsAcquireScbPagingResourceShared((__int64)a1, *(_QWORD *)v8);
      for ( j = 0; j < 2; ++j )
      {
        v18 = *((_QWORD *)&a1[2].Blink + j);
        if ( !v18 || v18 == *(_QWORD *)(*(_QWORD *)v8 + 176LL) )
        {
          *((_QWORD *)&a1[2].Blink + j) = *(_QWORD *)(*(_QWORD *)v8 + 176LL);
          break;
        }
      }
      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v8 + 8), 0);
      TxfZeroTopsPages(a2, v12, (__int64)&BitMapHeader);
      for ( k = 0; k < 2; ++k )
      {
        if ( *((_QWORD *)&a1[2].Blink + k) == *(_QWORD *)(*(_QWORD *)v8 + 176LL) )
        {
          *((_QWORD *)&a1[2].Blink + k) = 0LL;
        }
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v8 + 16LL));
      TxfUpdateTopsMetadataStream(
        a1,
        *(_QWORD *)(v8 + 8),
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        &v25,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      NtfsCheckpointCurrentTransaction((__int64)a1);
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v8 + 8) + 176LL), 0);
      v20 = BitNumber;
      for ( m = BitNumber; m < v20 + v13; ++m )
      {
        if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, m - v20) )
        {
          RtlClearBit((PRTL_BITMAP)(v8 + 40), m);
        }
        v20 = BitNumber;
      }
      *(_QWORD *)(v8 + 80) = LfsQueryLastLsn((__int64)a1[6].Flink[14].Blink);
    }
    else
    {
      ImplicitTrans = -1073741443;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000017D, 0x341D31u);
      }
      PoolWithTag = v26;
    }
  }
  if ( PoolWithTag )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  return ImplicitTrans;
}
