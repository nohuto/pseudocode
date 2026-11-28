/*
 * XREFs of ??1STR_RESULTS_PROCESSING_CONFIG@@QEAA@XZ @ 0x180576C68
 * Callers:
 *     ??1?$CAutoMemPtr@USTR_RESULTS_PROCESSING_CONFIG@@@@QEAA@XZ @ 0x180576B6C (--1-$CAutoMemPtr@USTR_RESULTS_PROCESSING_CONFIG@@@@QEAA@XZ.c)
 *     ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x1805785E0 (-_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 *     ?_StandardDestroyCB@?$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@CAHPEAUSTR_RESULTS_PROCESSING_CONFIG@@PEAX@Z @ 0x180579100 (-_StandardDestroyCB@-$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@CAH.c)
 * Callees:
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall STR_RESULTS_PROCESSING_CONFIG::~STR_RESULTS_PROCESSING_CONFIG(STR_RESULTS_PROCESSING_CONFIG *this)
{
  void *v2; // rcx

  ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)this + 2);
  ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)this + 1);
  v2 = *(void **)this;
  *(_QWORD *)this = 0LL;
  CoTaskMemFree(v2);
}
