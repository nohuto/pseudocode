/*
 * XREFs of _std::vector_wistd::unique_ptr__ITEMIDLIST_ABSOLUTE_wil::function_deleter_void_(__cdecl_)(void__)_&CoTaskMemFree____std::allocator_wistd::unique_ptr__ITEMIDLIST_ABSOLUTE_wil::function_deleter_void_(__cdecl_)(void__)_&CoTaskMemFree_______::_Reallocate_exactly_::_1_::catch$0 @ 0x180149BD1
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@QEAAXQEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z @ 0x180149CB0 (-deallocate@-$allocator@V-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-Co.c)
 *     _CxxThrowException_0 @ 0x1801690A0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_wistd::unique_ptr__ITEMIDLIST_ABSOLUTE_wil::function_deleter_void____cdecl___void_____CoTaskMemFree____std::allocator_wistd::unique_ptr__ITEMIDLIST_ABSOLUTE_wil::function_deleter_void____cdecl___void_____CoTaskMemFree_______::_Reallocate_exactly_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::deallocate(
    a1,
    *(_QWORD *)(a2 + 64),
    *(_QWORD *)(a2 + 72));
  throw;
}
