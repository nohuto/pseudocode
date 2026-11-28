/*
 * XREFs of ??1PassThroughDropTarget@@QEAA@XZ @ 0x1800E08B0
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x1800A89CC (--1CDefView@@EEAA@XZ.c)
 *     _CDefView::CDefView_::_1_::dtor$13 @ 0x180187285 (_CDefView--CDefView_--_1_--dtor$13.c)
 *     _CDefView::CDefView_::_1_::dtor$14 @ 0x18018729E (_CDefView--CDefView_--_1_--dtor$14.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 */

void __fastcall PassThroughDropTarget::~PassThroughDropTarget(PassThroughDropTarget *this)
{
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 4);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 3);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this);
}
