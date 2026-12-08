/*
 * XREFs of ?_ClassRanges@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 * Callers:
 *     ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ
 * Callees:
 *     ?_Add_char_to_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z
 *     ?_Add_range@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXGG@Z
 *     ?_ClassAtom@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA?AW4_Prs_ret@2@XZ
 *     ?_Error@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z
 *     ?_Next@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 *     ?translate@?$_Regex_traits@G@std@@QEBAGG@Z
 */

int __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_ClassRanges(
        __int64 a1)
{
  int result; // eax
  __int64 v3; // rcx
  unsigned __int16 v4; // bx
  int v5; // eax
  __int64 v6; // rcx
  unsigned __int16 v7; // ax
  __int64 *v8; // rcx
  unsigned __int16 v9; // r8

  while ( 1 )
  {
    result = std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_ClassAtom(a1);
    if ( !result )
    {
      break;
    }
    if ( result != 2 )
    {
      if ( !*(_DWORD *)(a1 + 116) && (*(_DWORD *)(a1 + 128) & 0x100000) == 0 )
      {
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v3, 2u);
        __debugbreak();
      }
      if ( *(_DWORD *)(a1 + 124) == 45 )
      {
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next((unsigned __int16 **)a1);
        v4 = *(_WORD *)(a1 + 116);
        v5 = std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_ClassAtom(a1);
        if ( !v5 )
        {
          std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_class(
            a1 + 64,
            *(unsigned __int16 *)(a1 + 116));
          return std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_class(
                   a1 + 64,
                   45LL);
        }
        if ( v5 == 2 )
        {
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v6, 8u);
          __debugbreak();
        }
        if ( (*(_DWORD *)(a1 + 112) & 0x800) != 0 )
        {
          v7 = std::_Regex_traits<unsigned short>::translate(*(__int64 **)(a1 + 104), *(_WORD *)(a1 + 116));
          v8 = *(__int64 **)(a1 + 104);
          *(_DWORD *)(a1 + 116) = v7;
          v4 = std::_Regex_traits<unsigned short>::translate(v8, v4);
        }
        v9 = *(_WORD *)(a1 + 116);
        if ( v9 < v4 )
        {
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v6, 8u);
          __debugbreak();
        }
        std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_range(
          a1 + 64,
          v4,
          v9);
      }
      else
      {
        std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_class(
          a1 + 64,
          *(unsigned __int16 *)(a1 + 116));
      }
    }
  }
  return result;
}
