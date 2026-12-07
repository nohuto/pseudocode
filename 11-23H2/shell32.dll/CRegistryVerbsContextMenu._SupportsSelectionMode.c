/*
 * XREFs of ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z
 * Callers:
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z
 * Callees:
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z
 *     ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA?AW4ACTIVATION_MODEL@@I@Z
 *     ?_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     DSA_GetItemPtr
 */

__int64 __fastcall CRegistryVerbsContextMenu::_SupportsSelectionMode(HDSA *this, int i)
{
  unsigned int v4; // ebx
  unsigned int ItemCount; // esi
  unsigned int HandlerActivationModel; // r14d
  unsigned int HandlerMultiSelectModel; // ebp
  unsigned int v8; // edi
  _QWORD *ItemPtr; // rax

  v4 = 1;
  ItemCount = CRegistryVerbsContextMenu::_GetItemCount((CRegistryVerbsContextMenu *)this);
  HandlerActivationModel = CRegistryVerbsContextMenu::_GetHandlerActivationModel((__int64)this, i);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
    1u);
  HandlerMultiSelectModel = 2;
  v8 = 0;
  if ( *((_QWORD *)DSA_GetItemPtr(this[17], i) + 1) )
  {
    ItemPtr = DSA_GetItemPtr(this[17], i);
    HandlerMultiSelectModel = RegistryVerbs_GetHandlerMultiSelectModel(ItemPtr[1], HandlerActivationModel);
    if ( !HandlerMultiSelectModel )
    {
      LOBYTE(v8) = ItemCount == 1;
      return v8;
    }
  }
  if ( !(unsigned int)_PredictReasonableImpact(ItemCount, HandlerMultiSelectModel, HandlerActivationModel) )
  {
    return v8;
  }
  if ( ItemCount > 1 && !HandlerActivationModel && HandlerMultiSelectModel != 2 )
  {
    return (unsigned int)CRegistryVerbsContextMenu::_AreSelectionCommandsUniform(this, i, ItemCount) != 0;
  }
  return v4;
}
