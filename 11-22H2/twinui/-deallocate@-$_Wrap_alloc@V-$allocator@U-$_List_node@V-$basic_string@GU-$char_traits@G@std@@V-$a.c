/*
 * XREFs of ?deallocate@?$_Wrap_alloc@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@std@@QEAAXPEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@2@_K@Z @ 0x1800D1DC8
 * Callers:
 *     _std::_List_buy_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______::_Buynode_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______::_1_::catch$0 @ 0x1800C9367 (_std--_List_buy_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator.c)
 *     _std::_List_alloc_0_std::_List_base_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________::_Buynode0_::_1_::catch$0 @ 0x1800D1445 (_std--_List_alloc_0_std--_List_base_types_std--basic_string_unsigned_short_std--char_traits_unsi.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Wrap_alloc<std::allocator<std::_List_node<std::wstring,void *>>>::deallocate(
        __int64 a1,
        void *a2)
{
  operator delete(a2);
}
