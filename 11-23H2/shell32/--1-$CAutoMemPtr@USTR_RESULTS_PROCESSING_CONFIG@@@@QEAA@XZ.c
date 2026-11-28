/*
 * XREFs of ??1?$CAutoMemPtr@USTR_RESULTS_PROCESSING_CONFIG@@@@QEAA@XZ @ 0x1806249AC
 * Callers:
 *     _COpenSearchLocationCreator::_ParseMSExtensionResultsProcessingElement_::_1_::dtor$1 @ 0x1806267B9 (_COpenSearchLocationCreator--_ParseMSExtensionResultsProcessingElement_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1STR_RESULTS_PROCESSING_CONFIG@@QEAA@XZ @ 0x180624AA8 (--1STR_RESULTS_PROCESSING_CONFIG@@QEAA@XZ.c)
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
