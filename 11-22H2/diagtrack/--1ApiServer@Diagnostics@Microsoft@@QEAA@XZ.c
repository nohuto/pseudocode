/*
 * XREFs of ??1ApiServer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019AF58
 * Callers:
 *     ??1UtcApiManagerBase@Diagnostics@Microsoft@@UEAA@XZ @ 0x18019B708 (--1UtcApiManagerBase@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::UtcApiManagerBase::UtcApiManagerBase_::_1_::dtor$0 @ 0x18035C8B8 (_Microsoft--Diagnostics--UtcApiManagerBase--UtcApiManagerBase_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800F0358 (--1-$unique_storage@U-$resource_policy@PEAX$$A6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_con.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x180143910 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ApiServer::~ApiServer(void **this)
{
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)(this + 3));
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(this + 2);
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(this + 1);
}
