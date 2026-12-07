/*
 * XREFs of ??1CExplorerCommandInfo@CCommandFolder@@QEAA@XZ
 * Callers:
 *     _CCommandFolder::_AdjustPosition_::_1_::dtor$1
 *     _CCommandFolder::_AppendCommands_::_1_::dtor$1
 *     _CCommandFolder::_AppendOrganizeCommand_::_1_::dtor$1
 *     _CCommandFolder::_AppendRightSideCommands_::_1_::dtor$1
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 */

// attributes: thunk
void __fastcall CCommandFolder::CExplorerCommandInfo::~CExplorerCommandInfo(__int64 *this)
{
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(this);
}
