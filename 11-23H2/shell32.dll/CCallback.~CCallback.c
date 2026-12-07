/*
 * XREFs of ??1CCallback@@QEAA@XZ
 * Callers:
 *     _CDefView::CDefView_::_1_::dtor$3
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YAXPEAPEAUIFolderFilter@@@Z
 *     ??$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z
 */

void __fastcall CCallback::~CCallback(CCallback *this)
{
  SafeRelease<IShellFolderViewCB>((__int64 *)this);
  SafeRelease<IFolderFilter>((__int64 *)this + 1);
}
