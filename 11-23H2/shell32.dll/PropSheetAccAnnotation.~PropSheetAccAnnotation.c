/*
 * XREFs of ??1PropSheetAccAnnotation@@QEAA@XZ
 * Callers:
 *     ??1CColumnDlg@@QEAA@XZ
 *     ??1CFilePropSheetPage@@MEAA@XZ
 *     ??1CFolderCustomize@@AEAA@XZ
 *     ??1CLibraryPropHandler@@EEAA@XZ
 *     _CColumnDlg::CColumnDlg_::_1_::dtor$0
 * Callees:
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ
 */

// attributes: thunk
void __fastcall PropSheetAccAnnotation::~PropSheetAccAnnotation(__int64 *this)
{
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(this);
}
