/*
 * XREFs of ?GetPropertyStorage@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1803B140C
 * Callers:
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B1440 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELA.c)
 *     ?_GetPropertyForItem@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1803B394C (-_GetPropertyForItem@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUta.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803B3CF4 (-_IsValid@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATI.c)
 */

__int64 __fastcall CItemIDFactory<PUBITEMID,427165698>::GetPropertyStorage(__int64 a1, __int64 a2)
{
  __int64 IsValid; // rax
  _DWORD *v3; // r8
  int v4; // ecx
  __int64 result; // rax

  IsValid = CItemIDFactory<PUBITEMID,427165698>::_IsValid(a1, a2, a2);
  if ( !IsValid || !*(_WORD *)(IsValid + 10) )
    return 0LL;
  v4 = *(unsigned __int16 *)(IsValid + 10);
  result = IsValid + 18;
  *v3 = v4;
  return result;
}
