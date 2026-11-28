/*
 * XREFs of ??R_lambda_c36c248a6f6b5021a4051905c28e88de_@@QEBA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801BCF60
 * Callers:
 *     ?patch@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEBA?AV12@AEBV12@@Z @ 0x1801CAF38 (-patch@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@D@std@@@std@@YA_NQEBD_K01@Z @ 0x1800A99C4 (--$_Traits_equal@U-$char_traits@D@std@@@std@@YA_NQEBD_K01@Z.c)
 */

__int64 __fastcall _lambda_c36c248a6f6b5021a4051905c28e88de_::operator()(__int64 a1, size_t *a2)
{
  const void **v2; // rbx
  size_t v3; // rsi
  const void *v4; // rcx
  const void *v6; // rcx
  const void *v7; // rcx
  const void *v8; // rcx
  const void *v9; // rcx

  v2 = (const void **)a2;
  v3 = a2[2];
  v4 = a2;
  if ( a2[3] >= 0x10 )
    v4 = (const void *)*a2;
  if ( std::_Traits_equal<std::char_traits<char>>(v4, a2[2], "add", 3LL) )
    return 0LL;
  v6 = v2;
  if ( (unsigned __int64)v2[3] >= 0x10 )
    v6 = *v2;
  if ( std::_Traits_equal<std::char_traits<char>>(v6, v3, "remove", 6LL) )
    return 1LL;
  v7 = v2;
  if ( (unsigned __int64)v2[3] >= 0x10 )
    v7 = *v2;
  if ( std::_Traits_equal<std::char_traits<char>>(v7, v3, "replace", 7LL) )
    return 2LL;
  v8 = v2;
  if ( (unsigned __int64)v2[3] >= 0x10 )
    v8 = *v2;
  if ( std::_Traits_equal<std::char_traits<char>>(v8, v3, "move", 4LL) )
    return 3LL;
  v9 = v2;
  if ( (unsigned __int64)v2[3] >= 0x10 )
    v9 = *v2;
  if ( std::_Traits_equal<std::char_traits<char>>(v9, v3, "copy", 4LL) )
    return 4LL;
  if ( (unsigned __int64)v2[3] >= 0x10 )
    v2 = (const void **)*v2;
  return 6 - (unsigned int)std::_Traits_equal<std::char_traits<char>>(v2, v3, "test", 4LL);
}
