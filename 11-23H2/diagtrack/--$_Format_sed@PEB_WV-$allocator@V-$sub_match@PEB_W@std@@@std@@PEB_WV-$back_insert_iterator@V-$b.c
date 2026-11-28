/*
 * XREFs of ??$_Format_sed@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@PEB_WV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@AEBV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@V10@PEB_W2W4match_flag_type@regex_constants@0@@Z @ 0x18033948C
 * Callers:
 *     ??$_Regex_replace1@V?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEB_WV?$regex_traits@_W@2@_WU?$char_traits@_W@2@V?$allocator@_W@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@V10@PEB_W1AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@W4match_flag_type@regex_constants@0@@Z @ 0x18014588C (--$_Regex_replace1@V-$back_insert_iterator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 * Callees:
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x1800D6430 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ??$_Copy_unchecked@PEB_WV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@PEB_W0V10@@Z @ 0x180145BB0 (--$_Copy_unchecked@PEB_WV-$back_insert_iterator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 */

_QWORD *__fastcall std::_Format_sed<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t const *,std::back_insert_iterator<std::wstring>>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        _WORD *a4,
        _WORD *a5)
{
  _WORD *v5; // rdi
  int v9; // edx
  __m128i *v10; // rcx
  __m128i v11; // xmm2
  __int16 *v12; // rdx
  char *v13; // rcx
  __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  _QWORD *result; // rax
  char v17; // [rsp+60h] [rbp+8h] BYREF
  char v18; // [rsp+70h] [rbp+18h] BYREF

  v5 = a4;
  while ( v5 != a5 )
  {
    LOWORD(v9) = *v5++;
    if ( (_WORD)v9 == 38 )
    {
      v10 = *(__m128i **)(a2 + 16);
      if ( *(__m128i **)(a2 + 24) != v10 )
      {
        v11 = *v10;
        v12 = (__int16 *)v10->m128i_i64[0];
        v13 = &v17;
LABEL_10:
        a3 = (_QWORD *)*std::_Copy_unchecked<wchar_t const *,std::back_insert_iterator<std::wstring>>(
                          v13,
                          v12,
                          (__int16 *)_mm_srli_si128(v11, 8).m128i_i64[0],
                          a3);
      }
    }
    else
    {
      if ( (_WORD)v9 != 92 )
        goto LABEL_11;
      if ( v5 == a5 )
        break;
      v9 = (unsigned __int16)*v5++;
      if ( (unsigned __int16)(v9 - 48) > 9u )
      {
LABEL_11:
        std::wstring::push_back(a3, v9);
        continue;
      }
      v14 = *(_QWORD *)(a2 + 16);
      v15 = (unsigned int)(v9 - 48);
      if ( v15 < 0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)(a2 + 24) - v14) >> 3) )
      {
        v11 = *(__m128i *)(v14 + 24 * v15);
        v12 = *(__int16 **)(v14 + 24 * v15);
        v13 = &v18;
        goto LABEL_10;
      }
    }
  }
  result = a1;
  *a1 = a3;
  return result;
}
