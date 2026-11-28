/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@CAHPEAUSTR_RESULTS_PROCESSING_CONFIG@@PEAX@Z @ 0x180626F40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1STR_RESULTS_PROCESSING_CONFIG@@QEAA@XZ @ 0x180624AA8 (--1STR_RESULTS_PROCESSING_CONFIG@@QEAA@XZ.c)
 */

__int64 __fastcall CDPA_Base<STR_RESULTS_PROCESSING_CONFIG,CTContainer_PolicyNewMem>::_StandardDestroyCB(
        STR_RESULTS_PROCESSING_CONFIG *p,
        void *pData)
{
  if ( p )
  {
    STR_RESULTS_PROCESSING_CONFIG::~STR_RESULTS_PROCESSING_CONFIG(p);
    operator delete(p);
  }
  return 1LL;
}
