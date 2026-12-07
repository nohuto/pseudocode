/*
 * XREFs of ?_ClassRanges@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 * Callers:
 *     ?_CharacterClass@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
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
  __int64 i; // rbx
  unsigned __int16 *v4; // rdi
  unsigned __int16 *v5; // rsi
  unsigned __int16 v6; // di
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // rcx
  unsigned __int16 v11; // ax
  __int64 *v12; // rcx
  int result; // eax
  __int64 v14; // rcx

  for ( i = a1; ; a1 = i )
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
      v4 = (unsigned __int16 *)(i + 116);
      v5 = (unsigned __int16 *)(i + 116);
      if ( !*(_DWORD *)(i + 116) )
      {
        if ( (*(_DWORD *)(i + 128) & 0x100000) == 0 )
        {
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v14, 2u);
          __debugbreak();
        }
        v5 = (unsigned __int16 *)(i + 116);
      }
      if ( *(_DWORD *)(i + 124) == 45 )
      {
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(
          (unsigned __int16 **)i,
          a2,
          a3);
        v6 = *v4;
        v9 = std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_ClassAtom(
               i,
               v7,
               v8);
        if ( !v9 )
        {
          std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_class(
            i + 64,
            *v5);
          return std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_class(
                   i + 64,
                   45LL);
        }
        if ( v9 == 2 )
        {
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v10, 8u);
          __debugbreak();
        }
        if ( (*(_DWORD *)(i + 112) & 0x800) != 0 )
        {
          v11 = std::_Regex_traits<unsigned short>::translate(*(__int64 **)(i + 104), *v5);
          v12 = *(__int64 **)(i + 104);
          *(_DWORD *)v5 = v11;
          v6 = std::_Regex_traits<unsigned short>::translate(v12, v6);
        }
        if ( *v5 < v6 )
        {
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v10, 8u);
          JUMPOUT(0x18013176FLL);
        }
        std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_range(
          i + 64,
          v6,
          *v5);
      }
      else
      {
        std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_class(
          i + 64,
          *v4);
      }
    }
  }
  return result;
}
