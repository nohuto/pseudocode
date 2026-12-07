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
  int v5; // edi
  unsigned int v6; // ebx
  int v7; // r14d
  char v8; // cl
  bool v9; // di
  int v10; // ecx
  __int64 result; // rax
  __int64 v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+20h] [rbp-48h]
  __int64 v14; // [rsp+38h] [rbp-30h]
  __int64 v15; // [rsp+38h] [rbp-30h]

  v2 = *(_QWORD *)(a2 + 168);
  if ( *(_BYTE *)(v2 + 2) == 40 )
  {
    v5 = *(_DWORD *)(v2 + 24);
    v6 = *(_DWORD *)(v2 + 60);
    v7 = *(_DWORD *)(v2 + 20);
  }
  else
  {
    v5 = *(_DWORD *)(v2 + 12);
    v7 = *(unsigned __int8 *)(v2 + 2);
    v6 = *(_DWORD *)(v2 + 16);
  }
  v8 = v5;
  v9 = (v5 & 0x80) != 0;
  v10 = v8 & 0x40;
  if ( (*(_DWORD *)(a1 + 564) & 8) == 0 && (*(_BYTE *)(a1 + 108) & 4) == 0 )
  {
    KeFlushIoBuffers(*(PMDL *)(a2 + 104), v10 != 0, 1u);
  }
  if ( v7 == 23 && *(_DWORD *)(*(_QWORD *)(a2 + 104) + 40LL) > v6 )
  {
    v6 = *(_DWORD *)(*(_QWORD *)(a2 + 104) + 40LL);
  }
  LOBYTE(v14) = v9;
  LODWORD(v12) = v6;
  result = RaidDmaBuildScatterGatherList(
             (__int64 *)(a1 + 760),
             *(_QWORD *)(a1 + 8),
             *(_QWORD *)(a2 + 104),
             *(_QWORD *)(a2 + 184),
             v12,
             (__int64)RaidpAdapterContinueScatterGather,
             a2,
             v14,
             a2 + 232);
  if ( (_DWORD)result == -1073741789 )
  {
    LOBYTE(v15) = v9;
    LODWORD(v13) = v6;
    return RaidDmaGetScatterGatherList(
             (__int64 *)(a1 + 760),
             *(_QWORD *)(a1 + 8),
             *(_QWORD *)(a2 + 104),
             *(_QWORD *)(a2 + 184),
             v13,
             (__int64)RaidpAdapterContinueScatterGather,
             a2,
             v15);
  }
  return result;
}
