/*
 * XREFs of ??R?$default_delete@VCVpoContextProxy@@@std@@QEBAXPEAVCVpoContextProxy@@@Z
 * Callers:
 *     ??$?4U?$default_delete@VCVpoContextProxy@@@std@@$0A@@?$unique_ptr@VCVpoContextProxy@@U?$default_delete@VCVpoContextProxy@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??1?$unique_ptr@VCVpoContextProxy@@U?$default_delete@VCVpoContextProxy@@@std@@@std@@QEAA@XZ
 * Callees:
 *     ??1CHMDManager@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::default_delete<CVpoContextProxy>::operator()(__int64 a1, CHMDManager *a2)
{
  if ( a2 )
  {
    CHMDManager::~CHMDManager(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x18);
  }
}
