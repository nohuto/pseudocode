/*
 * XREFs of ?_ClassRanges@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800EBBD0
 * Callers:
 *     ?_CharacterClass@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800EDE44 (-_CharacterClass@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Add_char_to_class@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W@Z @ 0x1800EB9B8 (-_Add_char_to_class@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAX_W@Z.c)
 *     ?_Add_range@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W0@Z @ 0x1800EBA4C (-_Add_range@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAX_W0@Z.c)
 *     ?_ClassAtom@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x1800EBCE0 (-_ClassAtom@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA-AW4_Prs_ret@2@XZ.c)
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800ED2E0 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Error@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x18014D7B0 (-_Error@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 *     ?translate@?$_Regex_traits@_W@std@@QEBA_W_W@Z @ 0x1801D6DA4 (-translate@-$_Regex_traits@_W@std@@QEBA_W_W@Z.c)
 */

int __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_ClassRanges(__int64 a1)
{
  int result; // eax
  __int64 v3; // rcx
  __int64 v4; // r8
  unsigned __int16 v5; // bx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  unsigned __int16 v11; // ax
  __int64 v12; // rcx

  while ( 1 )
  {
    result = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_ClassAtom(a1);
    if ( !result )
      break;
    if ( result != 2 )
    {
      if ( !*(_DWORD *)(a1 + 116) && (*(_DWORD *)(a1 + 128) & 0x100000) == 0 )
      {
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v3, 2LL);
        __debugbreak();
      }
      if ( *(_DWORD *)(a1 + 124) == 45 )
      {
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        v5 = *(_WORD *)(a1 + 116);
        v6 = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_ClassAtom(a1);
        if ( !v6 )
        {
          std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_class(
            a1 + 64,
            *(unsigned __int16 *)(a1 + 116),
            v8);
          return std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_class(
                   a1 + 64,
                   45LL,
                   v10);
        }
        if ( v6 == 2 )
        {
          std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v7, 8LL);
          JUMPOUT(0x1800EBCD6LL);
        }
        if ( (*(_DWORD *)(a1 + 112) & 0x800) != 0 )
        {
          v11 = std::_Regex_traits<wchar_t>::translate(*(_QWORD *)(a1 + 104), *(unsigned __int16 *)(a1 + 116));
          v12 = *(_QWORD *)(a1 + 104);
          *(_DWORD *)(a1 + 116) = v11;
          v5 = std::_Regex_traits<wchar_t>::translate(v12, v5);
        }
        v9 = *(unsigned __int16 *)(a1 + 116);
        if ( (unsigned __int16)v9 < v5 )
        {
          std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v7, 8LL);
          __debugbreak();
        }
        std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_range(a1 + 64, v5, v9);
      }
      else
      {
        std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_class(
          a1 + 64,
          *(unsigned __int16 *)(a1 + 116),
          v4);
      }
    }
  }
  return result;
}
