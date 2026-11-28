/*
 * XREFs of _HomeFolderSettings::ClearList_::_1_::dtor$1 @ 0x18060A964
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall HomeFolderSettings::ClearList_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)(a2 + 56));
}
