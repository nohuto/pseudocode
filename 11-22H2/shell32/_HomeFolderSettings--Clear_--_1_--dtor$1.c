/*
 * XREFs of _HomeFolderSettings::Clear_::_1_::dtor$1 @ 0x1805C6844
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall HomeFolderSettings::Clear_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)(a2 + 72));
}
