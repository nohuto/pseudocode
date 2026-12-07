/*
 * XREFs of AudioServerGetStreamVpoContext$dtor$6
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VCVpoContextProxy@@U?$default_delete@VCVpoContextProxy@@@std@@@std@@QEAA@XZ
 */

void __fastcall AudioServerGetStreamVpoContext_dtor_6(__int64 a1, __int64 a2)
{
  std::unique_ptr<CVpoContextProxy>::~unique_ptr<CVpoContextProxy>((CHMDManager **)(a2 + 96));
}
