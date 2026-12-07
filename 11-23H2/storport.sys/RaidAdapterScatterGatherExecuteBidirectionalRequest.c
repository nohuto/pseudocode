/*
 * XREFs of RaidAdapterScatterGatherExecuteBidirectionalRequest
 * Callers:
 *     RaidAdapterExecuteXrb
 *     RaUnitStartIo
 * Callees:
 *     RaidDmaBuildScatterGatherList
 *     RaidDmaGetScatterGatherList
 *     RaidSrbExGetBidirectionalData
 */

__int64 __fastcall RaidAdapterScatterGatherExecuteBidirectionalRequest(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 BidirectionalData; // rbx
  unsigned int v6; // ebx
  __int64 result; // rax
  __int64 v8; // [rsp+20h] [rbp-38h]
  __int64 v9; // [rsp+20h] [rbp-38h]
  __int64 v10; // [rsp+38h] [rbp-20h]
  __int64 v11; // [rsp+38h] [rbp-20h]

  v2 = *(_QWORD *)(a2 + 168);
  BidirectionalData = RaidSrbExGetBidirectionalData(v2);
  if ( (*(_DWORD *)(a1 + 564) & 8) == 0 && (*(_BYTE *)(a1 + 108) & 4) == 0 )
  {
    KeFlushIoBuffers(*(PMDL *)(a2 + 136), 1u, 1u);
  }
  v6 = *(_DWORD *)(BidirectionalData + 8);
  if ( *(_DWORD *)(v2 + 20) == 23 && *(_DWORD *)(*(_QWORD *)(a2 + 136) + 40LL) > v6 )
  {
    v6 = *(_DWORD *)(*(_QWORD *)(a2 + 136) + 40LL);
  }
  LOBYTE(v10) = 0;
  LODWORD(v8) = v6;
  result = RaidDmaBuildScatterGatherList(
             (__int64 *)(a1 + 760),
             *(_QWORD *)(a1 + 8),
             *(_QWORD *)(a2 + 136),
             *(_QWORD *)(a2 + 192),
             v8,
             (__int64)RaidpAdapterContinueDataBufferScatterGather,
             a2,
             v10,
             a2 + 232);
  if ( (_DWORD)result == -1073741789 )
  {
    LOBYTE(v11) = 0;
    LODWORD(v9) = v6;
    return RaidDmaGetScatterGatherList(
             (__int64 *)(a1 + 760),
             *(_QWORD *)(a1 + 8),
             *(_QWORD *)(a2 + 136),
             *(_QWORD *)(a2 + 192),
             v9,
             (__int64)RaidpAdapterContinueDataBufferScatterGather,
             a2,
             v11);
  }
  return result;
}
