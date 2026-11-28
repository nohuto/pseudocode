/*
 * XREFs of ??1?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAA@XZ @ 0x1802A6A84
 * Callers:
 *     _CIconSizeCommand::EnumSubCommands_::_1_::dtor$0 @ 0x1801527AB (_CIconSizeCommand--EnumSubCommands_--_1_--dtor$0.c)
 *     _CColumnListCommand_CSelectSortByColumnCommand_::EnumSubCommands_::_1_::dtor$2 @ 0x180152800 (_CColumnListCommand_CSelectSortByColumnCommand_--EnumSubCommands_--_1_--dtor$2.c)
 *     _CColumnListCommand_CSelectGroupByColumnCommand_::EnumSubCommands_::_1_::dtor$2 @ 0x180152820 (_CColumnListCommand_CSelectGroupByColumnCommand_--EnumSubCommands_--_1_--dtor$2.c)
 *     _CColumnListCommand_CAddColumnCommand_::EnumSubCommands_::_1_::dtor$2 @ 0x18033E7A4 (_CColumnListCommand_CAddColumnCommand_--EnumSubCommands_--_1_--dtor$2.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 */

BOOL __fastcall CDPARelease<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::~CDPARelease<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(
      v2,
      (PFNDAENUMCALLBACK)CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
