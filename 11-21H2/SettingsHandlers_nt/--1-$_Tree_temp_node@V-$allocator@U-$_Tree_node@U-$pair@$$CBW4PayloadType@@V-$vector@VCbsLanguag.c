/*
 * XREFs of ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1800CD2E0
 * Callers:
 *     ??R_lambda_9fe75015539786c3715223054b49a399_@@QEBAXW4PayloadType@@@Z @ 0x1800CDFA0 (--R_lambda_9fe75015539786c3715223054b49a399_@@QEBAXW4PayloadType@@@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@VCbsLanguageFeature@@@std@@@std@@YAXPEAVCbsLanguageFeature@@QEAV1@AEAV?$allocator@VCbsLanguageFeature@@@0@@Z @ 0x1800C932C (--$_Destroy_range@V-$allocator@VCbsLanguageFeature@@@std@@@std@@YAXPEAVCbsLanguageFeature@@QEAV1.c)
 */

void __fastcall std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>,void *>>>(
        __int64 a1)
{
  __int64 v2; // rcx
  _QWORD **v3; // rbx

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    v3 = (_QWORD **)(v2 + 40);
    if ( *(_QWORD *)(v2 + 40) )
    {
      std::_Destroy_range<std::allocator<CbsLanguageFeature>>(*v3, *(_QWORD **)(v2 + 48));
      std::_Deallocate<16,0>((char *)*v3, ((char *)v3[2] - (char *)*v3) >> 6 << 6);
      *v3 = 0LL;
      v3[1] = 0LL;
      v3[2] = 0LL;
      v2 = *(_QWORD *)(a1 + 8);
    }
    if ( v2 )
      std::_Deallocate<16,0>((char *)v2, 0x40uLL);
  }
}
