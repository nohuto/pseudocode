/*
 * XREFs of _CAudioResourceManager::CreateStream_::_1_::dtor$10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@UMODE_PARAMS@@U?$default_delete@UMODE_PARAMS@@@std@@@std@@QEAA@XZ
 */

void __fastcall CAudioResourceManager::CreateStream_::_1_::dtor_10(__int64 a1, __int64 a2)
{
  std::unique_ptr<MODE_PARAMS>::~unique_ptr<MODE_PARAMS>((void ***)(a2 + 304));
}
