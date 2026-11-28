/*
 * XREFs of ??1PropSheetAccAnnotation@@QEAA@XZ @ 0x1801150B0
 * Callers:
 *     ??1CFilePropSheetPage@@MEAA@XZ @ 0x18006167C (--1CFilePropSheetPage@@MEAA@XZ.c)
 *     ??1CFolderCustomize@@AEAA@XZ @ 0x1803288AC (--1CFolderCustomize@@AEAA@XZ.c)
 *     _CColumnDlg::CColumnDlg_::_1_::dtor$0 @ 0x1805581FC (_CColumnDlg--CColumnDlg_--_1_--dtor$0.c)
 *     ??1CColumnDlg@@QEAA@XZ @ 0x180558214 (--1CColumnDlg@@QEAA@XZ.c)
 *     ??1CLibraryPropHandler@@EEAA@XZ @ 0x180627D64 (--1CLibraryPropHandler@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall PropSheetAccAnnotation::~PropSheetAccAnnotation(__int64 *this)
{
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(this);
}
