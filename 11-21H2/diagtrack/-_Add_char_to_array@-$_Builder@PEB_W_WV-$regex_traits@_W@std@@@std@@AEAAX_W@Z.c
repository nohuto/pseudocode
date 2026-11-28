/*
 * XREFs of ?_Add_char_to_array@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_W@Z @ 0x1801D58F0
 * Callers:
 *     ?_Add_char_to_class@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W@Z @ 0x1800EB9B8 (-_Add_char_to_class@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAX_W@Z.c)
 *     ?_Add_range@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W0@Z @ 0x1800EBA4C (-_Add_range@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAX_W0@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_array(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int16 v3; // di
  __int64 v5; // rbx
  _DWORD *v6; // rcx

  v3 = a2;
  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
    v3 = std::ctype<wchar_t>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL), a2, a3);
  v5 = *(_QWORD *)(a1 + 8);
  v6 = *(_DWORD **)(v5 + 48);
  if ( !v6 )
  {
    v6 = operator new(0x10uLL);
    *v6 = 0;
    v6[1] = 0;
    *((_QWORD *)v6 + 1) = 0LL;
    *(_QWORD *)(v5 + 48) = v6;
  }
  return std::_Buf<wchar_t>::_Insert((__int64)v6, v3);
}
