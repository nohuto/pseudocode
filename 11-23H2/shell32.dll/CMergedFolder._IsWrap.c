/*
 * XREFs of ?_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?_GetSourceCount@CMergedFolder@@KAKPEFBU_ITEMID_CHILD@@@Z
 *     ?_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z
 *     ?_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z
 *     ?GetDetailsOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z
 *     ?TranslateIDs@CMergedFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CMergedFolder::_IsWrap(const struct _ITEMID_CHILD *a1)
{
  unsigned int v1; // edx

  v1 = -2147024809;
  if ( a1 && *(_WORD *)a1 >= 0x10u && *((_DWORD *)a1 + 1) == 1298625857 )
  {
    return *((_DWORD *)a1 + 2) < 3u ? 0x80070057 : 0;
  }
  return v1;
}
