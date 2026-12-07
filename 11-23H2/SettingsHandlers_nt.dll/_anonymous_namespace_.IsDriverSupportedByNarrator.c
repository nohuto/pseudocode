/*
 * XREFs of _anonymous_namespace_::IsDriverSupportedByNarrator
 * Callers:
 *     _anonymous_namespace_::ListCompatibleDrivers
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?A_T$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
char __fastcall anonymous_namespace_::IsDriverSupportedByNarrator(__int64 a1)
{
  char v2; // si
  __int64 i; // rdi
  _QWORD *v4; // rax
  _WORD *v5; // r8
  __int64 v6; // rdx
  bool v7; // bl
  __int128 v9; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+30h] [rbp-30h]
  _BYTE v11[32]; // [rsp+38h] [rbp-28h] BYREF

  v9 = 0LL;
  v2 = 0;
  v10 = 0LL;
  std::wstring::wstring((__int64)v11, L"LibUSB-1.0:");
  std::vector<std::wstring>::emplace_back<std::wstring>(&v9, (__int64)v11);
  std::wstring::_Tidy_deallocate((__int64)v11);
  std::wstring::wstring((__int64)v11, L"USB Serial Device");
  std::vector<std::wstring>::emplace_back<std::wstring>(&v9, (__int64)v11);
  std::wstring::_Tidy_deallocate((__int64)v11);
  for ( i = v9; i != *((_QWORD *)&v9 + 1); i += 32LL )
  {
    v4 = (_QWORD *)std::wstring::substr(a1, (__int64)v11, 0LL, *(_QWORD *)(i + 16));
    v5 = (_WORD *)i;
    if ( *(_QWORD *)(i + 24) >= 8uLL )
    {
      v5 = *(_WORD **)i;
    }
    v6 = v4[2];
    if ( v4[3] >= 8uLL )
    {
      v4 = (_QWORD *)*v4;
    }
    v7 = std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v4, v6, v5, *(_QWORD *)(i + 16));
    std::wstring::_Tidy_deallocate((__int64)v11);
    if ( v7 )
    {
      v2 = 1;
      break;
    }
  }
  std::vector<std::wstring>::_Tidy((__int64)&v9);
  return v2;
}
