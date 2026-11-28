/*
 * XREFs of ??1CCallback@@QEAA@XZ @ 0x1803678CC
 * Callers:
 *     _CDefView::CDefView_::_1_::dtor$3 @ 0x18018718B (_CDefView--CDefView_--_1_--dtor$3.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z @ 0x1800E26C8 (--$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YAXPEAPEAUIFolderFilter@@@Z @ 0x1800E2A90 (--$SafeRelease@UIFolderFilter@@@@YAXPEAPEAUIFolderFilter@@@Z.c)
 */

void __fastcall CCallback::~CCallback(CCallback *this)
{
  SafeRelease<IShellFolderViewCB>((__int64 *)this);
  SafeRelease<IFolderFilter>((__int64 *)this + 1);
}
