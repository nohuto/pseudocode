/*
 * XREFs of ??0Exception@cereal@@QEAA@PEBD@Z
 * Callers:
 *     ??$hex_to_uint@G@impl@winrt@@YAEG@Z
 *     ??$make_string_view@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@@YA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@V?$_String_view_iterator@U?$char_traits@G@std@@@1@0@Z
 *     ??$parse@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@guid@winrt@@CA?AU01@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z
 *     ?string_to_wstring@util@cereal@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string_view@DU?$char_traits@D@std@@@4@@Z
 *     ?value@Iterator@JSONInputArchive@cereal@@QEAAAEBV?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@XZ
 *     ?wstring_to_string@util@cereal@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string_view@GU?$char_traits@G@std@@@4@@Z
 * Callees:
 *     __security_check_cookie
 *     _o___std_exception_copy_0
 */

cereal::Exception *__fastcall cereal::Exception::Exception(cereal::Exception *this, const char *a2)
{
  const char *v4; // [rsp+20h] [rbp-28h] BYREF
  char v5; // [rsp+28h] [rbp-20h]

  v5 = 1;
  v4 = a2;
  *(_QWORD *)this = &std::bad_alloc::`vftable';
  *(_OWORD *)((char *)this + 8) = 0LL;
  o___std_exception_copy_0((__int64)&v4);
  *(_QWORD *)this = &cereal::Exception::`vftable';
  return this;
}
