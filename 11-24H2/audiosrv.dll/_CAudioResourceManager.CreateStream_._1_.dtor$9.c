/*
 * XREFs of _CAudioResourceManager::CreateStream_::_1_::dtor$9
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@UStreamGroupParams@@U?$default_delete@UStreamGroupParams@@@std@@@std@@QEAA@XZ
 */

void __fastcall CAudioResourceManager::CreateStream_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  std::unique_ptr<StreamGroupParams>::~unique_ptr<StreamGroupParams>((LPVOID **)(a2 + 336));
}
