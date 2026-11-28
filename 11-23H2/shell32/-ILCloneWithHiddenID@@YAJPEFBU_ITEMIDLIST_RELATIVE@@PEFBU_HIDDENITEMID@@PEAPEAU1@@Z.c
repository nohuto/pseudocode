/*
 * XREFs of ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x180058298
 * Callers:
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z @ 0x180058234 (-ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z.c)
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z @ 0x1804BFB7C (-_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z.c)
 *     ?SetPinTimeForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_FILETIME@@PEAPEAU1@@Z @ 0x180597368 (-SetPinTimeForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_FILETIME@@PEAPEAU1@@Z.c)
 *     ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z @ 0x18059855C (-_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z.c)
 * Callees:
 *     ?UShortAdd@@YAJGGPEAG@Z @ 0x1800583C0 (-UShortAdd@@YAJGGPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800880B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180090610 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180090690 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ILFindLastID @ 0x1800933B0 (ILFindLastID.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180093AC0 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     memcpy_0 @ 0x1801690B8 (memcpy_0.c)
 *     memmove_0 @ 0x1801690C4 (memmove_0.c)
 */

__int64 __fastcall ILCloneWithHiddenID(
        const struct _ITEMIDLIST_RELATIVE *a1,
        const struct _HIDDENITEMID *Src,
        struct _ITEMIDLIST_RELATIVE **a3)
{
  __int64 v6; // rdx
  unsigned int v7; // r13d
  void *v8; // rcx
  int v9; // ebx
  const struct _ITEMIDLIST_RELATIVE *ID; // r14
  __int64 v11; // rbp
  unsigned __int16 *v12; // rsi
  unsigned __int16 v13; // dx
  unsigned __int16 v15; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( (unsigned int)ILIsEmpty(a1) || HIWORD(*(_DWORD *)(v6 + 4)) != 0xBEEF )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v7 = ILGetSizeAndDepth(a1, 0LL);
    v9 = CTCoAllocPolicy::Alloc(v8, 1u, v7 + *(unsigned __int16 *)Src + 2, (void **)a3);
    if ( v9 >= 0 )
    {
      memcpy_0(*a3, a1, v7);
      ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID((LPCITEMIDLIST)*a3);
      v11 = *(unsigned __int16 *)ID;
      if ( ILFindFirstHiddenID(ID) )
        LOWORD(v11) = *(_WORD *)((char *)ID + v11 - 2);
      v12 = (unsigned __int16 *)((char *)*a3 + v7 - 2);
      memmove_0(v12, Src, *(unsigned __int16 *)Src);
      v9 = UShortAdd(*v12, 2u, &v15);
      if ( v9 < 0 || (v13 = v15, *v12 = v15, v9 = UShortAdd(*(_WORD *)ID, v13, &v15), v9 < 0) )
      {
        CoTaskMemFree(*a3);
        *a3 = 0LL;
      }
      else
      {
        *(_WORD *)ID = v15;
        *(unsigned __int16 *)((char *)v12 + *v12 - 2) = v11;
      }
    }
  }
  return (unsigned int)v9;
}
