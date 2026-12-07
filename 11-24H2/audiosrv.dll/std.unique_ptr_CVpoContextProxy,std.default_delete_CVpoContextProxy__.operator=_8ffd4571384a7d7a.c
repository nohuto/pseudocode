/*
 * XREFs of ??$?4U?$default_delete@VCVpoContextProxy@@@std@@$0A@@?$unique_ptr@VCVpoContextProxy@@U?$default_delete@VCVpoContextProxy@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ?GetStreamVpoContext@CVADServer@@UEAAJPEAKPEAPEAX@Z
 * Callees:
 *     ??R?$default_delete@VCVpoContextProxy@@@std@@QEBAXPEAVCVpoContextProxy@@@Z
 */

CHMDManager **__fastcall std::unique_ptr<CVpoContextProxy>::operator=<std::default_delete<CVpoContextProxy>,0>(
        CHMDManager **a1,
        CHMDManager **a2)
{
  CHMDManager *v2; // rax
  CHMDManager *v4; // rdx

  v2 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
  {
    std::default_delete<CVpoContextProxy>::operator()((__int64)a1, v4);
  }
  return a1;
}
