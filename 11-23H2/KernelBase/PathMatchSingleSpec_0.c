/*
 * XREFs of PathMatchSingleSpec_0 @ 0x1800F5432
 * Callers:
 *     PathMatchSingleSpec_0 @ 0x1800F5432 (PathMatchSingleSpec_0.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800F55AC (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     PathMatchSpecExA @ 0x1801461E0 (PathMatchSpecExA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180058E40 (IsDBCSLeadByte.c)
 *     CharNextA @ 0x180058F00 (CharNextA.c)
 *     PathMatchSingleSpec_0 @ 0x1800F5432 (PathMatchSingleSpec_0.c)
 *     CharUpperA @ 0x180124890 (CharUpperA.c)
 */

__int64 __fastcall PathMatchSingleSpec_0(CHAR *a1, BYTE *a2, unsigned int a3)
{
  BYTE *v4; // rsi
  LPSTR v5; // rdi
  CHAR *v6; // rbx
  BYTE v7; // al
  BYTE v8; // al
  BYTE v10; // al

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
LABEL_17:
          if ( *v5 )
            return 0LL;
          goto LABEL_18;
        }
        if ( *v4 == 42 )
          break;
        if ( *v4 == 63 )
        {
          v5 = CharNextA(v5);
        }
        else
        {
          v6 = CharUpperA((LPSTR)(unsigned __int8)*v5);
          if ( CharUpperA((LPSTR)*v4) != v6 )
            return 0LL;
          if ( IsDBCSLeadByte(*v4) )
          {
            if ( *v5 != *v4 )
              return 0LL;
            if ( *++v5 != *++v4 )
              return 0LL;
          }
          ++v5;
        }
        ++v4;
        if ( !*v5 )
          goto LABEL_17;
      }
      v10 = v4[1];
      if ( !v10 )
        return 1LL;
      if ( v10 == 46 )
      {
        if ( v4[2] == 42 && !v4[3] )
          return 1LL;
        while ( *v5 )
        {
          if ( *v5 == 46 )
          {
            if ( (unsigned int)PathMatchSingleSpec_0(++v5, v4 + 2, a3) )
              return 1LL;
          }
          else
          {
            v5 = CharNextA(v5);
          }
        }
        return 0LL;
      }
      if ( !*v5 )
        return 0LL;
      while ( !(unsigned int)PathMatchSingleSpec_0(v5, v4 + 1, a3) )
      {
        v5 = CharNextA(v5);
        if ( !*v5 )
          return 0LL;
      }
      return 1LL;
    }
LABEL_18:
    v7 = *v4;
    if ( !*v4 )
      return 1LL;
    if ( v7 == 42 || v7 == 63 )
    {
      v8 = v4[1];
      if ( !v8 || v8 == 46 && (v4[2] == 42 || v4[2] == 63) && !v4[3] )
        return 1LL;
    }
  }
  return 0LL;
}
