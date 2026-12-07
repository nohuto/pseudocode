/*
 * XREFs of ?reset@?$nullable@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@G@2@$00@bond@@QEAAXXZ
 * Callers:
 *     ??$DeserializeElements@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@G@2@$00V?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$nullable@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@G@2@$00@0@AEBV?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z
 *     __security_check_cookie
 */

__int64 __fastcall bond::nullable<std::wstring,std::allocator<unsigned short>,1>::reset(__int64 a1)
{
  __int64 result; // rax
  const void *v3[4]; // [rsp+20h] [rbp-38h] BYREF

  v3[3] = (const void *)7;
  v3[2] = 0LL;
  LOWORD(v3[0]) = 0;
  std::wstring::assign((const void **)(a1 + 8), v3);
  result = std::wstring::_Tidy(v3, 1, 0LL);
  *(_BYTE *)(a1 + 40) = 0;
  return result;
}
