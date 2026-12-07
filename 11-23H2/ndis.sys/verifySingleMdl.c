/*
 * XREFs of verifySingleMdl
 * Callers:
 *     verifySingleNb
 * Callees:
 *     datapathVerifierReportProblem
 */

void __fastcall verifySingleMdl(__int64 BugCheckParameter4, __int64 BugCheckParameter3)
{
  if ( *(_WORD *)(BugCheckParameter4 + 8) < 0x30u )
  {
    datapathVerifierReportProblem(0x60uLL, BugCheckParameter3, BugCheckParameter4);
  }
  if ( (*(_BYTE *)(BugCheckParameter4 + 10) & 5) != 0
    && *(_QWORD *)(BugCheckParameter4 + 24) < (unsigned __int64)MmSystemRangeStart )
  {
    datapathVerifierReportProblem(0x71uLL, BugCheckParameter3, BugCheckParameter4);
  }
}
