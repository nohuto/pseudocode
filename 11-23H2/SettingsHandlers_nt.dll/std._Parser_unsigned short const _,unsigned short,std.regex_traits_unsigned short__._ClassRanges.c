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
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int result; // eax
  __int64 v5; // rcx
  unsigned __int16 v6; // bx
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // rcx
  unsigned __int16 v11; // ax
  __int64 *v12; // rcx
  unsigned __int16 v13; // r8

  while ( 1 )
  {
    result = std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_ClassAtom(
               a1,
               a2,
               a3);
    if ( !result )
    {
      break;
    }
    if ( result != 2 )
    {
      if ( !*(_DWORD *)(a1 + 116) && (*(_DWORD *)(a1 + 128) & 0x100000) == 0 )
      {
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v5, 2u);
        __debugbreak();
      }
      if ( *(_DWORD *)(a1 + 124) == 45 )
      {
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(
          (unsigned __int16 **)a1,
          a2,
          a3);
        v6 = *(_WORD *)(a1 + 116);
        v9 = std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_ClassAtom(
               a1,
               v7,
               v8);
        if ( !v9 )
        {
          std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_class(
            a1 + 64,
            *(unsigned __int16 *)(a1 + 116));
          return std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_class(
                   a1 + 64,
                   45LL);
        }
        if ( v9 == 2 )
        {
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v10, 8u);
          __debugbreak();
        }
        if ( (*(_DWORD *)(a1 + 112) & 0x800) != 0 )
        {
          v11 = std::_Regex_traits<unsigned short>::translate(*(__int64 **)(a1 + 104), *(_WORD *)(a1 + 116));
          v12 = *(__int64 **)(a1 + 104);
          *(_DWORD *)(a1 + 116) = v11;
          v6 = std::_Regex_traits<unsigned short>::translate(v12, v6);
        }
        v13 = *(_WORD *)(a1 + 116);
        if ( v13 < v6 )
        {
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v10, 8u);
          __debugbreak();
        }
        std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_range(
          a1 + 64,
          v6,
          v13);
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
