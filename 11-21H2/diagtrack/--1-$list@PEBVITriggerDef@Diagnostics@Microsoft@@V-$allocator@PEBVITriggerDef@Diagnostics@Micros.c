/*
 * XREFs of ??1?$list@PEBVITriggerDef@Diagnostics@Microsoft@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180151058
 * Callers:
 *     _std::_Hash_std::_Uset_traits_Microsoft::Diagnostics::ITriggerDef_const___std::_Uhash_compare_Microsoft::Diagnostics::ITriggerDef_const___Microsoft::Diagnostics::TriggerDefRawPtrHash_Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred__std::allocator_Microsoft::Diagnostics::ITriggerDef_const____0___::_Hash_std::_Uset_traits_Microsoft::Diagnostics::ITriggerDef_const___std::_Uhash_compare_Microsoft::Diagnostics::ITriggerDef_const___Microsoft::Diagnostics::TriggerDefRawPtrHash_Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred__std::allocator_Microsoft::Diagnostics::ITriggerDef_const____0____::_1_::dtor$0 @ 0x180327AD9 (_std--_Hash_std--_Uset_traits_Microsoft--Diagnostics--ITriggerDef_const___std--_Uhash_compare_Mi.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@PEBVITriggerDef@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_List_node@PEBVITriggerDef@Diagnostics@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@PEBVITriggerDef@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x180151084 (--$_Free_non_head@V-$allocator@U-$_List_node@PEBVITriggerDef@Diagnostics@Microsoft@@PEAX@std@@@s.c)
 */

void __fastcall std::list<Microsoft::Diagnostics::ITriggerDef const *>::~list<Microsoft::Diagnostics::ITriggerDef const *>(
        char **a1)
{
  std::_List_node<Microsoft::Diagnostics::ITriggerDef const *,void *>::_Free_non_head<std::allocator<std::_List_node<Microsoft::Diagnostics::ITriggerDef const *,void *>>>(
    a1,
    *a1);
  std::_Deallocate<16,0>(*a1, 0x18uLL);
}
