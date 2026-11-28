/*
 * XREFs of ??1Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ @ 0x180184E8C
 * Callers:
 *     ??1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180184C94 (--1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1DifferentialPrivacyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18029E824 (--1DifferentialPrivacyManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1CertPinCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E317C (--1CertPinCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState_::_1_::dtor$15 @ 0x180354C64 (_Microsoft--Diagnostics--AsimovSharedPartAState--AsimovSharedPartAState_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::DifferentialPrivacyManager_::_1_::dtor$4 @ 0x180365C75 (_Microsoft--Diagnostics--DifferentialPrivacyManager--DifferentialPrivacyManager_--_1_--dtor$4.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?BCryptDestroyHash@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180184BC8 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-BCryptDestroyHash@@YAJ0@ZU-$integral_c.c)
 */

void __fastcall Microsoft::Diagnostics::Sha256Hasher::~Sha256Hasher(Microsoft::Diagnostics::Sha256Hasher *this)
{
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::Sha256Hasher *)((char *)this + 16));
  wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long BCryptDestroyHash(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long BCryptDestroyHash(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)this + 1);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCryptProvider(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCryptProvider(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)this);
}
