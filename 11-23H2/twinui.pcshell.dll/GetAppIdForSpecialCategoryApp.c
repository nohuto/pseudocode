/*
 * XREFs of ?GetAppIdForSpecialCategoryApp@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGI@Z
 * Callers:
 *     ?UpdateAppViewWorker@Win32AppStateManager@@AEAAXPEAUHWND__@@W4ViewState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@@Z
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ComposeWin32AppIdForJavaApp@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGAEBV?$basic_string_view@GU?$char_traits@G@std@@@2@@Z
 *     ?IsJavawExe@@YA_NPEBG@Z
 *     ?TryGetMainClassNameFromJavaEngineProcess@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@I@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__m128i *__fastcall GetAppIdForSpecialCategoryApp(__m128i *a1, const WCHAR *a2, DWORD a3)
{
  _QWORD *v6; // rax
  _QWORD v8[2]; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v9[2]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v10; // [rsp+48h] [rbp-38h]
  unsigned __int64 v11; // [rsp+50h] [rbp-30h]
  __m128i v12; // [rsp+58h] [rbp-28h] BYREF
  __m128i si128; // [rsp+68h] [rbp-18h]

  v8[0] = a1;
  if ( IsJavawExe(a2, a2) )
  {
    TryGetMainClassNameFromJavaEngineProcess(v9, a3);
    if ( v10 )
    {
      v6 = v9;
      if ( v11 >= 8 )
      {
        v6 = (_QWORD *)v9[0];
      }
      v8[0] = v6;
      v8[1] = v10;
      ComposeWin32AppIdForJavaApp(&v12, a2, v8);
      *a1 = v12;
      a1[1] = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v12.m128i_i16[0] = 0;
      std::wstring::_Tidy_deallocate((__int64)&v12);
    }
    else
    {
      a1->m128i_i64[0] = 0LL;
      a1[1].m128i_i64[0] = 0LL;
      a1[1].m128i_i64[1] = 7LL;
      a1->m128i_i16[0] = 0;
    }
    std::wstring::_Tidy_deallocate((__int64)v9);
  }
  else
  {
    a1->m128i_i64[0] = 0LL;
    a1[1].m128i_i64[0] = 0LL;
    a1[1].m128i_i64[1] = 7LL;
    a1->m128i_i16[0] = 0;
  }
  return a1;
}
