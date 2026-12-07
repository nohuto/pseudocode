/*
 * XREFs of ??1COpenSearchLocationCreator@@QEAA@XZ
 * Callers:
 *     ?Release@COpenSearchLocationCreator@@UEAAKXZ
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?Destroy@?$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@QEAAHXZ
 */

void __fastcall COpenSearchLocationCreator::~COpenSearchLocationCreator(COpenSearchLocationCreator *this)
{
  struct _DPA **v2; // rcx
  void *v3; // rcx

  v2 = (struct _DPA **)((char *)this + 48);
  if ( *v2 )
  {
    CDPA_Base<STR_RESULTS_PROCESSING_CONFIG,CTContainer_PolicyNewMem>::Destroy(v2);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 5);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 4);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 3);
  v3 = (void *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  CoTaskMemFree(v3);
}
