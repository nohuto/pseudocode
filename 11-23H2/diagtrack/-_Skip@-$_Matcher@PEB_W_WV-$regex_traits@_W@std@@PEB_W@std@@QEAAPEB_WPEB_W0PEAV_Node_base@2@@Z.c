/*
 * XREFs of ?_Skip@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z @ 0x1800B213C
 * Callers:
 *     ?_Skip@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z @ 0x1800B213C (-_Skip@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z.c)
 *     ??$_Regex_search2@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@_WV?$regex_traits@_W@2@PEB_W@std@@YA_NPEB_W0PEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x180145A48 (--$_Regex_search2@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@_WV-$regex_traits@_W@2@PEB_W@s.c)
 * Callees:
 *     ?_Skip@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z @ 0x1800B213C (-_Skip@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z.c)
 *     ??$_Compare@PEB_WPEB_WV?$regex_traits@_W@std@@@std@@YAPEB_WPEB_W000AEBV?$regex_traits@_W@0@W4syntax_option_type@regex_constants@0@@Z @ 0x1800B2420 (--$_Compare@PEB_WPEB_WV-$regex_traits@_W@std@@@std@@YAPEB_WPEB_W000AEBV-$regex_traits@_W@0@W4syn.c)
 *     ?isctype@?$_Regex_traits@_W@std@@QEBA_N_WF@Z @ 0x1800E9C7C (-isctype@-$_Regex_traits@_W@std@@QEBA_N_WF@Z.c)
 *     ??$_Lookup_coll@PEB_W_W@std@@YAPEB_WPEB_W0PEBU?$_Sequence@_W@0@@Z @ 0x1801589C0 (--$_Lookup_coll@PEB_W_W@std@@YAPEB_WPEB_W0PEBU-$_Sequence@_W@0@@Z.c)
 *     ??$_Lookup_equiv@_WV?$regex_traits@_W@std@@@std@@YA_NGPEBU?$_Sequence@_W@0@AEBV?$regex_traits@_W@0@@Z @ 0x1801DCA58 (--$_Lookup_equiv@_WV-$regex_traits@_W@std@@@std@@YA_NGPEBU-$_Sequence@_W@0@AEBV-$regex_traits@_W.c)
 *     ??$_Lookup_range@_W@std@@YA_NIPEBU?$_Buf@_W@0@@Z @ 0x1801DCBE0 (--$_Lookup_range@_W@std@@YA_NIPEBU-$_Buf@_W@0@@Z.c)
 *     ?translate@?$_Regex_traits@_W@std@@QEBA_W_W@Z @ 0x1801E2244 (-translate@-$_Regex_traits@_W@std@@QEBA_W_W@Z.c)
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
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  __int64 v17; // rax
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  unsigned __int16 v21; // bp
  __int64 v22; // r14
  unsigned __int16 v23; // ax
  __int64 v24; // r9
  bool v25; // zf
  __int64 v26; // rax
  _WORD *v27; // rcx
  _WORD *v28; // rdx
  char v29; // cl
  __int64 v30; // rdx
  unsigned __int16 *v31; // rbp

  v4 = a4;
  v5 = a3;
  v6 = a2;
  if ( !a4 )
    v4 = *(_QWORD *)(a1 + 176);
  if ( a2 == a3 )
    return v6;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !v4 )
        return v6;
      v8 = *(_DWORD *)(v4 + 8);
      if ( v8 > 11 )
        break;
      if ( v8 == 11 )
        return v6;
      if ( v8 > 5 )
      {
        v12 = v8 - 6;
        if ( !v12 )
        {
          do
          {
            v31 = v6 + 1;
            if ( (unsigned __int16 *)std::_Compare<wchar_t const *,wchar_t const *,std::regex_traits<wchar_t>>(
                                       (_DWORD)v6,
                                       (int)v6 + 2,
                                       *(_QWORD *)(v4 + 40),
                                       (unsigned int)*(_QWORD *)(v4 + 40) + 2,
                                       *(_QWORD *)(a1 + 208),
                                       *(_DWORD *)(a1 + 184)) != v6 )
              break;
            ++v6;
          }
          while ( v31 != v5 );
          return v6;
        }
        v13 = v12 - 1;
        if ( v13 )
        {
          if ( (unsigned int)(v13 - 1) <= 1 )
            goto LABEL_19;
          return v6;
        }
        while ( 2 )
        {
          if ( v6 == v5 )
            return v6;
          v21 = *v6;
          if ( (*(_DWORD *)(a1 + 184) & 0x100) != 0 )
            v21 = std::ctype<wchar_t>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL), v21);
          if ( *(_QWORD *)(v4 + 32) && (unsigned __int16 *)std::_Lookup_coll<wchar_t const *,wchar_t>(v6, v6 + 1) != v6 )
            goto LABEL_59;
          v22 = *(_QWORD *)(v4 + 56);
          if ( v22 )
          {
            v23 = (*(_DWORD *)(a1 + 184) & 0x800) != 0
                ? std::_Regex_traits<wchar_t>::translate(*(_QWORD *)(a1 + 208), v21)
                : v21;
            if ( (unsigned __int8)std::_Lookup_range<wchar_t>(v23, v22) )
              goto LABEL_59;
          }
          if ( v21 < 0x100u )
          {
            v24 = *(_QWORD *)(v4 + 40);
            if ( v24 )
            {
              v25 = ((unsigned __int8)(1 << (v21 & 7)) & *(_BYTE *)(((unsigned __int64)v21 >> 3) + v24)) == 0;
              goto LABEL_62;
            }
            goto LABEL_63;
          }
          v26 = *(_QWORD *)(v4 + 48);
          if ( v26 )
          {
            v27 = *(_WORD **)(v26 + 8);
            v28 = &v27[*(unsigned int *)(v26 + 4)];
            while ( v27 != v28 )
            {
              if ( *v27 == v21 )
                goto LABEL_59;
              ++v27;
            }
          }
          if ( *(_WORD *)(v4 + 64) && (unsigned __int8)std::_Regex_traits<wchar_t>::isctype(*(_QWORD *)(a1 + 208), v21) )
          {
LABEL_59:
            v29 = 1;
          }
          else
          {
            v30 = *(_QWORD *)(v4 + 72);
            if ( !v30 )
              goto LABEL_63;
            v25 = (unsigned __int8)std::_Lookup_equiv<wchar_t,std::regex_traits<wchar_t>>(
                                     v21,
                                     v30,
                                     *(_QWORD *)(a1 + 208)) == 0;
LABEL_62:
            v29 = 1;
            if ( v25 )
LABEL_63:
              v29 = 0;
          }
          if ( v29 != (*(_BYTE *)(v4 + 12) & 1) )
            return v6;
          ++v6;
          continue;
        }
      }
      if ( v8 == 5 || !v8 )
        return v6;
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          if ( v10 == 1 )
          {
            do
            {
              if ( *v6 == 10 )
                break;
              ++v6;
            }
            while ( v6 != a3 );
          }
        }
        else if ( *(a2 - 1) != 10 )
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
LABEL_19:
      v4 = *(_QWORD *)(v4 + 16);
    }
    if ( v8 <= 17 )
      break;
    v18 = v8 - 18;
    if ( !v18 )
      return v6;
    v19 = v18 - 1;
    if ( !v19 )
      return v6;
    v20 = v19 - 1;
    if ( !v20 )
      goto LABEL_19;
    if ( v20 != 1 )
      return v6;
LABEL_33:
    v4 = 0LL;
  }
  if ( v8 == 17 )
    return v6;
  v14 = v8 - 12;
  if ( !v14 )
    goto LABEL_33;
  v15 = v14 - 1;
  if ( !v15 )
    goto LABEL_19;
  v16 = v15 - 1;
  if ( !v16 )
    goto LABEL_19;
  if ( v16 != 2 )
    return v6;
  do
  {
    if ( !v4 )
      break;
    v17 = std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Skip(
            a1,
            v6,
            v5,
            *(_QWORD *)(v4 + 16));
    v4 = *(_QWORD *)(v4 + 40);
    v5 = (unsigned __int16 *)v17;
  }
  while ( v6 != (unsigned __int16 *)v17 );
  return v5;
}
