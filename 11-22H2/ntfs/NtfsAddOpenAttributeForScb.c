/*
 * XREFs of NtfsAddOpenAttributeForScb @ 0x1C011901C
 * Callers:
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     InitializeRestartState @ 0x1C01B009C (InitializeRestartState.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001AF50 (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C001B080 (NtfsAllocateRestartTableIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x1C003470C (NtfsAllocateRestartTableFromIndex.c)
 *     LfsQueryLastLsn @ 0x1C012F9A0 (LfsQueryLastLsn.c)
 */

__int64 __fastcall NtfsAddOpenAttributeForScb(__int64 a1, __int64 a2, __int64 a3)
{
  PERESOURCE *v6; // r12
  _QWORD *PoolWithTag; // rsi
  __int64 v8; // rdx
  unsigned int RestartTableIndex; // ebx
  unsigned __int16 *v10; // rdx
  __int64 v11; // rdi
  __int64 v12; // r14
  __int64 v13; // r15
  _QWORD *v14; // rax
  _LIST_ENTRY *Flink; // rax
  __int64 v16; // rdx

  v6 = (PERESOURCE *)(a2 + 4920);
  if ( *(_DWORD *)(a2 + 4892) < 2u
    && (unsigned __int64)((__int64)(*v6)[2].SystemResourcesList.Flink->Flink
                        * WORD2((*v6)[2].SystemResourcesList.Flink->Flink)
                        + 24) > 0xF000
    || WORD2((*v6)[2].SystemResourcesList.Flink->Flink) > 0xFF00u )
  {
    *(_DWORD *)(a1 + 384) = 2;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 0x162264u);
    NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1450596LL);
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x4C46744Eu);
  v8 = a2 + 832;
  if ( a3 == *(_QWORD *)(a2 + 48) )
  {
    RestartTableIndex = (*(_BYTE *)(*(_QWORD *)(a2 + 1040) + 6LL) & 1) != 0 ? 1 : 24;
    NtfsAllocateRestartTableFromIndex(a1, v8, RestartTableIndex);
  }
  else
  {
    RestartTableIndex = NtfsAllocateRestartTableIndex(a1, v8);
  }
  v10 = *(unsigned __int16 **)(a2 + 1040);
  if ( (v10[3] & 1) != 0 )
    v11 = (__int64)v10 + (RestartTableIndex - 1) * *v10 + 24;
  else
    v11 = (__int64)v10 + RestartTableIndex;
  if ( *(_DWORD *)(a3 + 248) == 160 )
    *(_DWORD *)(v11 + 4) = *(_DWORD *)(a3 + 720);
  else
    *(_DWORD *)(v11 + 4) = 0;
  *(_DWORD *)(v11 + 8) = *(_DWORD *)(a3 + 248);
  *(_QWORD *)(v11 + 16) = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL);
  *(_QWORD *)(v11 + 24) = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
  PoolWithTag[3] = a3;
  *((_OWORD *)PoolWithTag + 2) = *(_OWORD *)(a3 + 256);
  *((_BYTE *)PoolWithTag + 20) = 0;
  *(_DWORD *)(*(_QWORD *)(a3 + 280) + 8LL) = RestartTableIndex;
  if ( *(_DWORD *)(a2 + 4892) )
  {
    LODWORD(v12) = RestartTableIndex;
  }
  else
  {
    ExAcquireResourceExclusiveLite(*v6, 1u);
    v12 = (unsigned int)NtfsAllocateRestartTableIndex(a1, (__int64)*v6);
    Flink = (*v6)[2].SystemResourcesList.Flink;
    if ( (BYTE6(Flink->Flink) & 1) != 0 )
      v16 = (__int64)&Flink[1].Blink + ((_DWORD)v12 - 1) * (unsigned int)LOWORD(Flink->Flink);
    else
      v16 = (__int64)Flink + v12;
    *(_DWORD *)(v16 + 4) = RestartTableIndex;
    *(_QWORD *)(v16 + 8) = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL);
    *(_QWORD *)(v16 + 16) = 0LL;
    *(_DWORD *)(v16 + 28) = *(_DWORD *)(a3 + 248);
    *(_DWORD *)(v16 + 40) = *(_DWORD *)(v11 + 4);
    *(_QWORD *)(v16 + 16) = *(_QWORD *)(v11 + 24);
    *(_DWORD *)(*(_QWORD *)(a3 + 280) + 8LL) = v12;
    ExReleaseResourceLite(*v6);
  }
  *((_DWORD *)PoolWithTag + 4) = v12;
  *(_DWORD *)(*(_QWORD *)(a3 + 280) + 4LL) = RestartTableIndex;
  *(_QWORD *)(v11 + 32) = PoolWithTag;
  v13 = a2 + 4928;
  v14 = *(_QWORD **)(v13 + 8);
  if ( *v14 != v13 )
    __fastfail(3u);
  *PoolWithTag = v13;
  PoolWithTag[1] = v14;
  *v14 = PoolWithTag;
  *(_QWORD *)(v13 + 8) = PoolWithTag;
  return v11;
}
