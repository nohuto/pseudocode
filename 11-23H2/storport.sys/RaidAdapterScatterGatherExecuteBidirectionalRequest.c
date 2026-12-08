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
  __int64 result; // rax

  RaidSrbExGetBidirectionalData(*(_QWORD *)(a2 + 168));
  if ( (*(_DWORD *)(a1 + 564) & 8) == 0 && (*(_BYTE *)(a1 + 108) & 4) == 0 )
  {
    KeFlushIoBuffers(*(PMDL *)(a2 + 136), 1u, 1u);
  }
  result = RaidDmaBuildScatterGatherList((__int64 *)(a1 + 760), *(_QWORD *)(a1 + 8));
  if ( (_DWORD)result == -1073741789 )
  {
    return RaidDmaGetScatterGatherList((__int64 *)(a1 + 760), *(_QWORD *)(a1 + 8));
  }
  return result;
}
