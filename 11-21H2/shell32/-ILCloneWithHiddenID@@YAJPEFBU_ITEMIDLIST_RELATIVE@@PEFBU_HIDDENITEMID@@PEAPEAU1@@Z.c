/*
 * XREFs of ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x180031728
 * Callers:
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z @ 0x1800316C4 (-ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z.c)
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z @ 0x1804395EC (-_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z.c)
 *     ?SetPinTimeForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_FILETIME@@PEAPEAU1@@Z @ 0x1804FF870 (-SetPinTimeForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_FILETIME@@PEAPEAU1@@Z.c)
 *     ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z @ 0x180500B9C (-_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z.c)
 * Callees:
 *     ?UShortAdd@@YAJGGPEAG@Z @ 0x18003186C (-UShortAdd@@YAJGGPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800728D0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ILFindLastID @ 0x18008BD80 (ILFindLastID.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18008E16C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18008EE08 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     memmove_0 @ 0x180134717 (memmove_0.c)
 */

__int64 __fastcall ILCloneWithHiddenID(
        const struct _ITEMIDLIST_RELATIVE *a1,
        const struct _HIDDENITEMID *Src,
        struct _ITEMIDLIST_RELATIVE **a3)
{
  unsigned int v6; // r13d
  void *v7; // rcx
  int v8; // ebx
  const struct _ITEMIDLIST_RELATIVE *ID; // r14
  __int64 v10; // rbp
  unsigned __int16 *v11; // rsi
  unsigned __int16 v12; // dx
  unsigned __int16 v14; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0LL;
  if ( a1 && *(_WORD *)a1 && HIWORD(*((_DWORD *)Src + 1)) == 0xBEEF )
  {
    v6 = ILGetSizeAndDepth(a1, 0LL);
    v8 = CTCoAllocPolicy::Alloc(v7, 1u, v6 + *(unsigned __int16 *)Src + 2, (void **)a3);
    if ( v8 >= 0 )
    {
      memcpy_0(*a3, a1, v6);
      ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID((LPCITEMIDLIST)*a3);
      v10 = *(unsigned __int16 *)ID;
      if ( ILFindFirstHiddenID(ID) )
        LOWORD(v10) = *(_WORD *)((char *)ID + v10 - 2);
      v11 = (unsigned __int16 *)((char *)*a3 + v6 - 2);
      memmove_0(v11, Src, *(unsigned __int16 *)Src);
      v8 = UShortAdd(*v11, 2u, &v14);
      if ( v8 < 0 || (v12 = v14, *v11 = v14, v8 = UShortAdd(*(_WORD *)ID, v12, &v14), v8 < 0) )
      {
        CoTaskMemFree(*a3);
        *a3 = 0LL;
      }
      else
      {
        *(_WORD *)ID = v14;
        *(unsigned __int16 *)((char *)v11 + *v11 - 2) = v10;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v8;
}
