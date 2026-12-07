/*
 * XREFs of ??$_Pop_heap_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0U?$less@X@0@@Z
 * Callers:
 *     ??$_Sort_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_JU?$less@X@0@@Z
 * Callees:
 *     ??$_Pop_heap_hole_by_index@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_J1$$QEAV10@U?$less@X@0@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

void __fastcall std::_Pop_heap_unchecked<std::wstring *,std::less<void>>(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rdi
  __int128 v6; // xmm0
  __int64 v7; // [rsp+20h] [rbp-58h]
  _OWORD v8[2]; // [rsp+30h] [rbp-48h] BYREF

  if ( (__int64)((a2 - a1) & 0xFFFFFFFFFFFFFFE0uLL) >= 64 )
  {
    v5 = a2 - 32;
    v8[1] = *(_OWORD *)(a2 - 16);
    v6 = *(_OWORD *)(a2 - 32);
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 7LL;
    v8[0] = v6;
    *(_WORD *)v5 = 0;
    std::wstring::operator=(a2 - 32, a1);
    LOBYTE(v7) = a3;
    std::_Pop_heap_hole_by_index<std::wstring *,std::wstring,std::less<void>>(
      a1,
      0LL,
      (v5 - a1) >> 5,
      (unsigned __int16 *)v8,
      v7);
    std::wstring::_Tidy_deallocate((void **)v8);
  }
}
