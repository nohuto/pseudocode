/*
 * XREFs of PathMatchSingleSpec_0 @ 0x1800BDF70
 * Callers:
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800BDD90 (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     PathMatchSpecExA @ 0x1800BDE50 (PathMatchSpecExA.c)
 *     PathMatchSingleSpec_0 @ 0x1800BDF70 (PathMatchSingleSpec_0.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180039210 (IsDBCSLeadByte.c)
 *     CharNextA @ 0x180039720 (CharNextA.c)
 *     PathMatchSingleSpec_0 @ 0x1800BDF70 (PathMatchSingleSpec_0.c)
 *     CharUpperA @ 0x1800BE220 (CharUpperA.c)
 */

__int64 __fastcall PathMatchSingleSpec_0(CHAR *a1, BYTE *a2, unsigned int a3)
{
  BYTE *v4; // rdi
  LPSTR v5; // rsi
  CHAR v6; // al
  CHAR *v7; // rbx
  BYTE v9; // al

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
    while ( 1 )
    {
      v6 = *v5;
      if ( !*v5 )
        break;
      switch ( *v4 )
      {
        case 0x2Au:
          if ( !v4[1] )
            return 1LL;
          if ( v4[1] == 46 )
          {
            if ( v4[2] == 42 && !v4[3] )
              return 1LL;
            while ( v6 )
            {
              if ( v6 == 46 )
              {
                if ( (unsigned int)PathMatchSingleSpec_0(++v5, v4 + 2, a3) )
                  return 1LL;
              }
              else
              {
                v5 = CharNextA(v5);
              }
              v6 = *v5;
            }
          }
          else
          {
            while ( v6 )
            {
              if ( (unsigned int)PathMatchSingleSpec_0(v5, v4 + 1, a3) )
                return 1LL;
              v5 = CharNextA(v5);
              v6 = *v5;
            }
          }
          return 0LL;
        case 0x3Fu:
          v5 = CharNextA(v5);
          break;
        case 0u:
          return 0LL;
        default:
          v7 = CharUpperA((LPSTR)(unsigned __int8)*v5);
          if ( CharUpperA((LPSTR)*v4) != v7 )
            return 0LL;
          if ( IsDBCSLeadByte(*v4) )
          {
            if ( *v5 != *v4 )
              return 0LL;
            if ( *++v5 != *++v4 )
              return 0LL;
          }
          ++v5;
          break;
      }
      ++v4;
    }
    switch ( *v4 )
    {
      case 0x2Au:
        goto LABEL_18;
      case 0u:
        return 1LL;
      case 0x3Fu:
LABEL_18:
        v9 = v4[1];
        if ( !v9 || v9 == 46 && (v4[2] == 42 || v4[2] == 63) && !v4[3] )
          return 1LL;
        break;
    }
  }
  return 0LL;
}
