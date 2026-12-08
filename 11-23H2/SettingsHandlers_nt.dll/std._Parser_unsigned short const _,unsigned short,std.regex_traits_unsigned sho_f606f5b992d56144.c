/*
 * XREFs of ?_CharacterEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ
 * Callers:
 *     ?_AtomEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 *     ?_ClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA?AW4_Prs_ret@2@_N@Z
 * Callees:
 *     ?_Do_digits@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAHHH@Z
 *     ?_Do_ffn@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NG@Z
 *     ?_Do_ffnx@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NG@Z
 *     ?_Error@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z
 *     ?_HexDigits@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXH@Z
 *     ?_IsIdentityEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEBA_NXZ
 *     ?_Next@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 */

char __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_CharacterEscape(
        __int64 a1)
{
  __int64 v1; // rbx
  char v2; // di
  __int16 *v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // rcx
  unsigned int v6; // edx
  unsigned __int16 **v8; // rcx

  v1 = a1;
  if ( *(_DWORD *)(a1 + 124) == -1 )
  {
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(a1, 2u);
    __debugbreak();
  }
  v2 = 0;
  v3 = (__int16 *)(a1 + 120);
  if ( (*(_DWORD *)(a1 + 128) & 0x10000) != 0
    && std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_ffn(a1, *v3)
    || (*(_DWORD *)(a1 + 128) & 0x8000) != 0
    && std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_ffnx(a1, *v3) )
  {
    goto LABEL_12;
  }
  if ( *v3 != 99 )
  {
    if ( *v3 == 120 )
    {
      if ( (*(_DWORD *)(a1 + 128) & 0x1000) == 0 )
      {
        goto LABEL_22;
      }
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next((unsigned __int16 **)a1);
      v6 = 2;
    }
    else
    {
      if ( *v3 != 117 || (*(_DWORD *)(a1 + 128) & 0x800) == 0 )
      {
        goto LABEL_22;
      }
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next((unsigned __int16 **)a1);
      v6 = 4;
    }
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_HexDigits(v1, v6);
    goto LABEL_13;
  }
  if ( (*(_DWORD *)(a1 + 128) & 0x40000) != 0 )
  {
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next((unsigned __int16 **)a1);
    if ( !(unsigned __int8)std::ctype<unsigned short>::is(
                             *(_QWORD *)(*(_QWORD *)(v1 + 104) + 8LL),
                             259LL,
                             (unsigned __int16)*v3) )
    {
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v4, 2u);
      __debugbreak();
    }
    a1 = v1;
    *(_DWORD *)(v1 + 116) = *v3 & 0x1F;
LABEL_12:
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next((unsigned __int16 **)a1);
LABEL_13:
    if ( *(_DWORD *)(v1 + 116) > 0xFFFFu )
    {
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v5, 2u);
      __debugbreak();
    }
    *(_DWORD *)(v1 + 116) = *(unsigned __int16 *)(v1 + 116);
    return 1;
  }
LABEL_22:
  if ( (*(_DWORD *)(a1 + 128) & 0x2000) != 0
    && (unsigned int)std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_digits(
                       a1,
                       8,
                       3u) != 3 )
  {
    if ( !*(_DWORD *)(v1 + 116) )
    {
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v5, 2u);
      __debugbreak();
    }
    goto LABEL_13;
  }
  if ( std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_IsIdentityEscape(v1) )
  {
    *(_DWORD *)(v1 + 116) = (unsigned __int16)*v3;
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(v8);
    return 1;
  }
  return v2;
}
