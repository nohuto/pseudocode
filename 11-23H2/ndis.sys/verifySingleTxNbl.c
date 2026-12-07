/*
 * XREFs of verifySingleTxNbl
 * Callers:
 *     ?ndisNblVerifyTxCompletion@@YAXPEBU_NET_BUFFER_LIST@@KPEBU_NDIS_OBJECT_HEADER@@@Z
 *     ?ndisNblVerifyTxIndication@@YAXPEBU_NET_BUFFER_LIST@@KKPEBU_NDIS_OBJECT_HEADER@@@Z
 * Callees:
 *     datapathVerifierReportProblem
 *     verifySingleNb
 *     verifySingleNbl
 */

void __fastcall verifySingleTxNbl(__int64 BugCheckParameter4, __int64 BugCheckParameter3)
{
  _QWORD *i; // rbx

  if ( !*(_QWORD *)(BugCheckParameter4 + 8) )
  {
    datapathVerifierReportProblem(0x30uLL, BugCheckParameter3, BugCheckParameter4);
  }
  verifySingleNbl(BugCheckParameter4, BugCheckParameter3);
  for ( i = *(_QWORD **)(BugCheckParameter4 + 8); i; i = (_QWORD *)*i )
  {
    verifySingleNb((__int64)i, BugCheckParameter3);
  }
}
