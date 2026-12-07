/*
 * XREFs of _CProcessSubmixManager::GetAppSubmixClientContextHelper_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VCAppSubmixClientContext@@U?$default_delete@VCAppSubmixClientContext@@@std@@@std@@QEAA@XZ
 */

void __fastcall CProcessSubmixManager::GetAppSubmixClientContextHelper_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::unique_ptr<CAppSubmixClientContext>::~unique_ptr<CAppSubmixClientContext>((CAppSubmixClientContext **)(a2 + 80));
}
