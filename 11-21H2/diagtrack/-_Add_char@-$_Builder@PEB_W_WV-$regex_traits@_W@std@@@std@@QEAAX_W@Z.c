/*
 * XREFs of ?_Add_char@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W@Z @ 0x1800EDB30
 * Callers:
 *     ?_Add_rep@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXHH_N@Z @ 0x1800ED52C (-_Add_rep@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXHH_N@Z.c)
 *     ?_AtomEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800ED8B0 (-_AtomEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Add_str_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800EDC00 (-_Add_str_node@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?translate@?$_Regex_traits@_W@std@@QEBA_W_W@Z @ 0x1801D6DA4 (-translate@-$_Regex_traits@_W@std@@QEBA_W_W@Z.c)
 */

__int64 __fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rax
  unsigned __int16 v4; // di
  int v6; // eax
  unsigned __int16 v7; // ax
  __int64 v8; // rbx
  unsigned int v9; // eax
  __int64 v10; // rcx
  __int64 result; // rax
  unsigned int v12; // esi
  __int64 v13; // rax

  v3 = *(_QWORD *)(a1 + 8);
  v4 = a2;
  if ( *(_DWORD *)(v3 + 8) != 6 || (*(_BYTE *)(v3 + 12) & 4) != 0 )
    std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_str_node(a1, a2);
  v6 = *(_DWORD *)(a1 + 16);
  if ( (v6 & 0x100) != 0 )
  {
    v7 = std::ctype<wchar_t>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL), v4, a3);
LABEL_5:
    v4 = v7;
    goto LABEL_6;
  }
  if ( (v6 & 0x800) != 0 )
  {
    v7 = std::_Regex_traits<wchar_t>::translate(*(_QWORD *)(a1 + 24), v4);
    goto LABEL_5;
  }
LABEL_6:
  v8 = *(_QWORD *)(a1 + 8);
  v9 = *(_DWORD *)(v8 + 36);
  if ( *(_DWORD *)(v8 + 32) <= v9 )
  {
    v12 = v9 + 16;
    v13 = _o_realloc(*(_QWORD *)(v8 + 40), 2LL * (v9 + 16));
    if ( !v13 )
    {
      std::_Xbad_alloc();
      __debugbreak();
      JUMPOUT(0x1800EDBFALL);
    }
    *(_QWORD *)(v8 + 40) = v13;
    v9 = *(_DWORD *)(v8 + 36);
    *(_DWORD *)(v8 + 32) = v12;
  }
  v10 = v9;
  result = *(_QWORD *)(v8 + 40);
  *(_WORD *)(result + 2 * v10) = v4;
  ++*(_DWORD *)(v8 + 36);
  return result;
}
