/*
 * XREFs of ??1?$CAutoMemPtr@USTR_RESULTS_PROCESSING_CONFIG@@@@QEAA@XZ
 * Callers:
 *     _COpenSearchLocationCreator::_ParseMSExtensionResultsProcessingElement_::_1_::dtor$1
 * Callees:
 *     ??1STR_RESULTS_PROCESSING_CONFIG@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall CAutoMemPtr<STR_RESULTS_PROCESSING_CONFIG>::~CAutoMemPtr<STR_RESULTS_PROCESSING_CONFIG>(
        STR_RESULTS_PROCESSING_CONFIG **a1)
{
  STR_RESULTS_PROCESSING_CONFIG *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    STR_RESULTS_PROCESSING_CONFIG::~STR_RESULTS_PROCESSING_CONFIG(v1);
    operator delete(v1);
  }
}
