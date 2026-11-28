/*
 * XREFs of ??$IFindSequenceImpl@_W@String@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_K@Z @ 0x180069700
 * Callers:
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1800695E4 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ??$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x1800916B8 (--$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@.c)
 *     ?ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802772C8 (-ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::IFindSequenceImpl<wchar_t>(
        __int64 *a1,
        unsigned __int16 **a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // r9
  unsigned __int16 *v5; // r13
  __int64 v6; // rcx
  unsigned __int16 *v7; // r10
  __int64 v8; // rcx
  __int64 v9; // r12
  __int64 v10; // rbx
  __int64 v11; // r15
  __int64 v12; // rbp
  unsigned __int16 *i; // r14
  unsigned int v14; // edi
  int v15; // esi
  unsigned __int16 *v18; // [rsp+60h] [rbp+8h]
  __int64 v19; // [rsp+70h] [rbp+18h]

  v3 = a1[1];
  if ( a3 >= v3 )
    return -1LL;
  v5 = *a2;
  v6 = (__int64)a2[1];
  v19 = *a1;
  v7 = &(*a2)[v6];
  v8 = (v6 * 2) >> 1;
  v9 = *a1 + 2 * v3;
  v18 = v7;
  v10 = *a1 + 2 * a3;
  if ( (__int64)(2 * v3 - 2 * a3) >> 1 < v8 )
    return -1LL;
  v11 = v9 - 2 * v8;
  v12 = v10 - (_QWORD)v5;
LABEL_4:
  for ( i = v5; i != v7; ++i )
  {
    v14 = *i;
    v15 = _o_tolower(*(unsigned __int16 *)((char *)i + v12));
    if ( v15 != (unsigned int)_o_tolower(v14) )
    {
      if ( v10 == v11 )
        return -1LL;
      v7 = v18;
      v10 += 2LL;
      v12 += 2LL;
      goto LABEL_4;
    }
    v7 = v18;
  }
  if ( v10 == v9 )
    return -1LL;
  else
    return (v10 - v19) >> 1;
}
