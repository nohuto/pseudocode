/*
 * XREFs of _CColumnListCommand_CSelectGroupByColumnCommand_::EnumSubCommands_::_1_::dtor$2 @ 0x1801864B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CColumnListCommand_CSelectGroupByColumnCommand_::EnumSubCommands_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  return CDPARelease<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::~CDPARelease<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>(a2 + 56);
}
