/*
 * XREFs of _CApplicationManager::_HandleActivation2_::_1_::dtor$12
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall CApplicationManager::_HandleActivation2_::_1_::dtor_12(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)(a2 + 360));
}
