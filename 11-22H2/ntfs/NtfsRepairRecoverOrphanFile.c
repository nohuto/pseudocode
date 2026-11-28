/*
 * XREFs of NtfsRepairRecoverOrphanFile @ 0x1C005C9B4
 * Callers:
 *     NtfsProcessRepairVerbConnect @ 0x1C025BE4C (NtfsProcessRepairVerbConnect.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     FindNextIndexEntry @ 0x1C00FBD60 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00FC190 (FindFirstIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00FCEE0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0102020 (NtfsCreateAttributeWithValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsAddIndexEntry @ 0x1C0122EE4 (NtfsAddIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C0123AF0 (NtfsCleanupIndexContext.c)
 *     NtfsFindHighestIndexEntry @ 0x1C019C44C (NtfsFindHighestIndexEntry.c)
 *     NtfsInitializeIndexContext @ 0x1C024CCF4 (NtfsInitializeIndexContext.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C0261CC8 (NtfsRepairCheckpointCurrentTransaction.c)
 */

__int64 __fastcall NtfsRepairRecoverOrphanFile(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        __int64 a5,
        __int64 a6)
{
  unsigned int v8; // ebx
  unsigned int v9; // ecx
  __int64 v10; // rdx
  _WORD *v11; // r8
  unsigned int i; // edx
  __int64 v13; // rcx
  int v15; // [rsp+30h] [rbp-2B8h]
  char v16; // [rsp+50h] [rbp-298h]
  _QWORD *PoolWithTag; // [rsp+70h] [rbp-278h]
  _BYTE v20[96]; // [rsp+B0h] [rbp-238h] BYREF
  __int64 v21[46]; // [rsp+110h] [rbp-1D8h] BYREF
  int Src; // [rsp+280h] [rbp-68h] BYREF
  int v23; // [rsp+284h] [rbp-64h]
  _DWORD v24[2]; // [rsp+298h] [rbp-50h] BYREF

  v8 = 0;
  memset(v21, 0, sizeof(v21));
  v16 = 0;
  memset(v20, 0, 0x58uLL);
  if ( *a4 )
    goto LABEL_4;
  while ( 1 )
  {
    NtfsFindHighestIndexEntry(a1, a3);
LABEL_4:
    if ( *a4 == -1 )
      break;
    v9 = *a4 + 1;
    *a4 = v9;
    v10 = a2;
    if ( (*(_DWORD *)(a2 + 4) & 8) == 0 )
    {
      NtfsUpdateFcbInfoFromDisk(a1, 0LL, 2LL, a2, 0LL, 0LL);
      v9 = *a4;
      v10 = a2;
    }
    if ( (*(_DWORD *)(v10 + 176) & 0x10000000) != 0 )
    {
      Src = 6881380;
      v23 = 6226034;
    }
    else
    {
      Src = 6881382;
      v23 = 6619244;
    }
    v24[0] = 6488110;
    v24[1] = 7012456;
    v11 = v24;
    for ( i = 4; i < 0xC; ++i )
    {
      *--v11 = HexTable[v9 & 0xF];
      v9 >>= 4;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x62uLL, 0x4846744Eu);
    memset(PoolWithTag, 0, 0x62uLL);
    *PoolWithTag = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL);
    *((_BYTE *)PoolWithTag + 64) = 16;
    memmove((char *)PoolWithTag + 66, &Src, 0x20uLL);
    NtfsInitializeIndexContext(v21);
    v16 = 1;
    FindFirstIndexEntry(a1, a3, (int)PoolWithTag, (__int64)v21);
    if ( !(unsigned __int8)FindNextIndexEntry(a1, a3, 0, (__int64)v21, 0, 0LL) )
    {
      *(_OWORD *)(PoolWithTag + 1) = *(_OWORD *)(a2 + 128);
      *(_OWORD *)(PoolWithTag + 3) = *(_OWORD *)(a2 + 144);
      *(_OWORD *)(PoolWithTag + 5) = *(_OWORD *)(a2 + 160);
      PoolWithTag[7] = *(_QWORD *)(a2 + 176);
      memset(v20, 0, 0x58uLL);
      LOWORD(v15) = 0;
      NtfsCreateAttributeWithValue(
        a1,
        a2,
        48LL,
        0LL,
        PoolWithTag,
        2 * *((unsigned __int8 *)PoolWithTag + 64) + 66,
        v15,
        *(_QWORD *)(a3 + 176) + 8LL,
        1,
        v20);
      NtfsCleanupAttributeContext(v13, v20);
      NtfsAddIndexEntry(a1, a3, (int)PoolWithTag, a2 + 8, (__int64)v21, 0LL);
      *(_DWORD *)(a5 + 12) |= 1u;
      *(_QWORD *)(a5 + 96) |= 0x1000000uLL;
      *(_QWORD *)(a6 + 112) |= 0x400uLL;
      NtfsRepairCheckpointCurrentTransaction(a1, a6, a5);
      ++*(_WORD *)(a2 + 188);
      ++*(_WORD *)(a2 + 190);
      goto LABEL_18;
    }
    NtfsCleanupIndexContext(a1, v21);
    v16 = 0;
  }
  *(_QWORD *)(a5 + 96) |= 0x1000000000000uLL;
  *(_QWORD *)(a6 + 112) |= 0x40000040uLL;
  v8 = -1073739762;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000080E, 0x2E2EA6u);
LABEL_18:
  if ( v16 )
    NtfsCleanupIndexContext(a1, v21);
  return v8;
}
