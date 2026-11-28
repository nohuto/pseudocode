/*
 * XREFs of ??1?$CComPtr@VCFilePropSheetPage@@@ATL@@QEAA@XZ @ 0x18033E40C
 * Callers:
 *     _CHideSelectedCommand::Invoke_::_1_::dtor$0 @ 0x18033ED36 (_CHideSelectedCommand--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x1803E69B0 (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 */

unsigned int __fastcall ATL::CComPtr<CFilePropSheetPage>::~CComPtr<CFilePropSheetPage>(CFilePropSheetPage **a1)
{
  CFilePropSheetPage *v1; // rcx
  unsigned int result; // eax

  v1 = *a1;
  if ( v1 )
    return CFilePropSheetPage::Release(v1);
  return result;
}
