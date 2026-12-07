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
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  char v4; // di
  __int16 *v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int v8; // edx
  __int64 v10; // rdx
  unsigned __int16 **v11; // rcx
  __int64 v12; // r8

  v3 = a1;
  if ( *(_DWORD *)(a1 + 124) == -1 )
  {
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(a1, 2u);
    __debugbreak();
  }
  v4 = 0;
  v5 = (__int16 *)(a1 + 120);
  if ( (*(_DWORD *)(a1 + 128) & 0x10000) != 0
    && std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_ffn(a1, *v5)
    || (*(_DWORD *)(a1 + 128) & 0x8000) != 0
    && std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_ffnx(a1, *v5) )
  {
    goto LABEL_12;
  }
  if ( *v5 != 99 )
  {
    if ( *v5 == 120 )
    {
      if ( (*(_DWORD *)(a1 + 128) & 0x1000) == 0 )
      {
        goto LABEL_22;
      }
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(
        (unsigned __int16 **)a1,
        a2,
        a3);
      v8 = 2;
    }
    else
    {
      if ( *v5 != 117 || (*(_DWORD *)(a1 + 128) & 0x800) == 0 )
      {
        goto LABEL_22;
      }
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(
        (unsigned __int16 **)a1,
        a2,
        a3);
      v8 = 4;
    }
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_HexDigits(v3, v8);
    goto LABEL_13;
  }
  if ( (*(_DWORD *)(a1 + 128) & 0x40000) != 0 )
  {
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(
      (unsigned __int16 **)a1,
      a2,
      a3);
    if ( !(unsigned __int8)std::ctype<unsigned short>::is(
                             *(_QWORD *)(*(_QWORD *)(v3 + 104) + 8LL),
                             259LL,
                             (unsigned __int16)*v5) )
    {
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v6, 2u);
      __debugbreak();
    }
    a1 = v3;
    *(_DWORD *)(v3 + 116) = *v5 & 0x1F;
LABEL_12:
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(
      (unsigned __int16 **)a1,
      a2,
      a3);
LABEL_13:
    if ( *(_DWORD *)(v3 + 116) > 0xFFFFu )
    {
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v7, 2u);
      __debugbreak();
    }
    *(_DWORD *)(v3 + 116) = *(unsigned __int16 *)(v3 + 116);
    return 1;
  }
LABEL_22:
  if ( (*(_DWORD *)(a1 + 128) & 0x2000) != 0
    && (unsigned int)std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_digits(
                       a1,
                       8LL,
                       3LL) != 3 )
  {
    if ( !*(_DWORD *)(v3 + 116) )
    {
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v7, 2u);
      __debugbreak();
    }
    goto LABEL_13;
  }
  if ( std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_IsIdentityEscape(v3) )
  {
    *(_DWORD *)(v3 + 116) = (unsigned __int16)*v5;
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(v11, v10, v12);
    return 1;
  }
  return v4;
}
