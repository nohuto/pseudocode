/*
 * XREFs of _CApplicationManager::_CreatePresentationRequestedArgs_::_1_::dtor$9
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall CApplicationManager::_CreatePresentationRequestedArgs_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)(a2 + 200));
}
