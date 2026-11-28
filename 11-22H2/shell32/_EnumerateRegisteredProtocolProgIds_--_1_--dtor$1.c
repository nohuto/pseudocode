/*
 * XREFs of _EnumerateRegisteredProtocolProgIds_::_1_::dtor$1 @ 0x1801AE14F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall EnumerateRegisteredProtocolProgIds_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((void *)(a2 + 72));
}
