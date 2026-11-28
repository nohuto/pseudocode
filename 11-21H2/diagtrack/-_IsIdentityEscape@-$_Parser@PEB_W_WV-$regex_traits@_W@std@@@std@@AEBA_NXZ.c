/*
 * XREFs of ?_IsIdentityEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEBA_NXZ @ 0x1800EDC80
 * Callers:
 *     ?_CharacterEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800ED990 (-_CharacterEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_IsIdentityEscape(__int64 a1)
{
  unsigned int v1; // edx
  unsigned __int16 v2; // ax
  unsigned int v4; // edx

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(_WORD *)(a1 + 120);
  if ( (v1 & 0x400000) != 0 )
    return v2 != 68 && v2 != 83 && v2 != 87 && (v2 <= 0x62u || v2 > 0x64u && v2 != 115 && v2 != 119);
  if ( v2 > 0x2Fu )
  {
    if ( v2 != 63 )
    {
      if ( v2 <= 0x5Au )
        return 0;
      if ( v2 <= 0x5Cu || v2 == 94 || v2 == 124 )
        return 1;
      if ( v2 != 123 && v2 != 125 )
        return 0;
    }
    goto LABEL_16;
  }
  if ( v2 == 47 )
  {
LABEL_31:
    v4 = HIBYTE(v1);
    return v4 & 1;
  }
  if ( v2 != 36 )
  {
    if ( v2 != 34 )
    {
      if ( v2 <= 0x27u )
        return 0;
      if ( v2 > 0x29u )
      {
        if ( v2 == 42 || v2 == 46 )
          return 1;
        if ( v2 != 43 )
          return 0;
      }
LABEL_16:
      v4 = v1 >> 23;
      return v4 & 1;
    }
    goto LABEL_31;
  }
  return 1;
}
