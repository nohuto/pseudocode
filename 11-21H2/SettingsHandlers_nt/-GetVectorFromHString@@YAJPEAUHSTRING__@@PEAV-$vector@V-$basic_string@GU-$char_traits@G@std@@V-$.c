/*
 * XREFs of ?GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180201854
 * Callers:
 *     ?GetCompatibleInputMethodsListAll@@YAJPEBG0PEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1802012C4 (-GetCompatibleInputMethodsListAll@@YAJPEBG0PEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1802015CC (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180201798 (-GetUserLanguageList@@YAJPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x1800279CC (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??$WstringContainerFromDelimitedString@V?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@G@Z @ 0x180200E64 (--$WstringContainerFromDelimitedString@V-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall GetVectorFromHString(HSTRING a1, __int64 *a2)
{
  WCHAR *StringRawBuffer; // rax
  unsigned __int64 v4; // r8
  __int128 v6; // [rsp+28h] [rbp-50h] BYREF
  __int64 v7; // [rsp+38h] [rbp-40h]
  char *v8[3]; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int64 v9; // [rsp+58h] [rbp-20h]

  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(a1, 0LL);
  v8[2] = 0LL;
  v9 = 7LL;
  LOWORD(v8[0]) = 0;
  v4 = -1LL;
  do
    ++v4;
  while ( StringRawBuffer[v4] );
  std::wstring::assign(v8, StringRawBuffer, v4);
  WstringContainerFromDelimitedString<std::vector<std::wstring>>((__int64 *)&v6, v8);
  if ( v9 >= 8 )
    std::_Deallocate<16,0>(v8[0], 2 * v9 + 2);
  if ( a2 != (__int64 *)&v6 )
  {
    if ( *a2 )
    {
      std::_Destroy_range<std::allocator<std::wstring>>(*a2, a2[1]);
      std::_Deallocate<16,0>((char *)*a2, (a2[2] - *a2) & 0xFFFFFFFFFFFFFFE0uLL);
    }
    *(_OWORD *)a2 = v6;
    a2[2] = v7;
    v6 = 0LL;
    v7 = 0LL;
  }
  if ( (_QWORD)v6 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(v6, *((__int64 *)&v6 + 1));
    std::_Deallocate<16,0>((char *)v6, (v7 - v6) & 0xFFFFFFFFFFFFFFE0uLL);
  }
  return 0LL;
}
