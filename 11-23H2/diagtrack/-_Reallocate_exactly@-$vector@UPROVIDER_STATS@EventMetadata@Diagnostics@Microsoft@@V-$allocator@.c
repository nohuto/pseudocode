/*
 * XREFs of ?_Reallocate_exactly@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1801482CC
 * Callers:
 *     ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800916C0 (-GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UPROVIDE.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z @ 0x1800CC918 (--$_Get_size_of_n@$0CA@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@0@@Z @ 0x18011C904 (--$_Uninitialized_move@PEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V-$allocator@UPRO.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Reallocate_exactly(
        _OWORD **a1,
        unsigned __int64 a2)
{
  size_t size_of; // rax
  char *v4; // rax
  char *v6; // [rsp+30h] [rbp+8h]

  size_of = std::_Get_size_of_n<32>(a2);
  v4 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v6 = v4;
  try
  {
    std::_Uninitialized_move<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS *>(*a1, a1[1], v4);
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v6, 32 * a2);
    throw;
  }
  return std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Change_array();
}
