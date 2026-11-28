/*
 * XREFs of ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180224760
 * Callers:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18015E988 (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CBU_GUID@@V-$shared_ptr@$$CBVSelfDiagProf.c)
 *     ?_Bump_erased@_Range_eraser@?$_Hash@V?$_Umap_traits@U_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x18022D098 (-_Bump_erased@_Range_eraser@-$_Hash@V-$_Umap_traits@U_GUID@@V-$shared_ptr@$$CBVSelfDiagProfileDe.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_List_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::SelfDiagProfileDef const>>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::SelfDiagProfileDef const>>,void *>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 (__fastcall ***v2)(); // rcx

  v2 = *(__int64 (__fastcall ****)())(a2 + 40);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  std::_Deallocate<16,0>((char *)a2, 0x30uLL);
}
