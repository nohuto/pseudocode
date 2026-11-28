/*
 * XREFs of ?_MapName@@YAXPEAXPEAGH@Z @ 0x18055D918
 * Callers:
 *     ?CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18055B2A0 (-CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18055BAEC (-FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

void __fastcall _MapName(HDSA hdsa, char *a2)
{
  int v2; // esi
  int v4; // edx
  struct _DSA *v5; // rdi
  LPCWSTR *ItemPtr; // rax
  LPCWSTR *v7; // rbx

  if ( hdsa )
  {
    v2 = 0;
    v4 = 0;
    v5 = hdsa;
    while ( 1 )
    {
      ItemPtr = (LPCWSTR *)DSA_GetItemPtr(hdsa, v4);
      v7 = ItemPtr;
      if ( !ItemPtr )
        break;
      if ( !lstrcmpiW((LPCWSTR)a2, *ItemPtr) )
      {
        StringCchCopyW(a2, 260LL, (char *)v7[1]);
        return;
      }
      ++v2;
      hdsa = v5;
      v4 = v2;
    }
  }
}
