/*
 * XREFs of _TabletModeController::UnsubscribeFromServices_::_1_::dtor$3 @ 0x1800F7B3A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TabletModeController::UnsubscribeFromServices_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IWindowManagementShowMoveSizeEvents>::~ComPtr<IWindowManagementShowMoveSizeEvents>((void *)(a2 + 160));
}
