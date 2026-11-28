/*
 * XREFs of ??$_Format_default@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@PEB_WV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@AEBV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@V10@PEB_W2W4match_flag_type@regex_constants@0@@Z @ 0x18033927C
 * Callers:
 *     ??$_Regex_replace1@V?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEB_WV?$regex_traits@_W@2@_WU?$char_traits@_W@2@V?$allocator@_W@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@V10@PEB_W1AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@W4match_flag_type@regex_constants@0@@Z @ 0x18014588C (--$_Regex_replace1@V-$back_insert_iterator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 * Callees:
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x1800D6430 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ??$_Copy_unchecked@PEB_WV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@PEB_W0V10@@Z @ 0x180145BB0 (--$_Copy_unchecked@PEB_WV-$back_insert_iterator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ??4?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAAAEAV01@$$QEA_W@Z @ 0x18033A92C (--4-$back_insert_iterator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@.c)
 */

__int16 **__fastcall std::_Format_default<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t const *,std::back_insert_iterator<std::wstring>>(
        __int16 **a1,
        _QWORD *a2,
        __int16 *a3,
        __int16 *a4,
        __int16 *a5,
        __int16 a6)
{
  __int16 *v6; // rdi
  __int64 v10; // r8
  __int16 v11; // dx
  __int16 *v12; // r14
  __int16 *v13; // r8
  char *v14; // rcx
  __int16 *v15; // rdx
  __m128i *v16; // rcx
  __m128i v17; // xmm2
  unsigned int v18; // ecx
  int v19; // edx
  char v20; // r14
  __int64 v21; // r8
  __int64 v22; // rdx
  __m128i v23; // xmm2
  char v25; // [rsp+20h] [rbp-30h] BYREF
  char v26; // [rsp+28h] [rbp-28h] BYREF
  __int16 *v27; // [rsp+90h] [rbp+40h] BYREF
  char v28; // [rsp+A0h] [rbp+50h] BYREF
  char v29; // [rsp+A8h] [rbp+58h] BYREF

  v6 = a4;
  if ( a4 != a5 )
  {
    v10 = 48LL;
    while ( 1 )
    {
      v11 = *v6++;
      if ( v11 != 36 )
        goto LABEL_27;
      v12 = v6;
      if ( v6 == a5 )
      {
        a6 = 36;
        a5 = a3;
        std::back_insert_iterator<std::wstring>::operator=(&a5, &a6, 48LL);
        goto LABEL_32;
      }
      ++v6;
      switch ( *v12 )
      {
        case '$':
          a6 = 36;
          goto LABEL_7;
        case '`':
          v13 = (__int16 *)a2[6];
          v14 = &v28;
          v15 = (__int16 *)a2[5];
          goto LABEL_10;
        case '\'':
          v13 = (__int16 *)a2[9];
          v14 = &v29;
          v15 = (__int16 *)a2[8];
          goto LABEL_10;
      }
      if ( *v12 != 38 )
        break;
      v16 = (__m128i *)a2[2];
      if ( (__m128i *)a2[3] != v16 )
      {
        v17 = *v16;
        v15 = (__int16 *)v16->m128i_i64[0];
        v14 = &v25;
        v13 = (__int16 *)_mm_srli_si128(v17, 8).m128i_u64[0];
        goto LABEL_10;
      }
LABEL_29:
      if ( v6 == a5 )
        goto LABEL_32;
    }
    if ( (unsigned __int16)(*v12 - 48) > 9u )
    {
      a6 = 36;
      v27 = a3;
      std::back_insert_iterator<std::wstring>::operator=(&v27, &a6, 48LL);
      v11 = *v12;
LABEL_27:
      std::wstring::push_back(a3, v11);
    }
    else
    {
      v18 = (unsigned __int16)*v12 - 48;
      if ( v6 == a5 || (v19 = (unsigned __int16)*v6, (unsigned __int16)(v19 - 48) > 9u) )
      {
        v20 = 0;
      }
      else
      {
        v20 = 1;
        ++v6;
        v18 = v19 + 2 * (5 * v18 - 24);
      }
      if ( v18 )
      {
        v22 = a2[2];
        if ( v18 < 0xAAAAAAAAAAAAAAABuLL * ((a2[3] - v22) >> 3) )
        {
          v23 = *(__m128i *)(v22 + 24LL * v18);
          v15 = *(__int16 **)(v22 + 24LL * v18);
          v14 = &v26;
          v13 = (__int16 *)_mm_srli_si128(v23, 8).m128i_u64[0];
LABEL_10:
          a3 = (__int16 *)*std::_Copy_unchecked<wchar_t const *,std::back_insert_iterator<std::wstring>>(
                             v14,
                             v15,
                             v13,
                             a3);
        }
      }
      else
      {
        a6 = 36;
        v27 = a3;
        std::back_insert_iterator<std::wstring>::operator=(&v27, &a6, 48LL);
        v27 = a3;
        a6 = 48;
        std::back_insert_iterator<std::wstring>::operator=(&v27, &a6, v21);
        if ( v20 )
        {
          a6 = 48;
LABEL_7:
          v27 = a3;
          std::back_insert_iterator<std::wstring>::operator=(&v27, &a6, v10);
        }
      }
    }
    v10 = 48LL;
    goto LABEL_29;
  }
LABEL_32:
  *a1 = a3;
  return a1;
}
