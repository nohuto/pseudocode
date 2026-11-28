/*
 * XREFs of ??$_Assign_counted_range@PEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXPEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18012E8E0
 * Callers:
 *     ?RuntimeClassInitialize@VoicePackageInstallEventListener@Speech@SystemSettings@@QEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18012EBB0 (-RuntimeClassInitialize@VoicePackageInstallEventListener@Speech@SystemSettings@@QEAAJAEBV-$vecto.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Buy_raw@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAX_K@Z @ 0x180040B7C (-_Buy_raw@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z @ 0x180058390 (--$_Destroy_range@V-$allocator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@st.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800780CC (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Calculate_growth@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBA_K_K@Z @ 0x18008E5EC (-_Calculate_growth@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$all.c)
 *     ?_Xlength@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ @ 0x18008FDE4 (-_Xlength@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ.c)
 *     ??$_Uninitialized_copy_n@PEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBV10@_KPEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z @ 0x18012EA1C (--$_Uninitialized_copy_n@PEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$all.c)
 */

void __fastcall std::vector<std::wstring>::_Assign_counted_range<std::wstring const *>(
        char **a1,
        char *a2,
        unsigned __int64 a3)
{
  char *v3; // rdi
  unsigned __int64 v4; // rsi
  unsigned __int64 v7; // rbp
  char *v8; // r8
  unsigned __int64 v9; // rbp
  __int64 i; // rbp

  v3 = *a1;
  v4 = a3;
  if ( a3 > (a1[2] - *a1) >> 5 )
  {
    if ( a3 > 0x7FFFFFFFFFFFFFFLL )
      std::vector<winrt::hstring>::_Xlength();
    v7 = std::vector<std::wstring>::_Calculate_growth(a1, a3);
    if ( v3 )
    {
      std::_Destroy_range<std::allocator<std::wstring>>((__int64)v3, (__int64)a1[1]);
      std::_Deallocate<16,0>(*a1, (a1[2] - *a1) & 0xFFFFFFFFFFFFFFE0uLL);
      *a1 = 0LL;
      a1[1] = 0LL;
      a1[2] = 0LL;
    }
    std::vector<std::wstring>::_Buy_raw(a1, v7);
    v8 = *a1;
    goto LABEL_14;
  }
  v8 = a1[1];
  v9 = (v8 - v3) >> 5;
  if ( v4 > v9 )
  {
    while ( v3 != v8 )
    {
      std::wstring::operator=(v3, a2);
      v8 = a1[1];
      v3 += 32;
      a2 += 32;
    }
    v4 -= v9;
LABEL_14:
    a1[1] = (char *)std::_Uninitialized_copy_n<std::wstring const *>(a2, v4, v8, a1);
    return;
  }
  for ( i = (__int64)&v3[32 * v4]; v4; --v4 )
  {
    std::wstring::operator=(v3, a2);
    v3 += 32;
    a2 += 32;
  }
  std::_Destroy_range<std::allocator<std::wstring>>(i, (__int64)a1[1]);
  a1[1] = (char *)i;
}
