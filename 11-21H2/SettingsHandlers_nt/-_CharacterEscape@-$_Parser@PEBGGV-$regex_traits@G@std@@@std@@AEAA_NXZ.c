/*
 * XREFs of ?_CharacterEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800D1458
 * Callers:
 *     ?_AtomEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D0D80 (-_AtomEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_ClassAtom@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x1800D15EC (-_ClassAtom@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA-AW4_Prs_ret@2@XZ.c)
 * Callees:
 *     ?_Do_digits@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAHHH@Z @ 0x1800D1D80 (-_Do_digits@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAHHH@Z.c)
 *     ?_Do_ffn@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NG@Z @ 0x1800D1F84 (-_Do_ffn@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NG@Z.c)
 *     ?_Error@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x1800D2800 (-_Error@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 *     ?_Next@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D354C (-_Next@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 */

char __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_CharacterEscape(
        __int64 a1)
{
  __int64 v1; // rbx
  int v2; // eax
  int v3; // edx
  __int64 v4; // rcx
  __int64 v5; // rcx

  v1 = a1;
  if ( *(_DWORD *)(a1 + 124) == -1 )
  {
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(a1, 2LL);
    __debugbreak();
  }
  if ( (*(_DWORD *)(a1 + 128) & 0x10000) != 0
    && (unsigned __int8)std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_ffn(
                          a1,
                          *(unsigned __int16 *)(a1 + 120)) )
  {
    goto LABEL_14;
  }
  v2 = *(_DWORD *)(a1 + 128);
  if ( (v2 & 0x8000) != 0 )
  {
    if ( *(_WORD *)(a1 + 120) == 97 )
    {
      v3 = 7;
LABEL_9:
      *(_DWORD *)(a1 + 116) = v3;
LABEL_14:
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
      goto LABEL_15;
    }
    if ( *(_WORD *)(a1 + 120) == 98 )
    {
      v3 = 8;
      goto LABEL_9;
    }
  }
  if ( *(_WORD *)(a1 + 120) == 99 )
  {
    if ( (v2 & 0x40000) != 0 )
    {
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
      if ( !(unsigned __int8)std::ctype<unsigned short>::is(
                               *(_QWORD *)(*(_QWORD *)(v1 + 104) + 8LL),
                               259LL,
                               *(unsigned __int16 *)(v1 + 120)) )
      {
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v4, 2LL);
        __debugbreak();
      }
      a1 = v1;
      *(_DWORD *)(v1 + 116) = *(_WORD *)(v1 + 120) & 0x1F;
      goto LABEL_14;
    }
  }
  else if ( *(_WORD *)(a1 + 120) == 120 )
  {
    if ( (v2 & 0x1000) != 0 )
    {
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
      if ( (unsigned int)std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_digits(
                           v1,
                           16LL,
                           2LL) )
      {
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v5, 2LL);
        __debugbreak();
      }
      goto LABEL_15;
    }
  }
  else if ( *(_WORD *)(a1 + 120) == 117 && (v2 & 0x800) != 0 )
  {
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
    if ( (unsigned int)std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_digits(
                         v1,
                         16LL,
                         4LL) )
    {
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v5, 2LL);
      __debugbreak();
    }
    goto LABEL_15;
  }
  if ( (v2 & 0x2000) == 0
    || (unsigned int)std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_digits(
                       a1,
                       8LL,
                       3LL) == 3 )
  {
    return std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_IdentityEscape(v1);
  }
  if ( !*(_DWORD *)(v1 + 116) )
  {
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v5, 2LL);
    JUMPOUT(0x1800D15E4LL);
  }
LABEL_15:
  if ( *(_DWORD *)(v1 + 116) > 0xFFFFu )
  {
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v5, 2LL);
    __debugbreak();
  }
  *(_DWORD *)(v1 + 116) = *(unsigned __int16 *)(v1 + 116);
  return 1;
}
