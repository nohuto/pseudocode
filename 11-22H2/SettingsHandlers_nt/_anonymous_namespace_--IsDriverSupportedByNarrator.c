/*
 * XREFs of _anonymous_namespace_::IsDriverSupportedByNarrator @ 0x180046C34
 * Callers:
 *     _anonymous_namespace_::ListCompatibleDrivers @ 0x180047070 (_anonymous_namespace_--ListCompatibleDrivers.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18002F674 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?A_T$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180031044 (--$emplace_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V-$basic.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x18004F3FC (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1800515E4 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall anonymous_namespace_::IsDriverSupportedByNarrator(__int64 a1)
{
  char v2; // si
  __int64 *i; // rdi
  _QWORD *v4; // rax
  __int64 v5; // r8
  __int64 v6; // rdx
  bool v7; // bl
  __int128 v9; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+30h] [rbp-30h]
  _QWORD v11[4]; // [rsp+38h] [rbp-28h] BYREF

  v9 = 0LL;
  v2 = 0;
  v10 = 0LL;
  std::wstring::wstring(v11, (__int64)L"LibUSB-1.0:");
  std::vector<std::wstring>::emplace_back<std::wstring>((__int64 *)&v9, (__int64)v11);
  std::wstring::_Tidy_deallocate((__int64)v11);
  std::wstring::wstring(v11, (__int64)L"USB Serial Device");
  std::vector<std::wstring>::emplace_back<std::wstring>((__int64 *)&v9, (__int64)v11);
  std::wstring::_Tidy_deallocate((__int64)v11);
  for ( i = (__int64 *)v9; i != *((__int64 **)&v9 + 1); i += 4 )
  {
    v4 = (_QWORD *)std::wstring::substr(a1, v11, 0LL, i[2]);
    v5 = (__int64)i;
    if ( (unsigned __int64)i[3] >= 8 )
      v5 = *i;
    v6 = v4[2];
    if ( v4[3] >= 8uLL )
      v4 = (_QWORD *)*v4;
    v7 = std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v4, v6, v5, i[2]);
    std::wstring::_Tidy_deallocate((__int64)v11);
    if ( v7 )
    {
      v2 = 1;
      break;
    }
  }
  std::vector<std::wstring>::_Tidy(&v9);
  return v2;
}
