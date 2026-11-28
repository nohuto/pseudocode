/*
 * XREFs of ?_IdentityEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800D2B50
 * Callers:
 *     ?_CharacterEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800D1458 (-_CharacterEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_Next@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D354C (-_Next@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 */

char __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_IdentityEscape(
        __int64 a1)
{
  unsigned int v1; // edx
  unsigned int v2; // eax
  int v3; // r8d
  bool v4; // zf
  unsigned int v6; // edx

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(unsigned __int16 *)(a1 + 120);
  if ( (v1 & 0x400000) == 0 )
  {
    if ( v2 > 0x2F )
    {
      if ( v2 != 63 )
      {
        if ( v2 <= 0x5A )
          return 0;
        if ( v2 <= 0x5C || v2 == 94 )
          goto LABEL_29;
        if ( v2 != 123 )
        {
          if ( v2 == 124 )
            goto LABEL_29;
          if ( v2 != 125 )
            return 0;
        }
      }
    }
    else
    {
      if ( v2 == 47 || v2 == 34 )
      {
        v6 = HIBYTE(v1);
LABEL_27:
        v4 = (v6 & 1) == 0;
LABEL_28:
        if ( !v4 )
          goto LABEL_29;
        return 0;
      }
      if ( v2 == 36 )
        goto LABEL_29;
      if ( v2 <= 0x27 )
        return 0;
      if ( v2 > 0x29 )
      {
        if ( v2 == 42 )
          goto LABEL_29;
        if ( v2 != 43 )
        {
          if ( v2 != 46 )
            return 0;
          goto LABEL_29;
        }
      }
    }
    v6 = v1 >> 23;
    goto LABEL_27;
  }
  if ( v2 - 68 <= 0x13 )
  {
    v3 = 557057;
    if ( _bittest(&v3, v2 - 68) )
      return 0;
  }
  if ( v2 > 0x62 )
  {
    if ( v2 <= 0x64 || v2 == 115 )
      return 0;
    v4 = v2 == 119;
    goto LABEL_28;
  }
LABEL_29:
  *(_DWORD *)(a1 + 116) = v2;
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
  return 1;
}
