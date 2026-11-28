/*
 * XREFs of ??$emplace_back@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAA?A_TAEA_K@Z @ 0x180251790
 * Callers:
 *     ?ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18007CE5C (-ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAU.c)
 *     ?ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@K@Z @ 0x18007DD4C (-ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUSc.c)
 *     ??R_lambda_952af8f3b097bde14eed39cc4b1a7f94_@@QEBA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180251820 (--R_lambda_952af8f3b097bde14eed39cc4b1a7f94_@@QEBA@V-$basic_string_view@_WU-$char_traits@_W@std@.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 &>(
        _QWORD *a1,
        __int64 *a2)
{
  _QWORD *v3; // rdx
  __int64 v4; // rax
  char *result; // rax

  v3 = (_QWORD *)a1[1];
  if ( v3 == (_QWORD *)a1[2] )
    return std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<unsigned __int64 &>(a1, v3, a2);
  v4 = *a2;
  *v3 = 0LL;
  v3[2] = 0LL;
  v3[3] = 7LL;
  v3[4] = v4;
  result = (char *)a1[1];
  a1[1] = result + 40;
  return result;
}
