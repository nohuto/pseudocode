/*
 * XREFs of ??1?$CComPtr@VCFilePropSheetPage@@@ATL@@QEAA@XZ @ 0x1803C0298
 * Callers:
 *     _CHideSelectedCommand::Invoke_::_1_::dtor$0 @ 0x1803C0C56 (_CHideSelectedCommand--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x18005D6B8 (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 */

__int64 __fastcall ATL::CComPtr<CFilePropSheetPage>::~CComPtr<CFilePropSheetPage>(CFilePropSheetPage **a1)
{
  CFilePropSheetPage *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return CFilePropSheetPage::Release(v1);
  return result;
}
