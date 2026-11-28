/*
 * XREFs of ?_Do_class@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800CB304
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800C9C00 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     ??$_Lookup_coll@PEB_W_W@std@@YAPEB_WPEB_W0PEBU?$_Sequence@_W@0@@Z @ 0x1800CB488 (--$_Lookup_coll@PEB_W_W@std@@YAPEB_WPEB_W0PEBU-$_Sequence@_W@0@@Z.c)
 *     ?isctype@?$_Regex_traits@_W@std@@QEBA_N_WF@Z @ 0x180135F50 (-isctype@-$_Regex_traits@_W@std@@QEBA_N_WF@Z.c)
 *     ??$_Lookup_equiv@_WV?$regex_traits@_W@std@@@std@@YA_NGPEBU?$_Sequence@_W@0@AEBV?$regex_traits@_W@0@@Z @ 0x1801D11E4 (--$_Lookup_equiv@_WV-$regex_traits@_W@std@@@std@@YA_NGPEBU-$_Sequence@_W@0@AEBV-$regex_traits@_W.c)
 *     ??$_Lookup_range@_W@std@@YA_NIPEBU?$_Buf@_W@0@@Z @ 0x1801D1364 (--$_Lookup_range@_W@std@@YA_NIPEBU-$_Buf@_W@0@@Z.c)
 *     ?translate@?$_Regex_traits@_W@std@@QEBA_W_W@Z @ 0x1801D6DA4 (-translate@-$_Regex_traits@_W@std@@QEBA_W_W@Z.c)
 */

char __fastcall std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Do_class(
        unsigned __int16 **a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int16 *v3; // r14
  unsigned __int16 v6; // bp
  unsigned __int16 v7; // ax
  unsigned __int16 *v8; // r15
  char v9; // bl
  __int64 v10; // rax
  __int64 v11; // r14
  unsigned __int16 v12; // ax
  __int64 v13; // r9
  bool v14; // zf
  __int64 v15; // rax
  _WORD *v16; // rcx
  _WORD *v17; // rdx
  __int64 v18; // rdx

  v3 = *a1;
  v6 = **a1;
  if ( ((_DWORD)a1[23] & 0x100) != 0 )
  {
    v7 = std::ctype<wchar_t>::tolower(*((_QWORD *)a1[26] + 1), v6, a3);
    v3 = *a1;
    v6 = v7;
  }
  v8 = v3 + 1;
  v9 = 0;
  if ( !*(_QWORD *)(a2 + 32)
    || (v10 = std::_Lookup_coll<wchar_t const *,wchar_t>(v3, a1[20]), (unsigned __int16 *)v10 == v3) )
  {
    v11 = *(_QWORD *)(a2 + 56);
    if ( !v11
      || (((_DWORD)a1[23] & 0x800) == 0 ? (v12 = v6) : (v12 = std::_Regex_traits<wchar_t>::translate(a1[26], v6)),
          !(unsigned __int8)std::_Lookup_range<wchar_t>(v12, v11)) )
    {
      if ( v6 >= 0x100u )
      {
        v15 = *(_QWORD *)(a2 + 48);
        if ( v15 )
        {
          v16 = *(_WORD **)(v15 + 8);
          v17 = &v16[*(unsigned int *)(v15 + 4)];
          while ( v16 != v17 )
          {
            if ( *v16 == v6 )
              goto LABEL_24;
            ++v16;
          }
        }
        if ( *(_WORD *)(a2 + 64) && (unsigned __int8)std::_Regex_traits<wchar_t>::isctype(a1[26], v6) )
          goto LABEL_24;
        v18 = *(_QWORD *)(a2 + 72);
        if ( !v18 )
          goto LABEL_25;
        v14 = (unsigned __int8)std::_Lookup_equiv<wchar_t,std::regex_traits<wchar_t>>(v6, v18, a1[26]) == 0;
      }
      else
      {
        v13 = *(_QWORD *)(a2 + 40);
        if ( !v13 )
          goto LABEL_25;
        v14 = ((unsigned __int8)(1 << (v6 & 7)) & *(_BYTE *)(((unsigned __int64)v6 >> 3) + v13)) == 0;
      }
      if ( v14 )
        goto LABEL_25;
    }
  }
  else
  {
    v8 = (unsigned __int16 *)v10;
  }
LABEL_24:
  v9 = 1;
LABEL_25:
  if ( v9 == (*(_BYTE *)(a2 + 12) & 1) )
    return 0;
  *a1 = v8;
  return 1;
}
