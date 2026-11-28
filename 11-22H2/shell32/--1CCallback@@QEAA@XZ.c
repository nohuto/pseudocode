/*
 * XREFs of ??1CCallback@@QEAA@XZ @ 0x1803680C8
 * Callers:
 *     _CDefView::CDefView_::_1_::dtor$3 @ 0x180186007 (_CDefView--CDefView_--_1_--dtor$3.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z @ 0x1800E2528 (--$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YAXPEAPEAUIFolderFilter@@@Z @ 0x1800E28F0 (--$SafeRelease@UIFolderFilter@@@@YAXPEAPEAUIFolderFilter@@@Z.c)
 */

void __fastcall CCallback::~CCallback(CCallback *this)
{
  SafeRelease<IShellFolderViewCB>((__int64 *)this);
  SafeRelease<IFolderFilter>((__int64 *)this + 1);
}
