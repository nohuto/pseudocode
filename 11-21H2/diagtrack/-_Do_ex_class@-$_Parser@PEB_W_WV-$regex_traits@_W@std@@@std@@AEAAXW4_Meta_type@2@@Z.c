/*
 * XREFs of ?_Do_ex_class@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x1801D62D4
 * Callers:
 *     ?_ClassAtom@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x1800EBCE0 (-_ClassAtom@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA-AW4_Prs_ret@2@XZ.c)
 * Callees:
 *     ?_Add_named_class@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXF_N@Z @ 0x1800EB658 (-_Add_named_class@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXF_N@Z.c)
 *     ??$lookup_classname@PEB_W@?$_Regex_traits@_W@std@@QEBAFPEB_W0_N@Z @ 0x1800EB7B4 (--$lookup_classname@PEB_W@-$_Regex_traits@_W@std@@QEBAFPEB_W0_N@Z.c)
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800ED2E0 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Error@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x18014D7B0 (-_Error@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 *     ?_Add_equiv@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXPEB_W0_J@Z @ 0x1801D5968 (-_Add_equiv@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXPEB_W0_J@Z.c)
 *     ?_Char_to_elts@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXPEB_W0_JPEAPEAU?$_Sequence@_W@2@@Z @ 0x1801D5C20 (-_Char_to_elts@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXPEB_W0_JPEAPEAU-$_Sequence@_.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_ex_class(__int64 a1, int a2)
{
  __int64 *v3; // rbx
  unsigned int v4; // esi
  unsigned int v5; // eax
  __int64 v6; // r14
  __int16 *v7; // rbp
  unsigned __int16 v8; // ax
  __int64 v9; // rcx

  v3 = (__int64 *)a1;
  if ( a2 == 58 )
  {
    v4 = 1;
  }
  else if ( a2 == 61 )
  {
    v4 = 0;
  }
  else
  {
    v4 = a2 != 46 ? 0xE : 0;
  }
  v5 = *(_DWORD *)(a1 + 124);
  v6 = 0LL;
  v7 = *(__int16 **)a1;
  if ( v5 != 58 )
  {
    a1 = v5;
    do
    {
      v5 = a1;
      if ( (_DWORD)a1 == 61 )
        break;
      if ( (_DWORD)a1 == 46 )
        break;
      if ( (_DWORD)a1 == -1 )
        break;
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(v3);
      v5 = *((_DWORD *)v3 + 31);
      ++v6;
      a1 = v5;
    }
    while ( v5 != 58 );
  }
  if ( v5 != a2 )
  {
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(a1, v4);
    __debugbreak();
  }
  switch ( a2 )
  {
    case ':':
      v8 = std::_Regex_traits<wchar_t>::lookup_classname<wchar_t const *>(
             v3[13],
             (__int64)v7,
             *v3,
             BYTE1(*((_DWORD *)v3 + 28)) & 1);
      if ( !v8 )
      {
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v9, 1u);
        __debugbreak();
      }
      std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_named_class((__int64)(v3 + 8), v8, 0);
      break;
    case '=':
      if ( v7 == (__int16 *)*v3 )
      {
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(a1, 0);
        __debugbreak();
      }
      std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_equiv(
        (__int64)(v3 + 8),
        v7,
        (_BYTE *)*v3,
        v6);
      break;
    case '.':
      if ( v7 == (__int16 *)*v3 )
      {
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(a1, 0);
        __debugbreak();
      }
      std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Char_to_elts(
        a1,
        v7,
        (__int16 *)*v3,
        v6,
        (unsigned int **)(v3[9] + 32));
      break;
  }
  std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(v3);
  return std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Expect((__int64)v3, 93, v4);
}
