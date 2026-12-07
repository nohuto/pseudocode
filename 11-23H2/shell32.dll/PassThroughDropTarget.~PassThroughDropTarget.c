/*
 * XREFs of ??1PassThroughDropTarget@@QEAA@XZ
 * Callers:
 *     ??1CDefView@@EEAA@XZ
 *     _CDefView::CDefView_::_1_::dtor$13
 *     _CDefView::CDefView_::_1_::dtor$14
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 */

void __fastcall PassThroughDropTarget::~PassThroughDropTarget(PassThroughDropTarget *this)
{
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 4);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 3);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this);
}
