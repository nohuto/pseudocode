/*
 * XREFs of _CAudioResourceManager::CreateInternalLoopbackStream_::_1_::dtor$9
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@UMODE_PARAMS@@U?$default_delete@UMODE_PARAMS@@@std@@@std@@QEAA@XZ
 */

void __fastcall CAudioResourceManager::CreateInternalLoopbackStream_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  std::unique_ptr<MODE_PARAMS>::~unique_ptr<MODE_PARAMS>((__int64 **)(a2 + 272));
}
