/*
 * XREFs of _SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_ResumeCoro$1_::_1_::dtor$0 @ 0x1802431F4
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIConnectionProfile@Connectivity@Networking@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18005C1C4 (--1-$com_ptr_t@UIConnectionProfile@Connectivity@Networking@Windows@@Uerr_exception_policy@wil@@@.c)
 */

__int64 __fastcall SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync__ResumeCoro_1_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 56) = *(_QWORD *)(a2 + 128) + 24LL;
  return wil::com_ptr_t<Windows::Networking::Connectivity::IConnectionProfile,wil::err_exception_policy>::~com_ptr_t<Windows::Networking::Connectivity::IConnectionProfile,wil::err_exception_policy>(*(__int64 **)(a2 + 56));
}
