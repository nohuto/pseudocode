/*
 * XREFs of ??1?$unique_ptr@VCVpoContextProxy@@U?$default_delete@VCVpoContextProxy@@@std@@@std@@QEAA@XZ
 * Callers:
 *     AudioServerGetEndpointVpoContext$dtor$4
 *     AudioServerGetStreamVpoContext$dtor$6
 *     s_CreateHolographicDisplay
 * Callees:
 *     ??1CHMDManager@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::unique_ptr<CVpoContextProxy>::~unique_ptr<CVpoContextProxy>(CHMDManager **a1)
{
  CHMDManager *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    CHMDManager::~CHMDManager(*a1);
    operator delete(v1);
  }
}
