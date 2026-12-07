/*
 * XREFs of ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z
 * Callers:
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z
 *     ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z
 *     ?SetPinTimeForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_FILETIME@@PEAPEAU1@@Z
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?UShortAdd@@YAJGGPEAG@Z
 *     ILFindLastID
 *     memcpy_0
 *     memmove_0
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
    v9 = CTCoAllocPolicy::Alloc(v8, 1, v7 + *(unsigned __int16 *)Src + 2, (void **)a3);
    if ( v9 >= 0 )
    {
      memcpy_0(*a3, a1, v7);
      ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID((LPCITEMIDLIST)*a3);
      v11 = *(unsigned __int16 *)ID;
      if ( ILFindFirstHiddenID(ID) )
      {
        LOWORD(v11) = *(_WORD *)((char *)ID + v11 - 2);
      }
      v12 = (unsigned __int16 *)((char *)*a3 + v7 - 2);
      memmove_0(v12, Src, *(unsigned __int16 *)Src);
      v9 = UShortAdd(*v12, 2, &v15);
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
