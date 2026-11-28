/*
 * XREFs of ??1?$iteration_proxy_value@V?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@@detail@nlohmann@@QEAA@XZ @ 0x180290F18
 * Callers:
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180292F10 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::ReceiveSetting_::_1_::dtor$27 @ 0x180365FF7 (_Microsoft--Diagnostics--AggregatedEventManager--ReceiveSetting_--_1_--dtor$27.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::ReceiveSetting_::_1_::dtor$28 @ 0x180366009 (_Microsoft--Diagnostics--AggregatedEventManager--ReceiveSetting_--_1_--dtor$28.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 */

void __fastcall nlohmann::detail::iteration_proxy_value<nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>> const>>::~iteration_proxy_value<nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>> const>>(
        __int64 a1)
{
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)(a1 + 80));
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)(a1 + 48));
}
