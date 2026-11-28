/*
 * XREFs of _SetAssociationInfoForBackgroundMenu_::_1_::dtor$4 @ 0x1802BE01F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SetAssociationInfoForBackgroundMenu_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)(a2 + 64));
}
