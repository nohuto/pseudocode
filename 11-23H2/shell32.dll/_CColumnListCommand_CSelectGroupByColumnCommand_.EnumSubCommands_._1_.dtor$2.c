/*
 * XREFs of _CColumnListCommand_CSelectGroupByColumnCommand_::EnumSubCommands_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAA@XZ
 */

BOOL __fastcall CColumnListCommand_CSelectGroupByColumnCommand_::EnumSubCommands_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return CDPARelease<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::~CDPARelease<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>((struct _DPA **)(a2 + 56));
}
