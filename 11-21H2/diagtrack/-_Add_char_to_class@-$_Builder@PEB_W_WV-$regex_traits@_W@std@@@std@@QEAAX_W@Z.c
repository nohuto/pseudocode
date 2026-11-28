/*
 * XREFs of ?_Add_char_to_class@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W@Z @ 0x1800EB9B8
 * Callers:
 *     ?_ClassRanges@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800EBBD0 (-_ClassRanges@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_CharacterClass@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800EDE44 (-_CharacterClass@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ?_Add_char_to_array@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_W@Z @ 0x1801D58F0 (-_Add_char_to_array@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAX_W@Z.c)
 */

int __fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_class(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int16 v3; // di
  __int64 v5; // rbx
  _OWORD *v6; // r8
  unsigned __int64 v7; // rdx
  int result; // eax

  v3 = a2;
  if ( (unsigned __int16)a2 >= 0x100u )
    return std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_array();
  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
    v3 = std::ctype<wchar_t>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL), a2, a3);
  v5 = *(_QWORD *)(a1 + 8);
  v6 = *(_OWORD **)(v5 + 40);
  if ( !v6 )
  {
    v6 = operator new(0x20uLL);
    *v6 = 0LL;
    v6[1] = 0LL;
    *(_QWORD *)(v5 + 40) = v6;
  }
  v7 = (unsigned __int64)v3 >> 3;
  result = *((unsigned __int8 *)v6 + v7) | (1 << (v3 & 7));
  *((_BYTE *)v6 + v7) = result;
  return result;
}
