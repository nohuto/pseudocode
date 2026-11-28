/*
 * XREFs of ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180300B54
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18030174C (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 * Callees:
 *     ?isctype@?$_Regex_traits@_W@std@@QEBA_N_WF@Z @ 0x180135F50 (-isctype@-$_Regex_traits@_W@std@@QEBA_N_WF@Z.c)
 *     ??$_Lookup_equiv@_WV?$regex_traits@_W@std@@@std@@YA_NGPEBU?$_Sequence@_W@0@AEBV?$regex_traits@_W@0@@Z @ 0x1801D11E4 (--$_Lookup_equiv@_WV-$regex_traits@_W@std@@@std@@YA_NGPEBU-$_Sequence@_W@0@AEBV-$regex_traits@_W.c)
 *     ??$_Lookup_range@_W@std@@YA_NIPEBU?$_Buf@_W@0@@Z @ 0x1801D1364 (--$_Lookup_range@_W@std@@YA_NIPEBU-$_Buf@_W@0@@Z.c)
 *     ?translate@?$_Regex_traits@_W@std@@QEBA_W_W@Z @ 0x1801D6DA4 (-translate@-$_Regex_traits@_W@std@@QEBA_W_W@Z.c)
 *     ??$_Lookup_coll@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_W@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@0@V10@0PEBU?$_Sequence@_W@0@@Z @ 0x1802FEFA0 (--$_Lookup_coll@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@_W.c)
 */

char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Do_class(
        unsigned __int16 **a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int16 *v3; // r15
  unsigned __int16 v6; // bp
  unsigned __int16 v7; // ax
  unsigned int *v8; // r9
  unsigned __int16 *v9; // rbx
  char v10; // di
  unsigned __int16 **v11; // rax
  __int64 v12; // r15
  unsigned __int16 v13; // ax
  __int64 v14; // r9
  bool v15; // zf
  __int64 v16; // rax
  _WORD *v17; // rcx
  _WORD *v18; // rdx
  unsigned __int16 v19; // r8
  unsigned int *v20; // rdx
  __int64 v22; // [rsp+50h] [rbp+8h] BYREF

  v3 = *a1;
  v6 = **a1;
  if ( ((_DWORD)a1[23] & 0x100) != 0 )
  {
    v7 = std::ctype<wchar_t>::tolower(*((_QWORD *)a1[26] + 1), v6, a3);
    v3 = *a1;
    v6 = v7;
  }
  v8 = *(unsigned int **)(a2 + 32);
  v9 = v3 + 1;
  v10 = 0;
  if ( !v8
    || (v11 = (unsigned __int16 **)std::_Lookup_coll<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t>(
                                     &v22,
                                     *a1,
                                     a1[20],
                                     v8),
        *v11 == v3) )
  {
    v12 = *(_QWORD *)(a2 + 56);
    if ( !v12
      || (((_DWORD)a1[23] & 0x800) == 0
        ? (v13 = v6)
        : (v13 = std::_Regex_traits<wchar_t>::translate((__int64 *)a1[26], v6)),
          !std::_Lookup_range<wchar_t>(v13, v12)) )
    {
      if ( v6 >= 0x100u )
      {
        v16 = *(_QWORD *)(a2 + 48);
        if ( v16 )
        {
          v17 = *(_WORD **)(v16 + 8);
          v18 = &v17[*(unsigned int *)(v16 + 4)];
          while ( v17 != v18 )
          {
            if ( *v17 == v6 )
              goto LABEL_24;
            ++v17;
          }
        }
        v19 = *(_WORD *)(a2 + 64);
        if ( v19 && std::_Regex_traits<wchar_t>::isctype((__int64)a1[26], v6, v19) )
          goto LABEL_24;
        v20 = *(unsigned int **)(a2 + 72);
        if ( !v20 )
          goto LABEL_25;
        v15 = std::_Lookup_equiv<wchar_t,std::regex_traits<wchar_t>>(v6, v20, (__int64)a1[26]) == 0;
      }
      else
      {
        v14 = *(_QWORD *)(a2 + 40);
        if ( !v14 )
          goto LABEL_25;
        v15 = ((unsigned __int8)(1 << (v6 & 7)) & *(_BYTE *)(((unsigned __int64)v6 >> 3) + v14)) == 0;
      }
      if ( v15 )
        goto LABEL_25;
    }
  }
  else
  {
    v9 = *v11;
  }
LABEL_24:
  v10 = 1;
LABEL_25:
  if ( v10 == (*(_BYTE *)(a2 + 12) & 1) )
    return 0;
  *a1 = v9;
  return 1;
}
