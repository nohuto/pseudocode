/*
 * XREFs of _SystemSettings::Personalization::PersonalizePreview::PersonalizePreview_::_1_::dtor$4 @ 0x180242FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::PersonalizePreview::PersonalizePreview_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<Windows::Networking::Connectivity::IConnectionProfile,wil::err_exception_policy>::~com_ptr_t<Windows::Networking::Connectivity::IConnectionProfile,wil::err_exception_policy>((__int64 *)(*(_QWORD *)(a2 + 96) + 368LL));
}
