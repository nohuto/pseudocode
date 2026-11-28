/*
 * XREFs of ?deallocate@?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@QEAAXQEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@_K@Z @ 0x180170DB0
 * Callers:
 *     _std::vector_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short____std::allocator_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_______::_Emplace_reallocate_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short______::_1_::catch$0 @ 0x18024636D (_std--vector_Windows--Internal--NativeString_Windows--Internal--CoTaskMemPolicy_unsigned_short__.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::deallocate(
        __int64 a1,
        char *a2,
        __int64 a3)
{
  std::_Deallocate<16,0>(a2, 24 * a3);
}
