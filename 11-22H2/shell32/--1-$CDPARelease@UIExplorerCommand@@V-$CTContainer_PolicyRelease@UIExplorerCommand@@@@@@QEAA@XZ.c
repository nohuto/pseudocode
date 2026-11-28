/*
 * XREFs of ??1?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAA@XZ @ 0x1802FC81C
 * Callers:
 *     _CIconSizeCommand::EnumSubCommands_::_1_::dtor$0 @ 0x18018644A (_CIconSizeCommand--EnumSubCommands_--_1_--dtor$0.c)
 *     _CColumnListCommand_CSelectGroupByColumnCommand_::EnumSubCommands_::_1_::dtor$2 @ 0x1801864B0 (_CColumnListCommand_CSelectGroupByColumnCommand_--EnumSubCommands_--_1_--dtor$2.c)
 *     _CColumnListCommand_CSelectSortByColumnCommand_::EnumSubCommands_::_1_::dtor$2 @ 0x1801864D0 (_CColumnListCommand_CSelectSortByColumnCommand_--EnumSubCommands_--_1_--dtor$2.c)
 *     _CColumnListCommand_CAddColumnCommand_::EnumSubCommands_::_1_::dtor$2 @ 0x1803C0D86 (_CColumnListCommand_CAddColumnCommand_--EnumSubCommands_--_1_--dtor$2.c)
 * Callees:
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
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
