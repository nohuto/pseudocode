/*
 * XREFs of ?_Skip@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z @ 0x180251520
 * Callers:
 *     ??$_Regex_search2@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@_WV?$regex_traits@_W@2@PEB_W@std@@YA_NPEB_W0PEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x18016AEA4 (--$_Regex_search2@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@_WV-$regex_traits@_W@2@PEB_W@s.c)
 *     ?_Skip@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z @ 0x180251520 (-_Skip@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z.c)
 * Callees:
 *     ??$_Lookup_coll@PEB_W_W@std@@YAPEB_WPEB_W0PEBU?$_Sequence@_W@0@@Z @ 0x1800CB488 (--$_Lookup_coll@PEB_W_W@std@@YAPEB_WPEB_W0PEBU-$_Sequence@_W@0@@Z.c)
 *     ??$_Compare@PEB_WPEB_WV?$regex_traits@_W@std@@@std@@YAPEB_WPEB_W000AEBV?$regex_traits@_W@0@W4syntax_option_type@regex_constants@0@@Z @ 0x1800F4E00 (--$_Compare@PEB_WPEB_WV-$regex_traits@_W@std@@@std@@YAPEB_WPEB_W000AEBV-$regex_traits@_W@0@W4syn.c)
 *     ?isctype@?$_Regex_traits@_W@std@@QEBA_N_WF@Z @ 0x180135F50 (-isctype@-$_Regex_traits@_W@std@@QEBA_N_WF@Z.c)
 *     ??$_Lookup_equiv@_WV?$regex_traits@_W@std@@@std@@YA_NGPEBU?$_Sequence@_W@0@AEBV?$regex_traits@_W@0@@Z @ 0x1801D11E4 (--$_Lookup_equiv@_WV-$regex_traits@_W@std@@@std@@YA_NGPEBU-$_Sequence@_W@0@AEBV-$regex_traits@_W.c)
 *     ??$_Lookup_range@_W@std@@YA_NIPEBU?$_Buf@_W@0@@Z @ 0x1801D1364 (--$_Lookup_range@_W@std@@YA_NIPEBU-$_Buf@_W@0@@Z.c)
 *     ?translate@?$_Regex_traits@_W@std@@QEBA_W_W@Z @ 0x1801D6DA4 (-translate@-$_Regex_traits@_W@std@@QEBA_W_W@Z.c)
 *     ?_Skip@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z @ 0x180251520 (-_Skip@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z.c)
 */

