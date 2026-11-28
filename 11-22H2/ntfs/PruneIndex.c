/*
 * XREFs of PruneIndex @ 0x1C0125E48
 * Callers:
 *     DeleteFromIndex @ 0x1C0123C54 (DeleteFromIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     FindMoveableIndexRoot @ 0x1C00F866C (FindMoveableIndexRoot.c)
 *     DeleteIndexBuffer @ 0x1C0119300 (DeleteIndexBuffer.c)
 *     NtfsPinMappedData @ 0x1C0125DD0 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsCreateIndex @ 0x1C0161A60 (NtfsCreateIndex.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0210080 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C0211158 (NtfsAttachRepairInfo_IndexOffset.c)
 */

void __fastcall PruneIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 MoveableIndexRoot; // r12
  __int64 v9; // r15
  __int64 v10; // r13
  __int64 v11; // rsi
  unsigned int *v12; // rdx
  __int64 v13; // r8
  unsigned __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rax
  int v20; // [rsp+20h] [rbp-78h]
  __int64 v21; // [rsp+A8h] [rbp+10h]

  v21 = *(_QWORD *)(a2 + 184);
  MoveableIndexRoot = 0LL;
  v9 = *(_QWORD *)(a3 + 304);
  v10 = *(_QWORD *)(v9 + 8);
  *(_QWORD *)a4 = 0LL;
  if ( (*(_BYTE *)(*(unsigned int *)(v10 + 24) + v10 + 36) & 2) != 0 )
  {
    do
    {
      v11 = *(_QWORD *)(v10 + 16);
      if ( *(_QWORD *)v9 )
      {
        CcUnpinData(*(PVOID *)v9);
        *(_QWORD *)v9 = 0LL;
      }
      DeleteIndexBuffer(a1, a2, v11);
      v9 -= 64LL;
      if ( v9 == *(_QWORD *)(a3 + 96) )
        MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, (_QWORD *)a3);
      v12 = *(unsigned int **)(v9 + 16);
      v10 = *(_QWORD *)(v9 + 8);
      *(_QWORD *)(a3 + 304) = v9;
      v13 = *(_QWORD *)(v9 + 24);
      *(_QWORD *)a4 = v13;
      if ( (*(_BYTE *)(v13 + 12) & 2) == 0 )
        break;
      v14 = (unsigned __int64)v12 + *v12;
      if ( v13 != v14 )
      {
        if ( v14 < (unsigned __int64)v12 || v14 + 16 > (unsigned __int64)v12 + v12[2] )
        {
          NtfsAttachCorruption_IndexAttribute(
            a1,
            *(_QWORD *)(a2 + 176) + 8,
            1320796,
            0,
            *(_QWORD *)(a2 + 176) + 8LL,
            *(_QWORD *)(a2 + 176),
            *(_DWORD *)(a2 + 248),
            *(_WORD *)(a2 + 256) >> 1,
            *(void **)(a2 + 264));
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1270014275CLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14275Cu);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1320796LL);
        }
        do
        {
          *(_QWORD *)a4 = v14;
          v14 += *(unsigned __int16 *)(v14 + 8);
          if ( v14 < (unsigned __int64)v12 || v14 + 16 > (unsigned __int64)v12 + v12[2] )
          {
            NtfsAttachCorruption_IndexAttribute(
              a1,
              *(_QWORD *)(a2 + 176) + 8,
              1320807,
              0,
              *(_QWORD *)(a2 + 176) + 8LL,
              *(_QWORD *)(a2 + 176),
              *(_DWORD *)(a2 + 248),
              *(_WORD *)(a2 + 256) >> 1,
              *(void **)(a2 + 264));
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12800142767LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142767u);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1320807LL);
          }
          if ( !*(_WORD *)(v14 + 8) )
          {
            NtfsAttachRepairInfo_IndexOffset(a1, v20, a2, a3, v9, 0LL, v14);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142773u);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1320819LL);
          }
        }
        while ( (*(_BYTE *)(v14 + 12) & 2) == 0 );
        if ( v9 == *(_QWORD *)(a3 + 96) )
        {
          if ( !*(_DWORD *)(*(_QWORD *)(a2 + 280) + 4LL) )
            NtfsWriteLog(a1, a2, 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 720));
          v15 = *(_QWORD *)(a2 + 176);
          if ( *(_QWORD *)(a3 + 48) )
            v16 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
          else
            v16 = *(unsigned int *)(v15 + 8);
          NtfsPinMappedData(
            a1,
            *(_QWORD *)(*(_QWORD *)(v15 + 96) + 48LL),
            (LARGE_INTEGER)(v16 << *(_BYTE *)(*(_QWORD *)(v15 + 96) + 492LL)),
            *(_DWORD *)(*(_QWORD *)(v15 + 96) + 360LL),
            (PVOID *)(a3 + 16));
          v17 = *(_QWORD *)(a2 + 176);
          v10 = *(_QWORD *)(a3 + 8);
          if ( *(_QWORD *)(a3 + 48) )
            v18 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
          else
            v18 = *(unsigned int *)(v17 + 8);
          v19 = NtfsWriteLog(
                  a1,
                  *(_QWORD *)(v21 + 48),
                  *(_QWORD *)(a3 + 16),
                  17,
                  *(unsigned __int16 *)(*(_QWORD *)a4 + 8LL) + *(_QWORD *)a4 - 8LL,
                  8,
                  17,
                  v14 + *(unsigned __int16 *)(v14 + 8) - 8LL,
                  8,
                  v18 << *(_BYTE *)(*(_QWORD *)(v17 + 96) + 492LL),
                  (unsigned __int16)MoveableIndexRoot - (unsigned __int16)v10,
                  (unsigned __int16)v14 - (unsigned __int16)MoveableIndexRoot,
                  *(_DWORD *)(v21 + 360));
        }
        else
        {
          NtfsPinMappedData(
            a1,
            a2,
            (LARGE_INTEGER)(*(_QWORD *)(v10 + 16) << *(_BYTE *)(a2 + 725)),
            *(_DWORD *)(a2 + 720),
            (PVOID *)v9);
          v19 = NtfsWriteLog(
                  a1,
                  a2,
                  *(_QWORD *)v9,
                  18,
                  *(unsigned __int16 *)(*(_QWORD *)a4 + 8LL) + *(_QWORD *)a4 - 8LL,
                  8,
                  18,
                  v14 + *(unsigned __int16 *)(v14 + 8) - 8LL,
                  8,
                  *(_QWORD *)(v10 + 16) << *(_BYTE *)(a2 + 725),
                  0,
                  (unsigned __int16)v14 - (unsigned __int16)v10,
                  *(_DWORD *)(a2 + 720));
        }
        *(_QWORD *)(v10 + 8) = v19;
        *(_QWORD *)(*(unsigned __int16 *)(v14 + 8) + v14 - 8) = *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)a4 + 8LL)
                                                                          + *(_QWORD *)a4
                                                                          - 8LL);
        break;
      }
      if ( v9 == *(_QWORD *)(a3 + 96) )
      {
        if ( !*(_DWORD *)(*(_QWORD *)(a2 + 280) + 4LL) )
          NtfsWriteLog(a1, a2, 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 720));
        NtfsCreateIndex(a1, *(_DWORD *)(a2 + 720), *(_BYTE *)(a2 + 724), a3, *(_WORD *)(a2 + 444), 0, 1);
        *(_QWORD *)(a3 + 320) = *(_QWORD *)a3;
        *(_QWORD *)(*(_QWORD *)(a3 + 96) + 24LL) = 0LL;
        *(_QWORD *)a4 = 0LL;
        break;
      }
    }
    while ( (*(_BYTE *)(v14 + 12) & 2) != 0 );
    if ( *(_QWORD *)a4 )
    {
      if ( !MoveableIndexRoot )
        FindMoveableIndexRoot(a1, a2, (_QWORD *)a3);
    }
  }
}
