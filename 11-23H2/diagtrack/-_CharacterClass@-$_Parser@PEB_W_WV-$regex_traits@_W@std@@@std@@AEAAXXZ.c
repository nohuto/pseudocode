/*
 * XREFs of ?_CharacterClass@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800B1444
 * Callers:
 *     ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800B0390 (-_Alternative@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_Add_class@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXXZ @ 0x1800AEE70 (-_Add_class@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXXZ.c)
 *     ?_Add_char_to_class@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W@Z @ 0x1800AF0D8 (-_Add_char_to_class@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAX_W@Z.c)
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800B0880 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 */

int __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_CharacterClass(__int64 a1)
{
  std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_class(a1 + 64);
  if ( *(_DWORD *)(a1 + 124) == 94 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 72) + 12LL) ^= 1u;
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
  }
  if ( (*(_DWORD *)(a1 + 128) & 0x20000000) != 0 && *(_DWORD *)(a1 + 124) == 93 )
  {
    std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_class(a1 + 64, 93LL);
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
  }
  return std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_ClassRanges(a1);
}
