/*
 * XREFs of verifySingleNbl
 * Callers:
 *     verifySingleRxNbl
 *     verifySingleTxNbl
 * Callees:
 *     datapathVerifierReportProblem
 */

void __fastcall verifySingleNbl(__int64 BugCheckParameter4, __int64 BugCheckParameter3)
{
  __int64 *i; // rbx

  if ( (*(_DWORD *)(BugCheckParameter4 + 128) & 0x600) == 0x600 )
  {
    datapathVerifierReportProblem(0x33uLL, BugCheckParameter3, BugCheckParameter4);
  }
  if ( (*(_DWORD *)(BugCheckParameter4 + 128) & 0x1800) == 0x1800 )
  {
    datapathVerifierReportProblem(0x33uLL, BugCheckParameter3, BugCheckParameter4);
  }
  if ( (*(_DWORD *)(BugCheckParameter4 + 128) & 0xFFFE00FC) != 0 )
  {
    datapathVerifierReportProblem(0x33uLL, BugCheckParameter3, BugCheckParameter4);
  }
  for ( i = *(__int64 **)(BugCheckParameter4 + 16); i; i = (__int64 *)*i )
  {
    if ( *((_WORD *)i + 5) > *((_WORD *)i + 4) )
    {
      datapathVerifierReportProblem(0x80uLL, BugCheckParameter3, BugCheckParameter4);
    }
  }
}
