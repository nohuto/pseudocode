/*
 * XREFs of ??1CExplorerCommandInfo@CCommandFolder@@QEAA@XZ @ 0x1804457FC
 * Callers:
 *     _CCommandFolder::_AdjustPosition_::_1_::dtor$1 @ 0x180446F3B (_CCommandFolder--_AdjustPosition_--_1_--dtor$1.c)
 *     _CCommandFolder::_AppendCommands_::_1_::dtor$1 @ 0x1804470A1 (_CCommandFolder--_AppendCommands_--_1_--dtor$1.c)
 *     _CCommandFolder::_AppendOrganizeCommand_::_1_::dtor$1 @ 0x180447396 (_CCommandFolder--_AppendOrganizeCommand_--_1_--dtor$1.c)
 *     _CCommandFolder::_AppendRightSideCommands_::_1_::dtor$1 @ 0x18044751C (_CCommandFolder--_AppendRightSideCommands_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CCommandFolder::CExplorerCommandInfo::~CExplorerCommandInfo(__int64 *this)
{
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(this);
}
