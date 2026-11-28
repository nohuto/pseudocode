/*
 * XREFs of ?_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z @ 0x1801C516E
 * Callers:
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x1801C4568 (-_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ShouldMergeNamespaces@CMergedFolder@@AEAAHHH@Z @ 0x1801C50E2 (-_ShouldMergeNamespaces@CMergedFolder@@AEAAHHH@Z.c)
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z @ 0x180457AA4 (-_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z.c)
 *     ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1804582D4 (-_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_C.c)
 * Callees:
 *     <none>
 */

bool __fastcall CMergedFolder::_ShouldMergeNamespaces(
        CMergedFolder *this,
        const struct CMergedFldrNamespace *a2,
        const struct CMergedFldrNamespace *a3)
{
  return a2 == a3
      || !*((_DWORD *)this + 38)
      || !a2
      || !a3
      || (*((_BYTE *)a2 + 32) & 2) == 0
      || *((_DWORD *)a2 + 9) == *((_DWORD *)a3 + 9);
}
