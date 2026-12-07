/*
 * XREFs of AudioServerGetEndpointVpoContext$dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VCVpoContextProxy@@U?$default_delete@VCVpoContextProxy@@@std@@@std@@QEAA@XZ
 */

void __fastcall AudioServerGetEndpointVpoContext_dtor_4(__int64 a1, __int64 a2)
{
  std::unique_ptr<CVpoContextProxy>::~unique_ptr<CVpoContextProxy>((CHMDManager **)(a2 + 96));
}
