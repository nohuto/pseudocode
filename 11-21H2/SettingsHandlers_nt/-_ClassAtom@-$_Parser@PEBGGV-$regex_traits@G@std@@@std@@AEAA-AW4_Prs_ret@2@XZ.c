/*
 * XREFs of ?_ClassAtom@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x1800D15EC
 * Callers:
 *     ?_CharacterClass@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D1258 (-_CharacterClass@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_CharacterClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_N_N@Z @ 0x1800D13AC (-_CharacterClassEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_N_N@Z.c)
 *     ?_CharacterEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800D1458 (-_CharacterEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 *     ?_Do_digits@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAHHH@Z @ 0x1800D1D80 (-_Do_digits@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAHHH@Z.c)
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x1800D1E28 (-_Do_ex_class@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 *     ?_Do_ffn@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NG@Z @ 0x1800D1F84 (-_Do_ffn@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NG@Z.c)
 *     ?_Error@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x1800D2800 (-_Error@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 *     ?_Next@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D354C (-_Next@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_ClassAtom(
        __int64 a1)
{
  int v1; // eax
  __int64 v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rcx
  int v7; // eax
  unsigned __int64 v8; // rbx
  __int64 v9; // rcx

  v1 = *(_DWORD *)(a1 + 124);
  v2 = a1;
  switch ( v1 )
  {
    case 92:
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
      v3 = *(_DWORD *)(v2 + 128);
      if ( (v3 & 0x200000) != 0 )
      {
        if ( (v3 & 0x4000) != 0 && *(_WORD *)(v2 + 120) == 92 )
        {
          *(_DWORD *)(v2 + 116) = 92;
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(v2);
        }
        else
        {
          v4 = 0;
          if ( (v3 & 0x20000) != 0
            && std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_CharacterClassEscape(
                 v2,
                 0) )
          {
            return 2;
          }
          if ( (unsigned int)std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_digits(
                               v2,
                               10LL,
                               0x7FFFFFFFLL) == 0x7FFFFFFF )
          {
            LOBYTE(v4) = std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_CharacterEscape(v2) != 0;
            return v4;
          }
          if ( *(_DWORD *)(v2 + 116) )
          {
            std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v5, 2LL);
            JUMPOUT(0x1800D175ALL);
          }
        }
        return 1;
      }
      if ( (v3 & 0x10000) != 0
        && (unsigned __int8)std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_ffn(
                              v2,
                              *(unsigned __int16 *)(v2 + 120)) )
      {
        goto LABEL_23;
      }
      if ( (*(_DWORD *)(v2 + 128) & 0x8000) != 0 )
      {
        if ( *(_WORD *)(v2 + 120) == 97 )
        {
          v7 = 7;
LABEL_22:
          *(_DWORD *)(v2 + 116) = v7;
LABEL_23:
          a1 = v2;
LABEL_24:
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
          return 1LL;
        }
        if ( *(_WORD *)(v2 + 120) == 98 )
        {
          v7 = 8;
          goto LABEL_22;
        }
      }
      *(_DWORD *)(v2 + 116) = 92;
      return 1LL;
    case 91:
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
      v8 = *(int *)(v2 + 124);
      if ( (unsigned int)v8 > 0x3D || (v9 = 0x2400400000000000LL, !_bittest64(&v9, v8)) )
      {
        *(_DWORD *)(v2 + 116) = 91;
        return 1LL;
      }
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(v2);
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_ex_class(
        v2,
        (unsigned int)v8);
      return 2LL;
    case 93:
    case -1:
      return 0LL;
    default:
      *(_DWORD *)(a1 + 116) = *(unsigned __int16 *)(a1 + 120);
      goto LABEL_24;
  }
}
