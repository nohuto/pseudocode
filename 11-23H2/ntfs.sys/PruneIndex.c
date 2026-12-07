/*
 * XREFs of PruneIndex
 * Callers:
 *     DeleteFromIndex
 * Callees:
 *     DeleteIndexBuffer
 *     FindMoveableIndexRoot
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsAttachRepairInfoPriv
 *     NtfsCreateIndex
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 */

void __fastcall PruneIndex(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 MoveableIndexRoot; // r12
  __int64 v9; // r15
  LARGE_INTEGER *v10; // r13
  __int64 QuadPart; // rsi
  unsigned int *v12; // rdx
  __int64 v13; // r8
  unsigned __int64 v14; // rsi
  int v15; // esi
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rdx
  LARGE_INTEGER v20; // rax
  int v21; // [rsp+20h] [rbp-78h]
  __int64 v22; // [rsp+A8h] [rbp+10h]

  v22 = *(_QWORD *)(a2 + 184);
  MoveableIndexRoot = 0LL;
  v9 = *(_QWORD *)(a3 + 304);
  v10 = *(LARGE_INTEGER **)(v9 + 8);
  *(_QWORD *)a4 = 0LL;
  if ( (*((_BYTE *)&v10[4].QuadPart + v10[3].LowPart + 4) & 2) != 0 )
  {
    do
    {
      QuadPart = v10[2].QuadPart;
      if ( *(_QWORD *)v9 )
      {
        CcUnpinData(*(PVOID *)v9);
        *(_QWORD *)v9 = 0LL;
      }
      DeleteIndexBuffer(a1, a2, QuadPart);
      v9 -= 64LL;
      if ( v9 == *(_QWORD *)(a3 + 96) )
      {
        MoveableIndexRoot = FindMoveableIndexRoot((__int64)a1, a2, (_QWORD *)a3);
      }
      v12 = *(unsigned int **)(v9 + 16);
      v10 = *(LARGE_INTEGER **)(v9 + 8);
      *(_QWORD *)(a3 + 304) = v9;
      v13 = *(_QWORD *)(v9 + 24);
      *(_QWORD *)a4 = v13;
      if ( (*(_BYTE *)(v13 + 12) & 2) == 0 )
      {
        break;
      }
      v14 = (unsigned __int64)v12 + *v12;
      if ( v13 != v14 )
      {
        if ( v14 < (unsigned __int64)v12 || v14 + 16 > (unsigned __int64)v12 + v12[2] )
        {
          NtfsAttachCorruption_IndexAttribute(
            (__int64)a1,
            *(_QWORD *)(a2 + 176) + 8LL,
            0x1270014275CLL,
            0,
            (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_QWORD *)(a2 + 176),
            *(_DWORD *)(a2 + 248),
            *(_WORD *)(a2 + 256) >> 1,
            *(void **)(a2 + 264));
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x1270014275CLL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14275Cu);
          }
          NtfsRaiseStatusInternal(
            (__int64)a1,
            0xC0000102,
            (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_QWORD *)(a2 + 176),
            1320796LL);
        }
        do
        {
          *(_QWORD *)a4 = v14;
          v14 += *(unsigned __int16 *)(v14 + 8);
          if ( v14 < (unsigned __int64)v12 || v14 + 16 > (unsigned __int64)v12 + v12[2] )
          {
            NtfsAttachCorruption_IndexAttribute(
              (__int64)a1,
              *(_QWORD *)(a2 + 176) + 8LL,
              0x12800142767LL,
              0,
              (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
              *(_QWORD *)(a2 + 176),
              *(_DWORD *)(a2 + 248),
              *(_WORD *)(a2 + 256) >> 1,
              *(void **)(a2 + 264));
            NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x12800142767LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142767u);
            }
            NtfsRaiseStatusInternal(
              (__int64)a1,
              0xC0000102,
              (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
              *(_QWORD *)(a2 + 176),
              1320807LL);
          }
          if ( !*(_WORD *)(v14 + 8) )
          {
            NtfsAttachRepairInfo_IndexOffset(
              (__int64)a1,
              (__int64)v12,
              (_LIST_ENTRY *)0x13400142773LL,
              0,
              v21,
              a2,
              a3,
              (_QWORD *)v9,
              0LL,
              v14);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142773u);
            }
            NtfsRaiseStatusInternal(
              (__int64)a1,
              0xC0000102,
              (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
              *(_QWORD *)(a2 + 176),
              1320819LL);
          }
        }
        while ( (*(_BYTE *)(v14 + 12) & 2) == 0 );
        if ( v9 == *(_QWORD *)(a3 + 96) )
        {
          if ( !*(_DWORD *)(*(_QWORD *)(a2 + 280) + 4LL) )
          {
            NtfsWriteLog((__int64)a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 720));
          }
          v16 = *(_QWORD *)(a2 + 176);
          if ( *(_QWORD *)(a3 + 48) )
          {
            v17 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
          }
          else
          {
            v17 = *(unsigned int *)(v16 + 8);
          }
          NtfsPinMappedData(
            (__int64)a1,
            *(_QWORD *)(*(_QWORD *)(v16 + 96) + 48LL),
            (LARGE_INTEGER)(v17 << *(_BYTE *)(*(_QWORD *)(v16 + 96) + 492LL)),
            *(unsigned int *)(*(_QWORD *)(v16 + 96) + 360LL),
            (PVOID *)(a3 + 16));
          v18 = *(_QWORD *)(a2 + 176);
          v10 = *(LARGE_INTEGER **)(a3 + 8);
          if ( *(_QWORD *)(a3 + 48) )
          {
            v19 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
          }
          else
          {
            v19 = *(unsigned int *)(v18 + 8);
          }
          v20 = NtfsWriteLog(
                  (__int64)a1,
                  *(_QWORD *)(v22 + 48),
                  *(void **)(a3 + 16),
                  17,
                  (unsigned __int64 *)(*(unsigned __int16 *)(*(_QWORD *)a4 + 8LL) + *(_QWORD *)a4 - 8LL),
                  8,
                  17,
                  (unsigned __int64 *)(v14 + *(unsigned __int16 *)(v14 + 8) - 8LL),
                  8,
                  v19 << *(_BYTE *)(*(_QWORD *)(v18 + 96) + 492LL),
                  (unsigned __int16)MoveableIndexRoot - (unsigned __int16)v10,
                  (unsigned __int16)v14 - (unsigned __int16)MoveableIndexRoot,
                  *(_DWORD *)(v22 + 360));
        }
        else
        {
          NtfsPinMappedData(
            (__int64)a1,
            a2,
            (LARGE_INTEGER)(v10[2].QuadPart << *(_BYTE *)(a2 + 725)),
            *(unsigned int *)(a2 + 720),
            (PVOID *)v9);
          v20 = NtfsWriteLog(
                  (__int64)a1,
                  a2,
                  *(void **)v9,
                  18,
                  (unsigned __int64 *)(*(unsigned __int16 *)(*(_QWORD *)a4 + 8LL) + *(_QWORD *)a4 - 8LL),
                  8,
                  18,
                  (unsigned __int64 *)(v14 + *(unsigned __int16 *)(v14 + 8) - 8LL),
                  8,
                  v10[2].QuadPart << *(_BYTE *)(a2 + 725),
                  0,
                  (unsigned __int16)v14 - (unsigned __int16)v10,
                  *(_DWORD *)(a2 + 720));
        }
        v10[1] = v20;
        *(_QWORD *)(*(unsigned __int16 *)(v14 + 8) + v14 - 8) = *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)a4 + 8LL)
                                                                          + *(_QWORD *)a4
                                                                          - 8LL);
        break;
      }
      if ( v9 == *(_QWORD *)(a3 + 96) )
      {
        v15 = 0;
        if ( (*(_DWORD *)(a2 + 496) & 4) == 0 )
        {
          v15 = *(_DWORD *)(a2 + 664);
        }
        if ( !*(_DWORD *)(*(_QWORD *)(a2 + 280) + 4LL) )
        {
          NtfsWriteLog((__int64)a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 720));
        }
        NtfsCreateIndex(
          (__int64)a1,
          *(_QWORD *)(a2 + 176),
          v15,
          *(_DWORD *)(a2 + 672),
          *(_DWORD *)(a2 + 720),
          *(_BYTE *)(a2 + 724),
          (unsigned int **)a3,
          *(_WORD *)(a2 + 444),
          0,
          1u);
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
      {
        FindMoveableIndexRoot((__int64)a1, a2, (_QWORD *)a3);
      }
    }
  }
}
