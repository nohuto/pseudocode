/*
 * XREFs of ??1?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@QEAA@XZ @ 0x1802FBFB4
 * Callers:
 *     _CSingleItemSplitDefaultCommand::EnumSubCommands_::_1_::dtor$0 @ 0x18030AAEC (_CSingleItemSplitDefaultCommand--EnumSubCommands_--_1_--dtor$0.c)
 *     _COpenWithArray::FillArray_::_1_::dtor$0 @ 0x1804A5ED1 (_COpenWithArray--FillArray_--_1_--dtor$0.c)
 * Callees:
 *     DPA_Destroy @ 0x18008335C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 */

BOOL __fastcall CDPA<IAssocHandler,CTContainer_PolicyUnOwned<IAssocHandler>>::~CDPA<IAssocHandler,CTContainer_PolicyUnOwned<IAssocHandler>>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(
      v2,
      (PFNDAENUMCALLBACK)CDPA_Base<IAssocHandler,CTContainer_PolicyUnOwned<IAssocHandler>>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
