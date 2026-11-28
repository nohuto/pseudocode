/*
 * XREFs of _CIconSizeCommand::EnumSubCommands_::_1_::dtor$0 @ 0x1801527AB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CIconSizeCommand::EnumSubCommands_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return CDPARelease<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::~CDPARelease<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>(a2 + 80);
}
