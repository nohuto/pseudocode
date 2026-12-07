/*
 * XREFs of ??$_Sort_heap_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0U?$less@X@0@@Z
 * Callers:
 *     ??$_Sort_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_JU?$less@X@0@@Z
 * Callees:
 *     ??$_Pop_heap_hole_by_index@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_J1$$QEAV10@U?$less@X@0@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall std::_Sort_heap_unchecked<std::wstring *,std::less<void>>(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax
  __int64 v6; // rsi
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int64 v9; // rdi
  __int64 v10; // [rsp+20h] [rbp-68h]
  _OWORD v11[2]; // [rsp+30h] [rbp-58h] BYREF

  result = (a2 - a1) & 0xFFFFFFFFFFFFFFE0uLL;
  if ( result >= 64 )
  {
    v6 = a2 - 32;
    do
    {
      v7 = *(_OWORD *)v6;
      v8 = *(_OWORD *)(v6 + 16);
      *(_QWORD *)(v6 + 16) = 0LL;
      *(_QWORD *)(v6 + 24) = 7LL;
      *(_WORD *)v6 = 0;
      v11[0] = v7;
      v11[1] = v8;
      if ( v6 != a1 )
      {
        std::wstring::_Tidy_deallocate(v6);
        *(_OWORD *)v6 = *(_OWORD *)a1;
        *(_OWORD *)(v6 + 16) = *(_OWORD *)(a1 + 16);
        *(_QWORD *)(a1 + 16) = 0LL;
        *(_QWORD *)(a1 + 24) = 7LL;
        *(_WORD *)a1 = 0;
      }
      LOBYTE(v10) = a3;
      v9 = v6 - a1;
      std::_Pop_heap_hole_by_index<std::wstring *,std::wstring,std::less<void>>(
        a1,
        0LL,
        (v6 - a1) >> 5,
        (__int64)v11,
        v10);
      result = std::wstring::_Tidy_deallocate((__int64)v11);
      v6 -= 32LL;
    }
    while ( (__int64)(v9 & 0xFFFFFFFFFFFFFFE0uLL) >= 64 );
  }
  return result;
}
