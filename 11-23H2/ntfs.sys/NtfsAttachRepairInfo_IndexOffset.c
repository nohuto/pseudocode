/*
 * XREFs of NtfsAttachRepairInfo_IndexOffset
 * Callers:
 *     BinarySearchIndex
 *     DeleteFromIndex
 *     FindNextIndexEntry
 *     FindNextIndexEntry2
 *     InsertWithBufferSplit
 *     NtfsCleanIndexBuffer
 *     NtfsCleanIndexEntry
 *     NtfsQueryDirectory
 *     NtOfsFindRecord
 *     PruneIndex
 *     ReadIndexBuffer
 * Callees:
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachCorruption_IndexOffset
 *     NtfsAttachCorruption_IndexSubtree
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 */

void __fastcall NtfsAttachRepairInfo_IndexOffset(
        __int64 a1,
        __int64 a2,
        _LIST_ENTRY *a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8,
        _QWORD *a9,
        unsigned __int64 a10)
{
  __int64 v16; // rbp
  bool v17; // zf
  __int64 v18; // rcx
  __int64 v19; // [rsp+50h] [rbp-28h]

  v16 = -1LL;
  while ( 1 )
  {
    if ( a7 )
    {
      if ( !a8 )
      {
        a8 = *(_QWORD **)(a7 + 304);
      }
      a9 = 0LL;
      v17 = a8 == *(_QWORD **)(a7 + 96);
      if ( a8 != *(_QWORD **)(a7 + 96) )
      {
        a9 = a8 - 8;
      }
    }
    else
    {
      v17 = a8[4] == -1LL;
    }
    if ( !a10 )
    {
      a10 = a8[3];
    }
    if ( a10 > a8[2] + (unsigned __int64)*(unsigned int *)a8[2] )
    {
      break;
    }
    ++a4;
    if ( v17 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a6 + 176) + 8LL,
        (__int64)a3,
        a4,
        (__int64 *)(*(_QWORD *)(a6 + 176) + 8LL),
        *(_QWORD *)(a6 + 176),
        *(_DWORD *)(a6 + 248),
        *(_WORD *)(a6 + 256) >> 1,
        *(void **)(a6 + 264));
      goto LABEL_22;
    }
    if ( !a9 )
    {
      NtfsAttachCorruptionSimple(a1, 2u, 2, (__int64)a3, a4);
      goto LABEL_22;
    }
    v18 = a9[3];
    if ( (*(_BYTE *)(v18 + 12) & 2) == 0 )
    {
      NtfsAttachCorruption_IndexSubtree(a1, (__int64)a8, (__int64)a3, a4, a6, v18);
      goto LABEL_22;
    }
    a10 = 0LL;
    a8 = a9;
    a9 = 0LL;
  }
  if ( !v17 )
  {
    v16 = a8[4];
  }
  NtfsAttachCorruption_IndexOffset(
    a1,
    *(_QWORD *)(a6 + 176) + 8LL,
    (__int64)a3,
    a4 + 1,
    (__int64 *)(*(_QWORD *)(a6 + 176) + 8LL),
    a6,
    16 * (!v17 + 9),
    *(_WORD *)(a6 + 256) >> 1,
    *(void **)(a6 + 264),
    v16,
    v19,
    !v17,
    a10 - *((_DWORD *)a8 + 4));
LABEL_22:
  NtfsAttachRepairInfoPriv(a1, 0, 0LL, a3);
}
