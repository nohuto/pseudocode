/*
 * XREFs of DSA_SetItem @ 0x1800D6BF0
 * Callers:
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x18001D430 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 *     ?Load@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x18009133C (-Load@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z.c)
 *     ?Load@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x180091A70 (-Load@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z.c)
 *     ?InitSubValueFlags@CAggregateMultipleValues@@UEAAJHH@Z @ 0x18039BEB0 (-InitSubValueFlags@CAggregateMultipleValues@@UEAAJHH@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x1804FE898 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 * Callees:
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 */

BOOL __stdcall DSA_SetItem(HDSA hdsa, int i, const void *pitem)
{
  int v6; // ecx
  signed int v7; // esi
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned __int64 v10; // rbx
  void *v11; // r14
  HANDLE ProcessHeap; // rcx
  unsigned __int128 v13; // rax
  LPVOID v14; // rax
  int v15; // ecx
  unsigned int v16; // eax
  unsigned int v17; // esi

  if ( i >= 0 )
  {
    v6 = *(_DWORD *)hdsa;
    if ( i < v6 )
    {
LABEL_19:
      memcpy_0(
        (void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(i * *((_DWORD *)hdsa + 5))),
        pitem,
        *((unsigned int *)hdsa + 5));
      return 1;
    }
    if ( i - v6 + 1 >= 0 )
    {
      v7 = i + 1;
      if ( i + 1 >= 0 )
      {
        v8 = *((_DWORD *)hdsa + 4);
        if ( v7 <= v8 )
          goto LABEL_18;
        v9 = *((_DWORD *)hdsa + 6) + v8;
        if ( v7 <= v9 )
          v7 = v9;
        if ( v7 > 0 && v7 < 0x7FFFFFFFu / *((_DWORD *)hdsa + 5) )
        {
          v10 = *((unsigned int *)hdsa + 5);
          v11 = (void *)*((_QWORD *)hdsa + 1);
          ProcessHeap = GetProcessHeap();
          v13 = v10 * (unsigned __int128)(unsigned __int64)v7;
          if ( is_mul_ok(v10, v7)
            && (v11
              ? (v14 = HeapReAlloc(ProcessHeap, DWORD2(v13), v11, v10 * v7))
              : (v14 = HeapAlloc(ProcessHeap, DWORD2(v13), v10 * v7)),
                v14) )
          {
            *((_QWORD *)hdsa + 1) = v14;
            v15 = 1;
            v16 = *((_DWORD *)hdsa + 6);
            *((_DWORD *)hdsa + 4) = v7;
            v17 = (unsigned int)v7 >> 2;
            if ( v16 <= v17 )
              v16 = v17;
            *((_DWORD *)hdsa + 6) = v16;
          }
          else
          {
            v15 = 0;
          }
          if ( v15 )
          {
LABEL_18:
            memset_0(
              (void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(*(_DWORD *)hdsa * *((_DWORD *)hdsa + 5))),
              0,
              (unsigned int)(*((_DWORD *)hdsa + 5) * (i - *(_DWORD *)hdsa)));
            *(_DWORD *)hdsa = i + 1;
            goto LABEL_19;
          }
        }
      }
    }
  }
  return 0;
}
