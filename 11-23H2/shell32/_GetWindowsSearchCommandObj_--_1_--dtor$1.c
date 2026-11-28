/*
 * XREFs of _GetWindowsSearchCommandObj_::_1_::dtor$1 @ 0x1802B11D1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GetWindowsSearchCommandObj_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)(a2 + 64));
}
