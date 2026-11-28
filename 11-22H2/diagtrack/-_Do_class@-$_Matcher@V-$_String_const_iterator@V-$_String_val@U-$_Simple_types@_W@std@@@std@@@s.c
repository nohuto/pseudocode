/*
 * XREFs of ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18011FCBC
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18033DB24 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 * Callees:
 *     ?isctype@?$_Regex_traits@_W@std@@QEBA_N_WF@Z @ 0x1800E983C (-isctype@-$_Regex_traits@_W@std@@QEBA_N_WF@Z.c)
 *     ??$_Lookup_coll@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_W@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@0@V10@0PEBU?$_Sequence@_W@0@@Z @ 0x1801545F4 (--$_Lookup_coll@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@_W.c)
 *     ??$_Lookup_equiv@_WV?$regex_traits@_W@std@@@std@@YA_NGPEBU?$_Sequence@_W@0@AEBV?$regex_traits@_W@0@@Z @ 0x1801DDB48 (--$_Lookup_equiv@_WV-$regex_traits@_W@std@@@std@@YA_NGPEBU-$_Sequence@_W@0@AEBV-$regex_traits@_W.c)
 *     ??$_Lookup_range@_W@std@@YA_NIPEBU?$_Buf@_W@0@@Z @ 0x1801DDCD0 (--$_Lookup_range@_W@std@@YA_NIPEBU-$_Buf@_W@0@@Z.c)
 *     ?translate@?$_Regex_traits@_W@std@@QEBA_W_W@Z @ 0x1801E3354 (-translate@-$_Regex_traits@_W@std@@QEBA_W_W@Z.c)
 */

char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Do_class(
        __int64 *a1,
        __int64 a2)
{
  __int64 *v2; // r15
  unsigned __int16 v5; // si
  unsigned __int16 *v6; // r13
  char v7; // di
  __int64 v8; // rbx
  __int64 *v9; // rax
  __int64 v10; // r12
  unsigned __int16 v11; // ax
  __int64 v12; // r9
  bool v13; // zf
  __int64 v14; // rax
  _WORD *v15; // rcx
  _WORD *v16; // rdx
  unsigned __int16 v17; // r8
  __int64 v18; // rdx
  char v20; // [rsp+50h] [rbp+8h] BYREF

  v2 = a1 + 26;
  v5 = *(_WORD *)*a1;
  if ( (a1[23] & 0x100) != 0 )
    v5 = std::ctype<wchar_t>::tolower(*(_QWORD *)(*v2 + 8), v5);
  v6 = (unsigned __int16 *)*a1;
  v7 = 0;
  v8 = *a1 + 2;
  if ( !*(_QWORD *)(a2 + 32)
    || (v9 = (__int64 *)std::_Lookup_coll<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t>(
                          &v20,
                          *a1,
                          a1[20]),
        (unsigned __int16 *)*v9 == v6) )
  {
    v10 = *(_QWORD *)(a2 + 56);
    if ( !v10
      || ((a1[23] & 0x800) == 0 ? (v11 = v5) : (v11 = std::_Regex_traits<wchar_t>::translate(*v2, v5)),
          !(unsigned __int8)std::_Lookup_range<wchar_t>(v11, v10)) )
    {
      if ( v5 >= 0x100u )
      {
        v14 = *(_QWORD *)(a2 + 48);
        if ( v14 )
        {
          v15 = *(_WORD **)(v14 + 8);
          v16 = &v15[*(unsigned int *)(v14 + 4)];
          while ( v15 != v16 )
          {
            if ( *v15 == v5 )
              goto LABEL_24;
            ++v15;
          }
        }
        v17 = *(_WORD *)(a2 + 64);
        if ( v17 && std::_Regex_traits<wchar_t>::isctype(*v2, v5, v17) )
          goto LABEL_24;
        v18 = *(_QWORD *)(a2 + 72);
        if ( !v18 )
          goto LABEL_25;
        v13 = (unsigned __int8)std::_Lookup_equiv<wchar_t,std::regex_traits<wchar_t>>(v5, v18, *v2) == 0;
      }
      else
      {
        v12 = *(_QWORD *)(a2 + 40);
        if ( !v12 )
          goto LABEL_25;
        v13 = ((unsigned __int8)(1 << (v5 & 7)) & *(_BYTE *)(((unsigned __int64)v5 >> 3) + v12)) == 0;
      }
      if ( v13 )
        goto LABEL_25;
    }
  }
  else
  {
    v8 = *v9;
  }
LABEL_24:
  v7 = 1;
LABEL_25:
  if ( v7 == (*(_BYTE *)(a2 + 12) & 1) )
    return 0;
  *a1 = v8;
  return 1;
}
