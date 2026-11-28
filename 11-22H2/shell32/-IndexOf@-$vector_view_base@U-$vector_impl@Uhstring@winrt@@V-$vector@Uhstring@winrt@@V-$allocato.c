/*
 * XREFs of ?IndexOf@?$vector_view_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@winrt@@QEBA_NAEBUhstring@2@AEAI@Z @ 0x18060DC7C
 * Callers:
 *     ?IndexOf@?$produce@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAXPEAIPEA_N@Z @ 0x18060DB60 (-IndexOf@-$produce@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhstring@winrt@@V-$allocator@Uhstrin.c)
 *     ?IndexOf@?$produce@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IVectorView@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAXPEAIPEA_N@Z @ 0x18060DBF0 (-IndexOf@-$produce@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhstring@winrt@@V-$allo_ea_18060DBF0.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$find_if@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@V_lambda_24bd8fc070818ccaf49523ad64560b1b_@@@std@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@0@V10@V10@V_lambda_24bd8fc070818ccaf49523ad64560b1b_@@@Z @ 0x18060A76C (--$find_if@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@Uhstring@winrt@@@std@@@std@.c)
 */

bool __fastcall winrt::vector_view_base<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::hstring,winrt::impl::collection_version>::IndexOf(
        __int64 *a1,
        __int64 *a2,
        _DWORD *a3)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 *v7; // r8
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 *v14[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v15; // [rsp+30h] [rbp-18h] BYREF

  v14[0] = a2;
  v14[1] = a1;
  v4 = (__int64)(a1 + 2);
  v5 = (__int64)(a1 + 1);
  if ( !a1 )
    v4 = 56LL;
  v7 = *(__int64 **)v4;
  if ( !a1 )
    v5 = 48LL;
  std::find_if<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>,_lambda_24bd8fc070818ccaf49523ad64560b1b_>(
    &v15,
    *(__int64 **)v5,
    v7,
    v14);
  v8 = (__int64)(a1 + 1);
  v9 = (__int64)(a1 + 2);
  if ( !a1 )
    v8 = 48LL;
  v10 = (__int64)v15 - *(_QWORD *)v8;
  v11 = (__int64)(a1 + 1);
  v12 = v10 >> 3;
  *a3 = v12;
  if ( !a1 )
  {
    v9 = 56LL;
    v11 = 48LL;
  }
  return (unsigned int)v12 < (unsigned int)((__int64)(*(_QWORD *)v9 - *(_QWORD *)v11) >> 3);
}
