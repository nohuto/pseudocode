/*
 * XREFs of ??1?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@QEAA@XZ
 * Callers:
 *     _COpenWithArray::FillArray_::_1_::dtor$0
 *     _CSingleItemSplitDefaultCommand::EnumSubCommands_::_1_::dtor$0
 * Callees:
 *     DPA_Destroy
 *     DPA_DestroyCallback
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
