/*
 * XREFs of ?GetPtr@?$CDPA_Base@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@QEBAPEAUIAssocHandler@@_J@Z
 * Callers:
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z
 * Callees:
 *     DPA_GetPtr
 */

PVOID __fastcall CDPA_Base<IAssocHandler,CTContainer_PolicyUnOwned<IAssocHandler>>::GetPtr(HDPA *a1, INT_PTR a2)
{
  return DPA_GetPtr(*a1, a2);
}
