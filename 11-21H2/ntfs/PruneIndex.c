/*
 * XREFs of PruneIndex @ 0x1C0130834
 * Callers:
 *     DeleteFromIndex @ 0x1C00E772C (DeleteFromIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinMappedData @ 0x1C00E73B8 (NtfsPinMappedData.c)
 *     FindMoveableIndexRoot @ 0x1C00EB1DC (FindMoveableIndexRoot.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     DeleteIndexBuffer @ 0x1C0130A0C (DeleteIndexBuffer.c)
 *     NtfsCreateIndex @ 0x1C0130D70 (NtfsCreateIndex.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C02068F8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C02079A8 (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall PruneIndex(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 *a4)
{
  __int64 v4; // r15
  __int64 v9; // r12
  __int64 v10; // r13
  __int64 v11; // rax
  __int64 result; // rax
  unsigned int *v13; // rdx
  LARGE_INTEGER *v14; // r13
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rsi
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // rdx
  char v20; // cl
  __int64 v21; // rdx
  LARGE_INTEGER v22; // rax
  int v23; // [rsp+20h] [rbp-78h]
  __int64 v24; // [rsp+A8h] [rbp+10h]

  v4 = *(_QWORD *)(a3 + 304);
  v9 = 0LL;
  v10 = *(_QWORD *)(v4 + 8);
  v11 = *(_QWORD *)(a2 + 184);
  *a4 = 0LL;
  v24 = v11;
  result = *(unsigned int *)(v10 + 24);
  if ( (*(_BYTE *)(result + v10 + 36) & 2) != 0 )
  {
    while ( 1 )
    {
      if ( *(_QWORD *)v4 )
      {
        CcUnpinData(*(PVOID *)v4);
        *(_QWORD *)v4 = 0LL;
      }
      result = DeleteIndexBuffer(a1);
      v4 -= 64LL;
      if ( v4 == *(_QWORD *)(a3 + 96) )
      {
        result = FindMoveableIndexRoot(a1, a2, (_QWORD *)a3);
        v9 = result;
      }
      v13 = *(unsigned int **)(v4 + 16);
      v14 = *(LARGE_INTEGER **)(v4 + 8);
      *(_QWORD *)(a3 + 304) = v4;
      v15 = *(_QWORD *)(v4 + 24);
      *a4 = v15;
      if ( (*(_BYTE *)(v15 + 12) & 2) == 0 )
        goto LABEL_8;
      result = *v13;
      if ( (unsigned int *)v15 != (unsigned int *)((char *)v13 + result) )
      {
        v16 = (unsigned __int64)v13 + result;
        if ( (unsigned int *)((char *)v13 + result) < v13 || v16 + 16 > (unsigned __int64)v13 + v13[2] )
        {
          NtfsAttachCorruption_IndexAttribute(
            a1,
            *(_QWORD *)(a2 + 176) + 8,
            1320778,
            0,
            *(_QWORD *)(a2 + 176) + 8LL,
            *(_QWORD *)(a2 + 176),
            *(_DWORD *)(a2 + 248),
            *(_WORD *)(a2 + 256) >> 1,
            *(void **)(a2 + 264));
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1270014274ALL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14274Au);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1320778LL);
        }
        do
        {
          *a4 = v16;
          v16 += *(unsigned __int16 *)(v16 + 8);
          if ( v16 < (unsigned __int64)v13 || v16 + 16 > (unsigned __int64)v13 + v13[2] )
          {
            NtfsAttachCorruption_IndexAttribute(
              a1,
              *(_QWORD *)(a2 + 176) + 8,
              1320789,
              0,
              *(_QWORD *)(a2 + 176) + 8LL,
              *(_QWORD *)(a2 + 176),
              *(_DWORD *)(a2 + 248),
              *(_WORD *)(a2 + 256) >> 1,
              *(void **)(a2 + 264));
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12800142755LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142755u);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1320789LL);
          }
          if ( !*(_WORD *)(v16 + 8) )
          {
            NtfsAttachRepairInfo_IndexOffset(a1, v23, a2, a3, v4, 0LL, v16);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142761u);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1320801LL);
          }
        }
        while ( (*(_BYTE *)(v16 + 12) & 2) == 0 );
        if ( v4 == *(_QWORD *)(a3 + 96) )
        {
          if ( !*(_DWORD *)(*(_QWORD *)(a2 + 280) + 4LL) )
            NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 720));
          v17 = *(_QWORD *)(a2 + 176);
          if ( *(_QWORD *)(a3 + 48) )
            v18 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
          else
            v18 = *(unsigned int *)(v17 + 8);
          NtfsPinMappedData(
            a1,
            *(_QWORD *)(*(_QWORD *)(v17 + 96) + 48LL),
            (LARGE_INTEGER)(v18 << *(_BYTE *)(*(_QWORD *)(v17 + 96) + 492LL)),
            *(_DWORD *)(*(_QWORD *)(v17 + 96) + 360LL),
            (PVOID *)(a3 + 16));
          v19 = *(_QWORD *)(a2 + 176);
          v14 = *(LARGE_INTEGER **)(a3 + 8);
          v20 = *(_BYTE *)(*(_QWORD *)(v19 + 96) + 492LL);
          if ( *(_QWORD *)(a3 + 48) )
            v21 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
          else
            v21 = *(unsigned int *)(v19 + 8);
          v22 = NtfsWriteLog(
                  a1,
                  *(_QWORD *)(v24 + 48),
                  *(void **)(a3 + 16),
                  17,
                  (__int64 *)(*(unsigned __int16 *)(*a4 + 8) + *a4 - 8),
                  8,
                  17,
                  (__int64 *)(v16 + *(unsigned __int16 *)(v16 + 8) - 8LL),
                  8,
                  v21 << v20,
                  (unsigned __int16)v9 - (unsigned __int16)v14,
                  (unsigned __int16)v16 - (unsigned __int16)v9,
                  *(_DWORD *)(v24 + 360));
        }
        else
        {
          NtfsPinMappedData(
            a1,
            a2,
            (LARGE_INTEGER)(v14[2].QuadPart << *(_BYTE *)(a2 + 725)),
            *(_DWORD *)(a2 + 720),
            (PVOID *)v4);
          v22 = NtfsWriteLog(
                  a1,
                  a2,
                  *(void **)v4,
                  18,
                  (__int64 *)(*(unsigned __int16 *)(*a4 + 8) + *a4 - 8),
                  8,
                  18,
                  (__int64 *)(v16 + *(unsigned __int16 *)(v16 + 8) - 8LL),
                  8,
                  v14[2].QuadPart << *(_BYTE *)(a2 + 725),
                  0,
                  (unsigned __int16)v16 - (unsigned __int16)v14,
                  *(_DWORD *)(a2 + 720));
        }
        v14[1] = v22;
        result = *(_QWORD *)(*(unsigned __int16 *)(*a4 + 8) + *a4 - 8);
        *(_QWORD *)(*(unsigned __int16 *)(v16 + 8) + v16 - 8) = result;
        v15 = *a4;
LABEL_8:
        if ( v15 )
        {
          if ( !v9 )
            return FindMoveableIndexRoot(a1, a2, (_QWORD *)a3);
        }
        return result;
      }
      if ( v4 == *(_QWORD *)(a3 + 96) )
        break;
      if ( (*((_BYTE *)v13 + result + 12) & 2) == 0 )
        goto LABEL_8;
    }
    if ( !*(_DWORD *)(*(_QWORD *)(a2 + 280) + 4LL) )
      NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 720));
    NtfsCreateIndex(
      a1,
      *(_QWORD *)(a2 + 176),
      *(_DWORD *)(a2 + 720),
      *(_BYTE *)(a2 + 724),
      (void *)a3,
      *(_WORD *)(a2 + 444),
      0,
      1);
    *(_QWORD *)(a3 + 320) = *(_QWORD *)a3;
    result = *(_QWORD *)(a3 + 96);
    *(_QWORD *)(result + 24) = 0LL;
    *a4 = 0LL;
  }
  return result;
}