unsigned __int16 *__fastcall std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Skip(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        __int64 a4)
{
  __int64 v4; // rdi
  unsigned __int16 *v5; // rsi
  unsigned __int16 *v6; // rbx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  unsigned int *v20; // r8
  unsigned __int64 v21; // rbp
  __int64 v22; // r14
  unsigned __int16 v23; // ax
  __int64 v24; // r9
  bool v25; // zf
  __int64 v26; // rax
  _WORD *v27; // rcx
  _WORD *v28; // rdx
  unsigned __int16 v29; // r8
  char v30; // cl
  unsigned int *v31; // rdx
  unsigned __int16 *v32; // rbp
  __int64 v33; // rax

  v4 = a4;
  v5 = a3;
  v6 = a2;
  if ( !a4 )
    v4 = *(_QWORD *)(a1 + 176);
  while ( 1 )
  {
    if ( a2 == a3 || !v4 )
      return v6;
    v8 = *(_DWORD *)(v4 + 8);
    if ( v8 <= 9 )
      break;
    v14 = v8 - 12;
    if ( !v14 )
      goto LABEL_21;
    v15 = v14 - 1;
    if ( !v15 )
      goto LABEL_13;
    v16 = v15 - 1;
    if ( !v16 )
      goto LABEL_13;
    v17 = v16 - 2;
    if ( !v17 )
    {
      do
      {
        if ( !v4 )
          break;
        v33 = std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Skip(
                a1,
                v6,
                v5,
                *(_QWORD *)(v4 + 16));
        v4 = *(_QWORD *)(v4 + 40);
        v5 = (unsigned __int16 *)v33;
      }
      while ( v6 != (unsigned __int16 *)v33 );
      return v5;
    }
    v18 = v17 - 4;
    if ( v18 )
    {
      if ( v18 != 1 )
        return v6;
LABEL_21:
      v4 = 0LL;
    }
    else
    {
LABEL_13:
      v4 = *(_QWORD *)(v4 + 16);
    }
  }
  if ( v8 == 9 )
    goto LABEL_13;
  v9 = v8 - 1;
  if ( !v9 )
    goto LABEL_13;
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( *(a2 - 1) != 10 )
    {
      do
      {
        if ( *v6 == 10 )
          break;
        ++v6;
      }
      while ( v6 != a3 );
      if ( v6 != a3 )
        ++v6;
    }
    return v6;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    do
    {
      if ( *v6 == 10 )
        break;
      ++v6;
    }
    while ( v6 != a3 );
    return v6;
  }
  v12 = v11 - 3;
  if ( !v12 )
  {
    do
    {
      v32 = v6 + 1;
      if ( (unsigned __int16 *)std::_Compare<wchar_t const *,wchar_t const *,std::regex_traits<wchar_t>>(
                                 v6,
                                 (__int16 *)v6 + 1,
                                 *(unsigned __int16 **)(v4 + 40),
                                 (unsigned __int16 *)(*(_QWORD *)(v4 + 40) + 2LL),
                                 *(_QWORD *)(a1 + 208),
                                 *(_DWORD *)(a1 + 184)) != v6 )
        break;
      ++v6;
    }
    while ( v32 != v5 );
    return v6;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    while ( 1 )
    {
      if ( v6 == v5 )
        return v6;
      v20 = *(unsigned int **)(v4 + 32);
      v21 = *v6;
      if ( v20 && std::_Lookup_coll<wchar_t const *,wchar_t>((__int16 *)v6, (__int16 *)v6 + 1, v20) != (__int16 *)v6
        || (v22 = *(_QWORD *)(v4 + 56)) != 0
        && ((*(_DWORD *)(a1 + 184) & 0x800) == 0
          ? (v23 = v21)
          : (v23 = std::_Regex_traits<wchar_t>::translate(*(__int64 **)(a1 + 208), v21)),
            std::_Lookup_range<wchar_t>(v23, v22)) )
      {
LABEL_40:
        v30 = 1;
        goto LABEL_45;
      }
      if ( (unsigned __int16)v21 >= 0x100u )
      {
        v26 = *(_QWORD *)(v4 + 48);
        if ( v26 )
        {
          v27 = *(_WORD **)(v26 + 8);
          v28 = &v27[*(unsigned int *)(v26 + 4)];
          while ( v27 != v28 )
          {
            if ( *v27 == (_WORD)v21 )
              goto LABEL_40;
            ++v27;
          }
        }
        v29 = *(_WORD *)(v4 + 64);
        if ( v29 && std::_Regex_traits<wchar_t>::isctype(*(_QWORD *)(a1 + 208), v21, v29) )
          goto LABEL_40;
        v31 = *(unsigned int **)(v4 + 72);
        if ( v31 )
        {
          v25 = std::_Lookup_equiv<wchar_t,std::regex_traits<wchar_t>>(v21, v31, *(_QWORD *)(a1 + 208)) == 0;
LABEL_43:
          v30 = 1;
          if ( !v25 )
            goto LABEL_45;
        }
      }
      else
      {
        v24 = *(_QWORD *)(v4 + 40);
        if ( v24 )
        {
          v25 = ((unsigned __int8)(1 << (v21 & 7)) & *(_BYTE *)((v21 >> 3) + v24)) == 0;
          goto LABEL_43;
        }
      }
      v30 = 0;
LABEL_45:
      if ( v30 != (*(_BYTE *)(v4 + 12) & 1) )
        return v6;
      ++v6;
    }
  }
  if ( v13 == 1 )
    goto LABEL_13;
  return v6;
}
