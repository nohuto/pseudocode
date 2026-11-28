/*
 * XREFs of ?deallocate@?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@QEAAXQEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z @ 0x180149CB0
 * Callers:
 *     _std::vector_wistd::unique_ptr__ITEMIDLIST_ABSOLUTE_wil::function_deleter_void_(__cdecl_)(void__)_&CoTaskMemFree____std::allocator_wistd::unique_ptr__ITEMIDLIST_ABSOLUTE_wil::function_deleter_void_(__cdecl_)(void__)_&CoTaskMemFree_______::_Emplace_reallocate_wistd::unique_ptr__ITEMIDLIST_ABSOLUTE_wil::function_deleter_void_(__cdecl_)(void__)_&CoTaskMemFree______::_1_::catch$16 @ 0x18014736C (_std--vector_wistd--unique_ptr__ITEMIDLIST_ABSOLUTE_wil--function_deleter_void_(__cdecl_)(void__.c)
 *     _std::vector_wistd::unique_ptr__ITEMIDLIST_ABSOLUTE_wil::function_deleter_void_(__cdecl_)(void__)_&CoTaskMemFree____std::allocator_wistd::unique_ptr__ITEMIDLIST_ABSOLUTE_wil::function_deleter_void_(__cdecl_)(void__)_&CoTaskMemFree_______::_Reallocate_exactly_::_1_::catch$0 @ 0x180149BD1 (_std--vector_wistd--unique_ptr__ITEMIDLIST_ABSOLUTE_wil--function_deleter_void_(__c_ea_180149BD1.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::deallocate(
        __int64 a1,
        void *a2,
        __int64 a3)
{
  std::_Deallocate<16,0>(a2, 8 * a3);
}
