/*
 * XREFs of NtfsCreateDefaultTier @ 0x1C0195938
 * Callers:
 *     NtfsUpdateTieringInfo @ 0x1C01951B4 (NtfsUpdateTieringInfo.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsCleanupTieringInfo @ 0x1C015C57C (NtfsCleanupTieringInfo.c)
 *     NtfsInitializeCachedRuns @ 0x1C0195AFC (NtfsInitializeCachedRuns.c)
 */

__int64 __fastcall NtfsCreateDefaultTier(__int64 a1)
{
  __int64 v2; // rdi
  _QWORD *PoolWithTag; // rsi
  _QWORD *v4; // rdx
  __int64 v5; // rcx
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rdx
  __int64 result; // rax
  _QWORD v10[2]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v11[3]; // [rsp+40h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 96);
  v10[1] = v10;
  v10[0] = v10;
  v11[1] = v11;
  v11[0] = v11;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1A8uLL, 0x4246744Eu);
  memset(PoolWithTag, 0, 0x1A8uLL);
  v4 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x28uLL, 0x4246744Eu);
  *PoolWithTag = v2;
  *((_DWORD *)PoolWithTag + 16) = 1;
  *((_OWORD *)PoolWithTag + 3) = unk_1C0071DB0;
  PoolWithTag[10] = PoolWithTag + 9;
  PoolWithTag[9] = PoolWithTag + 9;
  v4[2] = 0LL;
  v5 = *(_QWORD *)(v2 + 296);
  v4[4] = v5;
  v4[3] = v5 - 1;
  PoolWithTag[4] += v5;
  v6 = (_QWORD *)PoolWithTag[10];
  if ( (_QWORD *)*v6 != PoolWithTag + 9 )
    goto LABEL_6;
  *v4 = PoolWithTag + 9;
  v4[1] = v6;
  *v6 = v4;
  PoolWithTag[10] = v4;
  NtfsInitializeCachedRuns(a1, PoolWithTag, PoolWithTag + 11, (unsigned __int16)word_1C00A4788, (_DWORD)PoolWithTag, v4);
  PoolWithTag[21] = PoolWithTag + 11;
  *(_DWORD *)(v2 + 568) |= 1u;
  if ( (*(_DWORD *)(v2 + 24) & 0x800) != 0 )
  {
    ClearFlagInterlocked((_DWORD *)(v2 + 24), 2048);
    FsRtlHeatUninit(v2 + 8264, v2 + 8276);
  }
  NtfsCleanupTieringInfo((_QWORD **)(v2 + 512));
  v7 = PoolWithTag + 1;
  v8 = *(_QWORD **)(v2 + 520);
  if ( *v8 != v2 + 512 )
LABEL_6:
    __fastfail(3u);
  *v7 = v2 + 512;
  PoolWithTag[2] = v8;
  *v8 = v7;
  *(_QWORD *)(v2 + 520) = v7;
  result = ClearFlagInterlocked((_DWORD *)(v2 + 24), 1024);
  *(_QWORD *)(v2 + 528) = PoolWithTag;
  *(_QWORD *)(v2 + 536) = 0LL;
  return result;
}
