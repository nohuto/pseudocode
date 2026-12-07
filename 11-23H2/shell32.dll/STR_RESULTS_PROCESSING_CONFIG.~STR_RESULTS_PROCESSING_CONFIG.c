/*
 * XREFs of ??1STR_RESULTS_PROCESSING_CONFIG@@QEAA@XZ
 * Callers:
 *     ??1?$CAutoMemPtr@USTR_RESULTS_PROCESSING_CONFIG@@@@QEAA@XZ
 *     ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z
 *     ?_StandardDestroyCB@?$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@CAHPEAUSTR_RESULTS_PROCESSING_CONFIG@@PEAX@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 */

void __fastcall STR_RESULTS_PROCESSING_CONFIG::~STR_RESULTS_PROCESSING_CONFIG(STR_RESULTS_PROCESSING_CONFIG *this)
{
  void *v2; // rcx

  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 2);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 1);
  v2 = *(void **)this;
  *(_QWORD *)this = 0LL;
  CoTaskMemFree(v2);
}
