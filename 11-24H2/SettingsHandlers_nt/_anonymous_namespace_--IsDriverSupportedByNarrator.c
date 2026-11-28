/*
 * XREFs of _anonymous_namespace_::IsDriverSupportedByNarrator @ 0x1800884A4
 * Callers:
 *     _anonymous_namespace_::ListCompatibleDrivers @ 0x180088908 (_anonymous_namespace_--ListCompatibleDrivers.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012C00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x180044AC4 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x1800576D8 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180059F10 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180091BB0 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall anonymous_namespace_::IsDriverSupportedByNarrator(__int64 a1)
{
  char v2; // si
  __int64 i; // rdi
  _QWORD *v4; // rax
  _WORD *v5; // r8
  __int64 v6; // rdx
  char v7; // bl
  __int128 v9; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+30h] [rbp-30h]
  void *v11[4]; // [rsp+38h] [rbp-28h] BYREF

  v9 = 0LL;
  v2 = 0;
  v10 = 0LL;
  std::wstring::wstring(v11, L"LibUSB-1.0:");
  std::vector<std::wstring>::push_back((__int64)&v9, (__int64)v11);
  std::wstring::_Tidy_deallocate(v11);
  std::wstring::wstring(v11, L"USB Serial Device");
  std::vector<std::wstring>::push_back((__int64)&v9, (__int64)v11);
  std::wstring::_Tidy_deallocate(v11);
  for ( i = v9; i != *((_QWORD *)&v9 + 1); i += 32LL )
  {
    v4 = (_QWORD *)std::wstring::substr(a1, v11, 0LL, *(_QWORD *)(i + 16));
    v5 = (_WORD *)i;
    if ( *(_QWORD *)(i + 24) > 7uLL )
      v5 = *(_WORD **)i;
    v6 = v4[2];
    if ( v4[3] > 7uLL )
      v4 = (_QWORD *)*v4;
    v7 = std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v4, v6, v5, *(_QWORD *)(i + 16));
    std::wstring::_Tidy_deallocate(v11);
    if ( v7 )
    {
      v2 = 1;
      break;
    }
  }
  std::vector<std::wstring>::_Tidy((__int64)&v9);
  return v2;
}
