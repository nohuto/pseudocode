/*
 * XREFs of FsLibAppendExtent @ 0x1C02A0694
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C01194C8 (NtfsFreeRecentlyDeallocated.c)
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x1C02A0CCC (FsLibGroupSubExtentsByDanglingMdl.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 */

__int64 __fastcall FsLibAppendExtent(_QWORD *a1, __int64 a2, __int64 a3)
{
  _DWORD *v7; // rcx
  _DWORD *v8; // rax
  _QWORD *v9; // rax

  if ( a3 <= 0 )
    return 3221225485LL;
  if ( (_QWORD *)*a1 == a1 || (v7 = (_DWORD *)a1[1], v7[4] >= 0xFEu) || !v7 )
  {
    v8 = ExAllocateFromNPagedLookasideList(&FsLibExtentArrayLookasideList);
    v7 = v8;
    if ( !v8 )
      return 3221225626LL;
    v8[4] = 0;
    v9 = (_QWORD *)a1[1];
    if ( (_QWORD *)*v9 != a1 )
      __fastfail(3u);
    *(_QWORD *)v7 = a1;
    *((_QWORD *)v7 + 1) = v9;
    *v9 = v7;
    a1[1] = v7;
  }
  *(_QWORD *)&v7[4 * v7[4] + 6] = a2;
  *(_QWORD *)&v7[4 * v7[4]++ + 8] = a3;
  return 0LL;
}
