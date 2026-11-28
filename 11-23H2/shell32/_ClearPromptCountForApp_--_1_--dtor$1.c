/*
 * XREFs of _ClearPromptCountForApp_::_1_::dtor$1 @ 0x180349C37
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ClearPromptCountForApp_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)(a2 + 32));
}
