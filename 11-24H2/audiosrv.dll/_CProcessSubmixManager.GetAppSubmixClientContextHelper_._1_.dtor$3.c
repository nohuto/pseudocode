/*
 * XREFs of _CProcessSubmixManager::GetAppSubmixClientContextHelper_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VCAppSubmixClient@@U?$default_delete@VCAppSubmixClient@@@std@@@std@@QEAA@XZ
 */

void __fastcall CProcessSubmixManager::GetAppSubmixClientContextHelper_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  std::unique_ptr<CAppSubmixClient>::~unique_ptr<CAppSubmixClient>((__int64 **)(a2 + 128));
}
