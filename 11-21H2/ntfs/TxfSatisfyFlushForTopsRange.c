/*
 * XREFs of TxfSatisfyFlushForTopsRange @ 0x1C027992C
 * Callers:
 *     TxfAllocateTopsRange @ 0x1C0276400 (TxfAllocateTopsRange.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     LfsQueryLastLsn @ 0x1C0122A30 (LfsQueryLastLsn.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     TxfTransWriteLogArray @ 0x1C016C1F0 (TxfTransWriteLogArray.c)
 *     TxfGetImplicitTrans @ 0x1C016DB58 (TxfGetImplicitTrans.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0190310 (TxfUpdateTopsMetadataStream.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1C024EE20 (NtfsAcquireScbPagingResourceShared.c)
 *     TxfZeroTopsPages @ 0x1C0279EF0 (TxfZeroTopsPages.c)
 */

__int64 __fastcall TxfSatisfyFlushForTopsRange(_QWORD *a1, _RTL_BITMAP *a2, ULONG a3, ULONG a4)
{
  ULONG v4; // r15d
  ULONG v5; // ebx
  PULONG *p_Buffer; // rsi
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
  ULONG m; // ebx
  unsigned int ImplicitTrans; // [rsp+94h] [rbp-84h]
  __int64 ullOffset; // [rsp+A8h] [rbp-70h] BYREF
  ULONG *v24; // [rsp+B0h] [rbp-68h]
  _RTL_BITMAP BitMapHeader; // [rsp+B8h] [rbp-60h] BYREF
  LONGLONG v26[2]; // [rsp+C8h] [rbp-50h] BYREF
  CLFS_WRITE_ENTRY v27; // [rsp+D8h] [rbp-40h] BYREF

  v4 = a4;
  v5 = a3;
  p_Buffer = &a2[17].Buffer;
  v26[1] = (LONGLONG)&a2[17].Buffer;
  ImplicitTrans = 0;
  v26[0] = 0LL;
  PoolWithTag = 0LL;
  v24 = 0LL;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  if ( !RtlAreBitsClear(a2 + 20, a3, a4) )
  {
    if ( a1 )
    {
      ImplicitTrans = TxfGetImplicitTrans((__int64)a1, (__int64)a2, v10, v26);
      SetBits = RtlFindSetBits((PRTL_BITMAP)(p_Buffer + 5), 1u, v5);
      if ( SetBits != -1 && SetBits >= v5 )
      {
        v4 += v5 - SetBits;
        v5 = SetBits;
      }
      v12 = v5 & 0xFFFFFFF0;
      v13 = ((v5 + v4 - 1) & 0xFFFFFFF0) + 16 - (v5 & 0xFFFFFFF0);
      v14 = v13 >> 3;
      LOWORD(v14) = (v13 >> 3) + 88;
      LODWORD(ullOffset) = v14;
      v15 = (unsigned __int16)v14;
      PoolWithTag = (ULONG *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v14, 0x3066744Eu);
      v24 = PoolWithTag;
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
        if ( _bittest64((const signed __int64 *)p_Buffer[6], i) && !_bittest64((const signed __int64 *)p_Buffer[4], i) )
          RtlSetBits(&BitMapHeader, i - v12, 1u);
      }
      v27.Buffer = PoolWithTag;
      v27.ByteLength = (unsigned __int16)ullOffset;
      ullOffset = TxfTransWriteLogArray(v26[0], &v27, 1u, 0, (__int64)a1, 0, 1, 0, 0LL).ullOffset;
      NtfsAcquireScbPagingResourceShared((__int64)a1, (__int64)*p_Buffer);
      for ( j = 0; j < 2; ++j )
      {
        v18 = a1[j + 5];
        if ( !v18 || v18 == *((_QWORD *)*p_Buffer + 22) )
        {
          a1[j + 5] = *((_QWORD *)*p_Buffer + 22);
          break;
        }
      }
      NtfsAcquireExclusiveScbEx(a1, (__int64)p_Buffer[1], 0);
      TxfZeroTopsPages(a2, v12, &BitMapHeader);
      for ( k = 0; k < 2; ++k )
      {
        if ( a1[k + 5] == *((_QWORD *)*p_Buffer + 22) )
          a1[k + 5] = 0LL;
      }
      ExReleaseResourceLite(*((PERESOURCE *)*p_Buffer + 2));
      TxfUpdateTopsMetadataStream(
        (__int64)a1,
        (__int64)p_Buffer[1],
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        &ullOffset,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      NtfsCheckpointCurrentTransaction((__int64)a1);
      NtfsReleaseFcbEx((__int64)a1, *((_QWORD *)p_Buffer[1] + 22), 0);
      for ( m = v12; m < v12 + v13; ++m )
      {
        if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, m - v12) )
          RtlClearBit((PRTL_BITMAP)(p_Buffer + 5), m);
      }
      p_Buffer[10] = (PULONG)LfsQueryLastLsn(*(_QWORD *)(a1[12] + 232LL));
    }
    else
    {
      ImplicitTrans = -1073741443;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000017D, 0x341D31u);
      PoolWithTag = v24;
    }
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return ImplicitTrans;
}
