/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801174B8
 * Callers:
 *     _std::_Hash_std::_Uset_traits_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HBITMAP_____int_(__cdecl_)(void__)_&DeleteObject_wistd::integral_constant_unsigned___int64_0__HBITMAP_____HBITMAP_____0_std::nullptr_t______std::_Uhash_compare_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HBITMAP_____int_(__cdecl_)(void__)_&DeleteObject_wistd::integral_constant_unsigned___int64_0__HBITMAP_____HBITMAP_____0_std::nullptr_t______std::hash_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HBITMAP_____int_(__cdecl_)(void__)_&DeleteObject_wistd::integral_constant_unsigned___int64_0__HBITMAP_____HBITMAP_____0_std::nullptr_t________std::equal_to_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HBITMAP_____int_(__cdecl_)(void__)_&DeleteObject_wistd::integral_constant_unsigned___int64_0__HBITMAP_____HBITMAP_____0_std::nullptr_t__________std::allocator_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HBITMAP_____int_(__cdecl_)(void__)_&DeleteObject_wistd::integral_constant_unsigned___int64_0__HBITMAP_____HBITMAP_____0_std::nullptr_t________0___::emplace_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HBITMAP_____int_(__cdecl_)(void__)_&DeleteObject_wistd::integral_constant_unsigned___int64_0__HBITMAP_____HBITMAP_____0_std::nullptr_t________::_1_::dtor$8 @ 0x180117359 (_std--_Hash_std--_Uset_traits_wil--unique_any_t_wil--details--unique_storage_wil--details--resou.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180117564 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@V-$unique_any_t@V-$unique_storage@U-$reso.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE14C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, 0x18uLL);
}
