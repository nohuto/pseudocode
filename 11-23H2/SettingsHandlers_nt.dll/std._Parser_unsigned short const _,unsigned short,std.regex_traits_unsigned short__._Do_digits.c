/*
 * XREFs of ?_Do_digits@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAHHH@Z
 * Callers:
 *     ?_CharacterEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ
 *     ?_DecimalDigits@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ
 *     ?_HexDigits@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXH@Z
 * Callees:
 *     ?_Next@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 */

__int64 __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_digits(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v3; // ebx
  int v4; // esi
  int v6; // ecx
  unsigned __int16 v7; // ax
  int v8; // ecx

  *(_DWORD *)(a1 + 116) = 0;
  v3 = a3;
  v4 = a2;
  if ( (_DWORD)a3 )
  {
    while ( 1 )
    {
      v6 = *(unsigned __int16 *)(a1 + 120);
      v7 = v6 - 48;
      if ( v4 == 8 )
      {
        if ( v7 > 7u )
        {
          return v3;
        }
      }
      else if ( v7 > 9u )
      {
        if ( v4 != 16 )
        {
          return v3;
        }
        if ( (unsigned __int16)(v6 - 97) > 5u )
        {
          if ( (unsigned __int16)(v6 - 65) > 5u )
          {
            return v3;
          }
          v8 = v6 - 55;
        }
        else
        {
          v8 = v6 - 87;
        }
        goto LABEL_11;
      }
      v8 = v6 - 48;
LABEL_11:
      if ( v8 != -1 )
      {
        *(_DWORD *)(a1 + 116) = v8 + *(_DWORD *)(a1 + 116) * v4;
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(
          (unsigned __int16 **)a1,
          a2,
          a3);
        if ( --v3 )
        {
          continue;
        }
      }
      return v3;
    }
  }
  return v3;
}
