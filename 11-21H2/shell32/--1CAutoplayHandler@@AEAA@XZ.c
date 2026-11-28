/*
 * XREFs of ??1CAutoplayHandler@@AEAA@XZ @ 0x1803B54BC
 * Callers:
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x1803B9780 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 *     ?_Cleanup@CAutoplayHandler@@AEAAXXZ @ 0x1803BA7F4 (-_Cleanup@CAutoplayHandler@@AEAAXXZ.c)
 */

void __fastcall CAutoplayHandler::~CAutoplayHandler(CAutoplayHandler *this)
{
  *(_QWORD *)this = &CAutoplayHandler::`vftable';
  CAutoplayHandler::_Cleanup(this);
  ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)this + 24);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 23);
}
