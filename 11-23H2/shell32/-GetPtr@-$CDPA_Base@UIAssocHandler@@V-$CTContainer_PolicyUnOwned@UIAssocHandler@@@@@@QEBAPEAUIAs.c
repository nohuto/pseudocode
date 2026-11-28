/*
 * XREFs of ?GetPtr@?$CDPA_Base@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@QEBAPEAUIAssocHandler@@_J@Z @ 0x18030BB60
 * Callers:
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x18030A5E0 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall CDPA_Base<IAssocHandler,CTContainer_PolicyUnOwned<IAssocHandler>>::GetPtr(HDPA *a1, INT_PTR a2)
{
  return DPA_GetPtr(*a1, a2);
}
