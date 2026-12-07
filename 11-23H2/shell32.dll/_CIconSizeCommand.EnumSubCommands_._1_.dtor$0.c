/*
 * XREFs of _CIconSizeCommand::EnumSubCommands_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAA@XZ
 */

BOOL __fastcall CIconSizeCommand::EnumSubCommands_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return CDPARelease<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::~CDPARelease<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>((struct _DPA **)(a2 + 80));
}
