/*
 * XREFs of _std::vector_wistd::unique_ptr__ITEMIDLIST_ABSOLUTE_wil::function_deleter_void_(__cdecl_)(void__)_&CoTaskMemFree____std::allocator_wistd::unique_ptr__ITEMIDLIST_ABSOLUTE_wil::function_deleter_void_(__cdecl_)(void__)_&CoTaskMemFree_______::_Emplace_reallocate_wistd::unique_ptr__ITEMIDLIST_ABSOLUTE_wil::function_deleter_void_(__cdecl_)(void__)_&CoTaskMemFree______::_1_::catch$16
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@YAXPEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAV12@AEAV?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@0@@Z
 *     ?deallocate@?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@QEAAXQEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_wistd::unique_ptr__ITEMIDLIST_ABSOLUTE_wil::function_deleter_void____cdecl___void_____CoTaskMemFree____std::allocator_wistd::unique_ptr__ITEMIDLIST_ABSOLUTE_wil::function_deleter_void____cdecl___void_____CoTaskMemFree_______::_Emplace_reallocate_wistd::unique_ptr__ITEMIDLIST_ABSOLUTE_wil::function_deleter_void____cdecl___void_____CoTaskMemFree______::_1_::catch_16(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::_Destroy_range<std::allocator<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>>(
    *(void ***)(a2 + 112),
    *(void ***)(a2 + 136));
  std::allocator<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::deallocate(
    v3,
    *(void **)(a2 + 32),
    *(_QWORD *)(a2 + 120));
  throw;
}
