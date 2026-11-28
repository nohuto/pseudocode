/*
 * XREFs of ??1PropSheetAccAnnotation@@QEAA@XZ @ 0x1801136A0
 * Callers:
 *     ??1CFilePropSheetPage@@MEAA@XZ @ 0x18006045C (--1CFilePropSheetPage@@MEAA@XZ.c)
 *     ??1CFolderCustomize@@AEAA@XZ @ 0x18032909C (--1CFolderCustomize@@AEAA@XZ.c)
 *     _CColumnDlg::CColumnDlg_::_1_::dtor$0 @ 0x180558ADC (_CColumnDlg--CColumnDlg_--_1_--dtor$0.c)
 *     ??1CColumnDlg@@QEAA@XZ @ 0x180558AF4 (--1CColumnDlg@@QEAA@XZ.c)
 *     ??1CLibraryPropHandler@@EEAA@XZ @ 0x1806287B4 (--1CLibraryPropHandler@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall PropSheetAccAnnotation::~PropSheetAccAnnotation(__int64 *this)
{
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(this);
}
