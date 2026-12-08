/*
 * XREFs of RaidAdapterScatterGatherExecute
 * Callers:
 *     RaidAdapterExecuteXrb
 *     RaidpAdapterContinueDataBufferScatterGather
 * Callees:
 *     RaidDmaBuildScatterGatherList
 *     RaidDmaGetScatterGatherList
 */

__int64 __fastcall RaidAdapterScatterGatherExecute(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v4; // edi
  __int64 result; // rax

  v2 = *(_QWORD *)(a2 + 168);
  if ( *(_BYTE *)(v2 + 2) == 40 )
  {
    v4 = *(_DWORD *)(v2 + 24);
  }
  else
  {
    v4 = *(_DWORD *)(v2 + 12);
  }
  if ( (*(_DWORD *)(a1 + 564) & 8) == 0 && (*(_BYTE *)(a1 + 108) & 4) == 0 )
  {
    KeFlushIoBuffers(*(PMDL *)(a2 + 104), (v4 & 0x40) != 0, 1u);
  }
  result = RaidDmaBuildScatterGatherList((__int64 *)(a1 + 760), *(_QWORD *)(a1 + 8));
  if ( (_DWORD)result == -1073741789 )
  {
    return RaidDmaGetScatterGatherList((__int64 *)(a1 + 760), *(_QWORD *)(a1 + 8));
  }
  return result;
}
