/*
 * XREFs of ??$?4U?$default_delete@VCVpoContextProxy@@@std@@$0A@@?$unique_ptr@VCVpoContextProxy@@U?$default_delete@VCVpoContextProxy@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     AudioServerGetStreamVpoContext
 * Callees:
 *     ??1CHMDManager@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CHMDManager **__fastcall std::unique_ptr<CVpoContextProxy>::operator=<std::default_delete<CVpoContextProxy>,0>(
        CHMDManager **a1,
        CHMDManager **a2)
{
  CHMDManager *v3; // rax
  CHMDManager *v4; // rdi

  if ( a1 != a2 )
  {
    v3 = *a2;
    *a2 = 0LL;
    v4 = *a1;
    *a1 = v3;
    if ( v4 )
    {
      CHMDManager::~CHMDManager(v4);
      operator delete(v4);
    }
  }
  return a1;
}
