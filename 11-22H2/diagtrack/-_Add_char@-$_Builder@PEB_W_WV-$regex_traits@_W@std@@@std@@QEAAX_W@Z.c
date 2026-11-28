/*
 * XREFs of ?_Add_char@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W@Z @ 0x1800ACAA0
 * Callers:
 *     ?_Add_rep@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXHH_N@Z @ 0x1800AC490 (-_Add_rep@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXHH_N@Z.c)
 *     ?_AtomEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800AC814 (-_AtomEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Add_str_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800ACB78 (-_Add_str_node@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?translate@?$_Regex_traits@_W@std@@QEBA_W_W@Z @ 0x1801E3354 (-translate@-$_Regex_traits@_W@std@@QEBA_W_W@Z.c)
 */

__int64 __fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char(
        __int64 a1,
        unsigned __int16 a2)
{
  __int64 v2; // rax
  int v5; // eax
  unsigned __int16 v6; // ax
  __int64 v7; // rbx
  unsigned int v8; // eax
  unsigned int v9; // ebp
  __int64 v10; // rax
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)(v2 + 8) != 6 || (*(_BYTE *)(v2 + 12) & 4) != 0 )
    std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_str_node(a1);
  v5 = *(_DWORD *)(a1 + 16);
  if ( (v5 & 0x100) != 0 )
  {
    v6 = std::ctype<wchar_t>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL), a2);
LABEL_5:
    a2 = v6;
    goto LABEL_6;
  }
  if ( (v5 & 0x800) != 0 )
  {
    v6 = std::_Regex_traits<wchar_t>::translate(*(_QWORD *)(a1 + 24), a2);
    goto LABEL_5;
  }
LABEL_6:
  v7 = *(_QWORD *)(a1 + 8);
  v8 = *(_DWORD *)(v7 + 36);
  if ( *(_DWORD *)(v7 + 32) <= v8 )
  {
    v9 = v8 + 16;
    v10 = _o_realloc(*(_QWORD *)(v7 + 40), 2LL * (v8 + 16));
    if ( !v10 )
    {
      std::_Xbad_alloc();
      __debugbreak();
      JUMPOUT(0x1800ACB70LL);
    }
    *(_QWORD *)(v7 + 40) = v10;
    *(_DWORD *)(v7 + 32) = v9;
  }
  result = *(_QWORD *)(v7 + 40);
  *(_WORD *)(result + 2LL * (unsigned int)(*(_DWORD *)(v7 + 36))++) = a2;
  return result;
}
