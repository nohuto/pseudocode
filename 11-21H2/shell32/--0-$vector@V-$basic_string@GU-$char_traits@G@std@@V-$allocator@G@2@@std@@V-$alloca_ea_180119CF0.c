/*
 * XREFs of ??0?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@V?$initializer_list@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@AEBV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x180119CF0
 * Callers:
 *     ?get_publisherProtectionData@details@PublisherProtection@@YA@XZ @ 0x18011BF94 (-get_publisherProtectionData@details@PublisherProtection@@YA@XZ.c)
 * Callees:
 *     ??$_Ucopy@PEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEBV21@0PEAV21@@Z @ 0x180119510 (--$_Ucopy@PEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V-$basic_st.c)
 *     ??1?$_Tidy_guard@V?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@QEAA@XZ @ 0x180119F94 (--1-$_Tidy_guard@V-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allo.c)
 *     ?_Buy_raw@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAX_K@Z @ 0x18011B8FC (-_Buy_raw@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 *     ?_Xlength@?$vector@VIterator@JSONInputArchive@cereal@@V?$allocator@VIterator@JSONInputArchive@cereal@@@std@@@std@@CAXXZ @ 0x18011BF74 (-_Xlength@-$vector@VIterator@JSONInputArchive@cereal@@V-$allocator@VIterator@JSONInputArchive@ce.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::vector<std::wstring>::vector<std::wstring>(__int64 *a1, __int64 *a2, __int64 *a3)
{
  __int64 v4; // rdi
  __int64 v5; // rsi
  unsigned __int64 v6; // rdx
  __int64 *v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = a2[1];
  v5 = *a2;
  v6 = (v4 - *a2) >> 5;
  if ( v6 )
  {
    if ( v6 > 0x7FFFFFFFFFFFFFFLL )
      std::vector<cereal::JSONInputArchive::Iterator>::_Xlength();
    std::vector<std::wstring>::_Buy_raw(a1, v6);
    v8 = a1;
    a1[1] = std::vector<std::wstring>::_Ucopy<std::wstring const *>((__int64)a1, v5, v4, *a1);
    v8 = 0LL;
    std::_Tidy_guard<std::vector<std::wstring>>::~_Tidy_guard<std::vector<std::wstring>>(&v8);
  }
  return a1;
}
