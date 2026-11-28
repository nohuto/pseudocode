/*
 * XREFs of ??0Exception@cereal@@QEAA@PEBD@Z @ 0x18024DEE8
 * Callers:
 *     ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z @ 0x18006230C (-precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z.c)
 *     ??$hex_to_uint@G@impl@winrt@@YAEG@Z @ 0x18014AFB8 (--$hex_to_uint@G@impl@winrt@@YAEG@Z.c)
 *     ??$parse@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@guid@winrt@@CA?AU01@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18014B014 (--$parse@V-$basic_string_view@GU-$char_traits@G@std@@@std@@@guid@winrt@@CA-AU01@V-$basic_string_.c)
 *     ?string_to_wstring@util@cereal@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string_view@DU?$char_traits@D@std@@@4@@Z @ 0x1802881DC (-string_to_wstring@util@cereal@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 *     ?value@Iterator@JSONInputArchive@cereal@@QEAAAEBV?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@XZ @ 0x1802884E0 (-value@Iterator@JSONInputArchive@cereal@@QEAAAEBV-$GenericValue@U-$UTF8@D@tip_rapidjson@@V-$Memo.c)
 *     ?wstring_to_string@util@cereal@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string_view@GU?$char_traits@G@std@@@4@@Z @ 0x18028859C (-wstring_to_string@util@cereal@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std.c)
 *     ??$make_string_view@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@@YA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@V?$_String_view_iterator@U?$char_traits@G@std@@@1@0@Z @ 0x1804940BC (--$make_string_view@V-$basic_string_view@GU-$char_traits@G@std@@@std@@@@YA-AV-$basic_string_view.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _o___std_exception_copy_0 @ 0x1800F00E2 (_o___std_exception_copy_0.c)
 */

cereal::Exception *__fastcall cereal::Exception::Exception(cereal::Exception *this, const char *a2)
{
  *(_QWORD *)this = &std::bad_alloc::`vftable';
  *(_OWORD *)((char *)this + 8) = 0LL;
  o___std_exception_copy_0();
  *(_QWORD *)this = &cereal::Exception::`vftable';
  return this;
}
