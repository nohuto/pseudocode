/*
 * XREFs of _CSingleItemSplitDefaultCommand::EnumSubCommands_::_1_::dtor$1 @ 0x18030AAF8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall CSingleItemSplitDefaultCommand::EnumSubCommands_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return CDPA<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::~CDPA<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>((struct _DPA **)(a2 + 72));
}
