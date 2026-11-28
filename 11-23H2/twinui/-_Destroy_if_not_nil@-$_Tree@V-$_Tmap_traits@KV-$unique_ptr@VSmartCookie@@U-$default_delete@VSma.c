/*
 * XREFs of ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAX@2@@Z @ 0x180352930
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAX@1@AEAU?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@1@1@Z @ 0x180043FD0 (--$_Insert_at@AEAU-$pair@$$CBKV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std@@.c)
 *     _std::_Tree_std::_Tmap_traits_unsigned_long_std::unique_ptr_SmartCookie_std::default_delete_SmartCookie____std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__std::unique_ptr_SmartCookie_std::default_delete_SmartCookie________0___::_Insert_nohint_std::pair_unsigned_long_const__std::unique_ptr_SmartCookie_std::default_delete_SmartCookie______&_std::_Tree_node_std::pair_unsigned_long_const__std::unique_ptr_SmartCookie_std::default_delete_SmartCookie______void_______::_1_::catch$2 @ 0x1800F78DE (_std--_Tree_std--_Tmap_traits_unsigned_long_std--unique_ptr_SmartCookie_std--default_delete_Smar.c)
 * Callees:
 *     ??1?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ @ 0x180017850 (--1-$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x18004F01C (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::_Destroy_if_not_nil(
        __int64 a1,
        SmartCookie **a2)
{
  SmartCookie *v3; // rbx

  v3 = a2[5];
  if ( v3 )
  {
    SmartCookie::Unregister(a2[5]);
    wistd::function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>((__int64)v3);
    operator delete(v3);
  }
  operator delete(a2);
}
