/*
 * XREFs of _InvokeShellExecuteHook_::_1_::dtor$1 @ 0x1802740DA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall InvokeShellExecuteHook_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)(a2 + 64));
}
