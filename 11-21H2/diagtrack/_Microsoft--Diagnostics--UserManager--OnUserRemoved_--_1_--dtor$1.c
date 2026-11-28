/*
 * XREFs of _Microsoft::Diagnostics::UserManager::OnUserRemoved_::_1_::dtor$1 @ 0x18031CE10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UserManager::OnUserRemoved_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  winrt::Windows::Internal::Flighting::ClientAttributes::~ClientAttributes(*(winrt::Windows::Internal::Flighting::ClientAttributes **)(a2 + 96));
}
