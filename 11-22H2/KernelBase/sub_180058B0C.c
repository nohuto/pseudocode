/*
 * XREFs of sub_180058B0C @ 0x180058B0C
 * Callers:
 *     sub_180058A60 @ 0x180058A60 (sub_180058A60.c)
 *     sub_180058B0C @ 0x180058B0C (sub_180058B0C.c)
 *     PathMatchSpecExW @ 0x1800FC8A0 (PathMatchSpecExW.c)
 * Callees:
 *     sub_180058B0C @ 0x180058B0C (sub_180058B0C.c)
 *     CharUpperW @ 0x180058C30 (CharUpperW.c)
 *     IsDBCSLeadByte @ 0x180058F50 (IsDBCSLeadByte.c)
 */

__int64 __fastcall sub_180058B0C(__int16 *a1, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int16 *v4; // rsi
  __int16 *v5; // rdi
  WCHAR *v7; // rbx
  __int16 v8; // ax

  v4 = a2;
  v5 = a1;
  if ( a2 && a1 )
  {
    if ( (a3 & 0x10000) == 0 && *a2 == 32 )
    {
      do
        ++v4;
      while ( *v4 == 32 );
    }
    if ( *a1 )
    {
      while ( 1 )
      {
        if ( !*v4 )
        {
LABEL_14:
          if ( *v5 )
            return 0LL;
          goto LABEL_15;
        }
        if ( *v4 == 42 )
          break;
        if ( *v4 != 63 )
        {
          v7 = CharUpperW((LPWSTR)(unsigned __int16)*v5);
          if ( CharUpperW((LPWSTR)*v4) != v7 )
            return 0LL;
          if ( IsDBCSLeadByte(*(_BYTE *)v4) )
          {
            if ( *v5 != *v4 )
              return 0LL;
            if ( *++v5 != *++v4 )
              return 0LL;
          }
        }
        ++v5;
        ++v4;
        if ( !*v5 )
          goto LABEL_14;
      }
      if ( !v4[1] )
        return 1LL;
      if ( v4[1] == 46 )
      {
        if ( v4[2] == 42 && !v4[3] )
          return 1LL;
        while ( 1 )
        {
          v8 = *v5;
          if ( !*v5 )
            break;
          ++v5;
          if ( v8 == 46 && (unsigned int)sub_180058B0C(v5, v4 + 2, a3) )
            return 1LL;
        }
      }
      else
      {
        while ( *v5 )
        {
          if ( (unsigned int)sub_180058B0C(v5, v4 + 1, a3) )
            return 1LL;
          ++v5;
        }
      }
    }
    else
    {
LABEL_15:
      if ( !*v4 || (*v4 == 42 || *v4 == 63) && (!v4[1] || v4[1] == 46 && (v4[2] == 42 || v4[2] == 63) && !v4[3]) )
        return 1LL;
    }
  }
  return 0LL;
}
