/*
 * XREFs of ??1CExplorerCommandInfo@CCommandFolder@@QEAA@XZ @ 0x1804CD80C
 * Callers:
 *     _CCommandFolder::_AdjustPosition_::_1_::dtor$1 @ 0x1804CECAB (_CCommandFolder--_AdjustPosition_--_1_--dtor$1.c)
 *     _CCommandFolder::_AppendCommands_::_1_::dtor$1 @ 0x1804CEE13 (_CCommandFolder--_AppendCommands_--_1_--dtor$1.c)
 *     _CCommandFolder::_AppendOrganizeCommand_::_1_::dtor$1 @ 0x1804CF105 (_CCommandFolder--_AppendOrganizeCommand_--_1_--dtor$1.c)
 *     _CCommandFolder::_AppendRightSideCommands_::_1_::dtor$1 @ 0x1804CF28D (_CCommandFolder--_AppendRightSideCommands_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CCommandFolder::CExplorerCommandInfo::~CExplorerCommandInfo(__int64 *this)
{
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(this);
}
