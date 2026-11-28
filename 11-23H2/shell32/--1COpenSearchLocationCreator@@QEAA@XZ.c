/*
 * XREFs of ??1COpenSearchLocationCreator@@QEAA@XZ @ 0x180624A14
 * Callers:
 *     ?Release@COpenSearchLocationCreator@@UEAAKXZ @ 0x180625850 (-Release@COpenSearchLocationCreator@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x180625130 (-Destroy@-$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 */

void __fastcall COpenSearchLocationCreator::~COpenSearchLocationCreator(COpenSearchLocationCreator *this)
{
  void *v2; // rcx

  if ( *((_QWORD *)this + 6) )
    CDPA_Base<STR_RESULTS_PROCESSING_CONFIG,CTContainer_PolicyNewMem>::Destroy();
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 5);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 4);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 3);
  v2 = (void *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  CoTaskMemFree(v2);
}
