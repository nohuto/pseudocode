/*
 * XREFs of NtfsAttachRepairInfo_IndexSort @ 0x1C0211338
 * Callers:
 *     ReadIndexBuffer @ 0x1C00FC830 (ReadIndexBuffer.c)
 * Callees:
 *     NtfsAttachCorruption_IndexOrder @ 0x1C004BC34 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1C0210A64 (NtfsAttachCorruption_IndexSort.c)
 */

char __fastcall NtfsAttachRepairInfo_IndexSort(
        __int64 a1,
        __int64 a2,
        _LIST_ENTRY *a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9)
{
  _QWORD *v11; // rdx
  int v12; // ecx
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rdx

  if ( *(_QWORD *)(a8 + 32) == -1LL )
  {
    NtfsAttachCorruption_IndexOrder(
      a1,
      *(_WORD *)(a6 + 256) >> 1,
      (int)a3,
      1,
      (_DWORD *)(*(_QWORD *)(a6 + 176) + 8LL),
      *(_QWORD *)(a6 + 176),
      *(_DWORD *)(a6 + 248),
      *(_WORD *)(a6 + 256) >> 1,
      *(void **)(a6 + 264));
  }
  else
  {
    v11 = a9;
    v12 = 0;
    if ( !a9 )
    {
      if ( !a7 )
        goto LABEL_13;
      v11 = (_QWORD *)(a8 - 64);
      if ( !*(_QWORD *)(a8 - 64) )
        goto LABEL_13;
    }
    v13 = v11[4];
    v14 = v11[3];
    v15 = v11[2] + *(unsigned int *)v11[2];
    while ( (*(_BYTE *)(v15 + 12) & 2) == 0 )
    {
      if ( v15 == v14 )
        goto LABEL_11;
      v15 += *(unsigned __int16 *)(v15 + 8);
      ++v12;
    }
    if ( v15 != v14 )
      goto LABEL_13;
LABEL_11:
    if ( v12 != -1 )
      NtfsAttachCorruption_IndexSort(a1, v15, (int)a3, v13, a6, v13, v12);
    else
LABEL_13:
      NtfsAttachCorruption_IndexOrder(
        a1,
        *(_QWORD *)(a6 + 176) + 8LL,
        (int)a3,
        1,
        (_DWORD *)(*(_QWORD *)(a6 + 176) + 8LL),
        *(_QWORD *)(a6 + 176),
        *(_DWORD *)(a6 + 248),
        *(_WORD *)(a6 + 256) >> 1,
        *(void **)(a6 + 264));
  }
  return NtfsAttachRepairInfoPriv(a1, 0, 0LL, a3);
}
