/*
 * XREFs of _Microsoft::Diagnostics::PrivacyEvents::OnUserLogon_::_1_::dtor$2 @ 0x180347F51
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::PrivacyEvents::OnUserLogon_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 144);
}
