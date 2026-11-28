/*
 * XREFs of ?_CompareArbitraryPidls@CMergedFolder@@KAHPEFBU_ITEMID_CHILD@@0@Z @ 0x1803D757C
 * Callers:
 *     ?_Compare@CMergedFolder@@CAHPEBX0_J@Z @ 0x1803D74D0 (-_Compare@CMergedFolder@@CAHPEBX0_J@Z.c)
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z @ 0x1803D75D4 (-_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18008E16C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     memcmp_0 @ 0x1801346FF (memcmp_0.c)
 */

int __fastcall CMergedFolder::_CompareArbitraryPidls(const struct _ITEMID_CHILD *Buf1, const struct _ITEMID_CHILD *a2)
{
  size_t v4; // rbx
  unsigned int *v5; // rdx
  unsigned int v6; // eax

  v4 = (unsigned int)ILGetSizeAndDepth(Buf1, 0LL);
  v6 = ILGetSizeAndDepth(a2, v5);
  if ( (_DWORD)v4 == v6 )
    return memcmp_0(Buf1, a2, v4);
  else
    return (unsigned int)v4 < v6 ? 1 : -1;
}
