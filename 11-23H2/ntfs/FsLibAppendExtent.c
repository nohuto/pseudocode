/*
 * XREFs of FsLibAppendExtent @ 0x1C02ADF80
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C014C5C4 (NtfsFreeRecentlyDeallocated.c)
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x1C02AE5D4 (FsLibGroupSubExtentsByDanglingMdl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FsLibAppendExtent(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *v7; // rbx
  _QWORD *v8; // rcx
  _DWORD *v9; // rax
  _QWORD *v10; // rax

  if ( a3 <= 0 )
    return 3221225485LL;
  v7 = a1 + 1;
  if ( (_QWORD *)*a1 == a1 || (v8 = (_QWORD *)*v7, *(_DWORD *)(*v7 + 16LL) >= 0xFEu) || !v8 )
  {
    v9 = ExAllocateFromPagedLookasideList(&FsLibExtentArrayLookasideList);
    v8 = v9;
    if ( !v9 )
      return 3221225626LL;
    v9[4] = 0;
    v10 = (_QWORD *)*v7;
    if ( *(_QWORD **)*v7 != a1 )
      __fastfail(3u);
    *v8 = a1;
    v8[1] = v10;
    *v10 = v8;
    *v7 = v8;
  }
  v8[2 * *((unsigned int *)v8 + 4) + 3] = a2;
  v8[2 * (unsigned int)(*((_DWORD *)v8 + 4))++ + 4] = a3;
  return 0LL;
}
