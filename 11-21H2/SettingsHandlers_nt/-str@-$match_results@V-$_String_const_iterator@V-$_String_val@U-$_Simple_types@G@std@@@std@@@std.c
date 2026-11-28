/*
 * XREFs of ?str@?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K@Z @ 0x1800D42F0
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z @ 0x1800CCAA0 (--0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

__int64 __fastcall std::match_results<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::str(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  void *Src[2]; // [rsp+20h] [rbp-18h]

  v4 = *(_QWORD *)(a1 + 16);
  if ( 0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)(a1 + 24) - v4) >> 3) > a3 )
    v5 = v4 + 24 * a3;
  else
    v5 = a1 + 88;
  if ( *(_BYTE *)(v5 + 16) )
    *(_OWORD *)Src = *(_OWORD *)v5;
  else
    *(_OWORD *)Src = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  if ( Src[0] != Src[1] )
    std::wstring::assign((char **)a2, Src[0], ((char *)Src[1] - (char *)Src[0]) >> 1);
  return a2;
}
