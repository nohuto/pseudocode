/*
 * XREFs of ?_Do_class@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18033D0C8
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18033E000 (-_Match_pat@-$_Matcher@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@_WV-$regex_traits@_.c)
 * Callees:
 *     ?isctype@?$_Regex_traits@_W@std@@QEBA_N_WF@Z @ 0x1800E983C (-isctype@-$_Regex_traits@_W@std@@QEBA_N_WF@Z.c)
 *     ??$_Lookup_equiv@_WV?$regex_traits@_W@std@@@std@@YA_NGPEBU?$_Sequence@_W@0@AEBV?$regex_traits@_W@0@@Z @ 0x1801DDB48 (--$_Lookup_equiv@_WV-$regex_traits@_W@std@@@std@@YA_NGPEBU-$_Sequence@_W@0@AEBV-$regex_traits@_W.c)
 *     ??$_Lookup_range@_W@std@@YA_NIPEBU?$_Buf@_W@0@@Z @ 0x1801DDCD0 (--$_Lookup_range@_W@std@@YA_NIPEBU-$_Buf@_W@0@@Z.c)
 *     ?translate@?$_Regex_traits@_W@std@@QEBA_W_W@Z @ 0x1801E3354 (-translate@-$_Regex_traits@_W@std@@QEBA_W_W@Z.c)
 *     ??$_Lookup_coll@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_W@std@@YA?AV?$_String_view_iterator@U?$char_traits@_W@std@@@0@V10@0PEBU?$_Sequence@_W@0@@Z @ 0x18033B270 (--$_Lookup_coll@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@_W@std@@YA-AV-$_String_vie.c)
 */

char __fastcall std::_Matcher<std::_String_view_iterator<std::char_traits<wchar_t>>,wchar_t,std::regex_traits<wchar_t>,std::_String_view_iterator<std::char_traits<wchar_t>>>::_Do_class(
        __int64 *a1,
        __int64 a2)
{
  __int64 *v2; // r15
  unsigned __int16 v5; // si
  _WORD *v6; // r13
  char v7; // di
  unsigned int *v8; // r9
  __int64 v9; // rbx
  __int64 *v10; // rax
  __int64 v11; // r12
  unsigned __int16 v12; // ax
  __int64 v13; // r9
  bool v14; // zf
  __int64 v15; // rax
  _WORD *v16; // rcx
  _WORD *v17; // rdx
  unsigned __int16 v18; // r8
  unsigned int *v19; // rdx
  __int64 v21; // [rsp+50h] [rbp+8h] BYREF

  v2 = a1 + 26;
  v5 = *(_WORD *)*a1;
  if ( (a1[23] & 0x100) != 0 )
    v5 = std::ctype<wchar_t>::tolower(*(_QWORD *)(*v2 + 8), v5);
  v6 = (_WORD *)*a1;
  v7 = 0;
  v8 = *(unsigned int **)(a2 + 32);
  v9 = *a1 + 2;
  if ( !v8
    || (v10 = std::_Lookup_coll<std::_String_view_iterator<std::char_traits<wchar_t>>,wchar_t>(
                &v21,
                (_WORD *)*a1,
                (_WORD *)a1[20],
                v8),
        (_WORD *)*v10 == v6) )
  {
    v11 = *(_QWORD *)(a2 + 56);
    if ( !v11
      || ((a1[23] & 0x800) == 0 ? (v12 = v5) : (v12 = std::_Regex_traits<wchar_t>::translate((__int64 *)*v2, v5)),
          !std::_Lookup_range<wchar_t>(v12, v11)) )
    {
      if ( v5 >= 0x100u )
      {
        v15 = *(_QWORD *)(a2 + 48);
        if ( v15 )
        {
          v16 = *(_WORD **)(v15 + 8);
          v17 = &v16[*(unsigned int *)(v15 + 4)];
          while ( v16 != v17 )
          {
            if ( *v16 == v5 )
              goto LABEL_24;
            ++v16;
          }
        }
        v18 = *(_WORD *)(a2 + 64);
        if ( v18 && std::_Regex_traits<wchar_t>::isctype(*v2, v5, v18) )
          goto LABEL_24;
        v19 = *(unsigned int **)(a2 + 72);
        if ( !v19 )
          goto LABEL_25;
        v14 = std::_Lookup_equiv<wchar_t,std::regex_traits<wchar_t>>(v5, v19, *v2) == 0;
      }
      else
      {
        v13 = *(_QWORD *)(a2 + 40);
        if ( !v13 )
          goto LABEL_25;
        v14 = ((unsigned __int8)(1 << (v5 & 7)) & *(_BYTE *)(((unsigned __int64)v5 >> 3) + v13)) == 0;
      }
      if ( v14 )
        goto LABEL_25;
    }
  }
  else
  {
    v9 = *v10;
  }
LABEL_24:
  v7 = 1;
LABEL_25:
  if ( v7 == (*(_BYTE *)(a2 + 12) & 1) )
    return 0;
  *a1 = v9;
  return 1;
}
