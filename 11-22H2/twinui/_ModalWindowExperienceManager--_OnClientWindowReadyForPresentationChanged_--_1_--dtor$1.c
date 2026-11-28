/*
 * XREFs of _ModalWindowExperienceManager::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$1 @ 0x1802D77D1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceManager::_OnClientWindowReadyForPresentationChanged_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<IWindowManagementShowMoveSizeEvents>::~ComPtr<IWindowManagementShowMoveSizeEvents>((__int64 *)(a2 + 40));
}
