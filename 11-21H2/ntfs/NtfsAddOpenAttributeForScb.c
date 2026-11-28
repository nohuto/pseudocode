/*
 * XREFs of NtfsAddOpenAttributeForScb @ 0x1C0130550
 * Callers:
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     InitializeRestartState @ 0x1C019C12C (InitializeRestartState.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001A6C0 (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C001A7D0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x1C0034E8C (NtfsAllocateRestartTableFromIndex.c)
 *     LfsQueryLastLsn @ 0x1C0122A30 (LfsQueryLastLsn.c)
 */

__int64 __fastcall NtfsAddOpenAttributeForScb(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *PoolWithTag; // r14
  __int64 v7; // rdx
  unsigned int RestartTableIndex; // edi
  unsigned __int16 *v9; // rdx
  __int64 v10; // rsi
  __int64 v11; // r15
  __int64 v12; // rbx
  _QWORD *v13; // rax
  unsigned __int16 *v14; // rax
  __int64 v15; // rdx

  if ( *(_DWORD *)(a2 + 4876) < 2u
    && **(unsigned __int16 **)(*(_QWORD *)(a2 + 4904) + 208LL)
     * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 4904) + 208LL) + 4LL)
     + 24 > 0xF000
    || *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 4904) + 208LL) + 4LL) > 0xFF00u )
  {
    *(_DWORD *)(a1 + 376) = 2;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 0x162234u);
    NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1450548LL);
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x4C46744Eu);
  v7 = a2 + 832;
  if ( a3 == *(_QWORD *)(a2 + 48) )
  {
    RestartTableIndex = (*(_BYTE *)(*(_QWORD *)(a2 + 1040) + 6LL) & 1) != 0 ? 1 : 24;
    NtfsAllocateRestartTableFromIndex(a1, v7, RestartTableIndex);
  }
  else
  {
    RestartTableIndex = NtfsAllocateRestartTableIndex(a1, v7);
  }
  v9 = *(unsigned __int16 **)(a2 + 1040);
  if ( (v9[3] & 1) != 0 )
    v10 = (__int64)v9 + (RestartTableIndex - 1) * *v9 + 24;
  else
    v10 = (__int64)v9 + RestartTableIndex;
  if ( *(_DWORD *)(a3 + 248) == 160 )
    *(_DWORD *)(v10 + 4) = *(_DWORD *)(a3 + 720);
  else
    *(_DWORD *)(v10 + 4) = 0;
  *(_DWORD *)(v10 + 8) = *(_DWORD *)(a3 + 248);
  *(_QWORD *)(v10 + 16) = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL);
  *(_QWORD *)(v10 + 24) = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
  PoolWithTag[3] = a3;
  *((_OWORD *)PoolWithTag + 2) = *(_OWORD *)(a3 + 256);
  *((_BYTE *)PoolWithTag + 20) = 0;
  *(_DWORD *)(*(_QWORD *)(a3 + 280) + 8LL) = RestartTableIndex;
  if ( *(_DWORD *)(a2 + 4876) )
  {
    LODWORD(v11) = RestartTableIndex;
  }
  else
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4904), 1u);
    v11 = (unsigned int)NtfsAllocateRestartTableIndex(a1, *(_QWORD *)(a2 + 4904));
    v14 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4904) + 208LL);
    if ( (v14[3] & 1) != 0 )
      v15 = (__int64)v14 + ((_DWORD)v11 - 1) * (unsigned int)*v14 + 24;
    else
      v15 = (__int64)v14 + v11;
    *(_DWORD *)(v15 + 4) = RestartTableIndex;
    *(_QWORD *)(v15 + 8) = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL);
    *(_QWORD *)(v15 + 16) = 0LL;
    *(_DWORD *)(v15 + 28) = *(_DWORD *)(a3 + 248);
    *(_DWORD *)(v15 + 40) = *(_DWORD *)(v10 + 4);
    *(_QWORD *)(v15 + 16) = *(_QWORD *)(v10 + 24);
    *(_DWORD *)(*(_QWORD *)(a3 + 280) + 8LL) = v11;
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 4904));
  }
  *((_DWORD *)PoolWithTag + 4) = v11;
  *(_DWORD *)(*(_QWORD *)(a3 + 280) + 4LL) = RestartTableIndex;
  *(_QWORD *)(v10 + 32) = PoolWithTag;
  v12 = a2 + 4912;
  v13 = *(_QWORD **)(v12 + 8);
  if ( *v13 != v12 )
    __fastfail(3u);
  *PoolWithTag = v12;
  PoolWithTag[1] = v13;
  *v13 = PoolWithTag;
  *(_QWORD *)(v12 + 8) = PoolWithTag;
  return v10;
}
