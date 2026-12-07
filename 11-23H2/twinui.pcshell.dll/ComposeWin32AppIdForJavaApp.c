/*
 * XREFs of ?ComposeWin32AppIdForJavaApp@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGAEBV?$basic_string_view@GU?$char_traits@G@std@@@2@@Z
 * Callers:
 *     ?GetAppIdForSpecialCategoryApp@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGI@Z
 * Callees:
 *     ??$str_printf@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@wil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGZZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?find_last_path_segment@wil@@YAPEBGPEBG@Z
 *     ?GetCertSignerHashFromExe@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     ?PercentEncodeAndToLower@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__m128i *__fastcall ComposeWin32AppIdForJavaApp(__m128i *a1, const WCHAR *a2, _QWORD *a3)
{
  __m128i si128; // xmm6
  const unsigned __int16 *last_path_segment; // rax
  __int64 v8; // r8
  const char *v9; // r9
  __m128i *v10; // rax
  _QWORD *v11; // r9
  __m128i *v12; // rdi
  LPVOID pv; // [rsp+38h] [rbp-59h] BYREF
  __m128i v15; // [rsp+48h] [rbp-49h] BYREF
  __m128i v16; // [rsp+58h] [rbp-39h]
  _QWORD v17[4]; // [rsp+68h] [rbp-29h] BYREF
  _BYTE v18[32]; // [rsp+88h] [rbp-9h] BYREF

  pv = a1;
  v15.m128i_i64[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v16 = si128;
  if ( a3[1] )
  {
    last_path_segment = wil::find_last_path_segment(a2, a2);
    Windows::Internal::FamilySafety::AppLimits::PercentEncodeAndToLower(
      (__int16 **)&pv,
      (__int64)last_path_segment,
      v8,
      v9);
    GetCertSignerHashFromExe((__int64)v17, a2);
    if ( v17[2] )
    {
      v11 = v17;
      if ( v17[3] >= 8uLL )
      {
        v11 = (_QWORD *)v17[0];
      }
      v10 = (__m128i *)wil::str_printf<std::wstring>((__int64)v18, L"win32:%s_%s!java=%s", pv, v11, *a3);
    }
    else
    {
      v10 = (__m128i *)wil::str_printf<std::wstring>((__int64)v18, L"win32:%s_!java=%s", pv, *a3);
    }
    v12 = v10;
    if ( &v15 != v10 )
    {
      std::wstring::_Tidy_deallocate((__int64)&v15);
      si128 = v12[1];
      v15 = *v12;
      v12->m128i_i16[0] = 0;
      v12[1].m128i_i64[1] = 7LL;
      v12[1].m128i_i64[0] = 0LL;
    }
    std::wstring::_Tidy_deallocate((__int64)v18);
    *a1 = v15;
    a1[1] = si128;
    v16 = _mm_load_si128((const __m128i *)&_xmm);
    v15.m128i_i16[0] = 0;
    std::wstring::_Tidy_deallocate((__int64)v17);
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
  }
  else
  {
    a1->m128i_i64[0] = 0LL;
    a1[1].m128i_i64[0] = 0LL;
    a1[1].m128i_i64[1] = 7LL;
    a1->m128i_i16[0] = 0;
  }
  std::wstring::_Tidy_deallocate((__int64)&v15);
  return a1;
}
