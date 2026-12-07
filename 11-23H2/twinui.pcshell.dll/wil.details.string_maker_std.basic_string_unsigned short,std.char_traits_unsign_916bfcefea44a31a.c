/*
 * XREFs of ?make@?$string_maker@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@details@wil@@QEAAJPEBG_K@Z
 * Callers:
 *     ??$AdaptFixedSizeToAllocatedResult@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0BAA@@wil@@YAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z
 *     ??$str_build_nothrow@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@details@wil@@YAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEBG_K@Z
 *     ??$str_vprintf_nothrow@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@details@wil@@YAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGAEAPEAD@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall wil::details::string_maker<std::wstring>::make(_OWORD *a1, void *a2, unsigned __int64 a3)
{
  __int64 v4; // rdi
  char v5; // bl
  _BYTE v7[32]; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v8[32]; // [rsp+48h] [rbp-40h] BYREF

  if ( a2 )
  {
    v4 = std::wstring::wstring((__int64)v8, a2, a3);
    v5 = 1;
  }
  else
  {
    v4 = std::wstring::wstring((__int64)v7, a3, 0);
    v5 = 2;
  }
  if ( a1 != (_OWORD *)v4 )
  {
    std::wstring::_Tidy_deallocate((__int64)a1);
    *a1 = *(_OWORD *)v4;
    a1[1] = *(_OWORD *)(v4 + 16);
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 7LL;
    *(_WORD *)v4 = 0;
  }
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    std::wstring::_Tidy_deallocate((__int64)v7);
  }
  if ( (v5 & 1) != 0 )
  {
    std::wstring::_Tidy_deallocate((__int64)v8);
  }
  return 0LL;
}
