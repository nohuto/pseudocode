/*
 * XREFs of ??0?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18011919C
 * Callers:
 *     ?Invoke@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18011AA80 (-Invoke@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18011B6C0 (-SetProperty@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV0@@Z @ 0x180125698 (--0CbsLanguageFeature@@QEAA@AEBV0@@Z.c)
 * Callees:
 *     ??$_Construct_n@AEBQEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBQEAV12@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAX_KAEBQEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@1@Z @ 0x180118A7C (--$_Construct_n@AEBQEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBQEAV12@@-.c)
 */

__int64 *__fastcall std::vector<std::wstring>::vector<std::wstring>(__int64 *a1, __int64 *a2)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::vector<std::wstring>::_Construct_n<std::wstring * const &,std::wstring * const &>(
    a1,
    (a2[1] - *a2) >> 5,
    a2,
    a2 + 1);
  return a1;
}
