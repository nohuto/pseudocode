/*
 * XREFs of ??1ApiServer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019EE48
 * Callers:
 *     ??1UtcApiManagerBase@Diagnostics@Microsoft@@UEAA@XZ @ 0x18019F5C0 (--1UtcApiManagerBase@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::UtcApiManagerBase::UtcApiManagerBase_::_1_::dtor$0 @ 0x18031FC31 (_Microsoft--Diagnostics--UtcApiManagerBase--UtcApiManagerBase_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1800FAF84 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ApiServer::~ApiServer(void **this)
{
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)(this + 2));
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(this + 1);
}
