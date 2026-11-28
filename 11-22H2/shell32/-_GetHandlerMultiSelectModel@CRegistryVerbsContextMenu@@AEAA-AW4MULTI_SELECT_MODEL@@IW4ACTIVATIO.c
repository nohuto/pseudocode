/*
 * XREFs of ?_GetHandlerMultiSelectModel@CRegistryVerbsContextMenu@@AEAA?AW4MULTI_SELECT_MODEL@@IW4ACTIVATION_MODEL@@@Z @ 0x18011C93C
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180098B70 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18011C84C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_GetHandlerMultiSelectModel(__int64 a1, int a2, unsigned int a3)
{
  unsigned int v6; // ebx
  _QWORD *ItemPtr; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
    1u);
  v6 = 2;
  if ( *((_QWORD *)DSA_GetItemPtr(*(HDSA *)(a1 + 136), a2) + 1) )
  {
    ItemPtr = DSA_GetItemPtr(*(HDSA *)(a1 + 136), a2);
    return (unsigned int)RegistryVerbs_GetHandlerMultiSelectModel(ItemPtr[1], a3);
  }
  return v6;
}
