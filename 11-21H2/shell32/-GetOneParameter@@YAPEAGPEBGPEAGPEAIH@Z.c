/*
 * XREFs of ?GetOneParameter@@YAPEAGPEBGPEAGPEAIH@Z @ 0x18053F1E0
 * Callers:
 *     ?GetDDECommands@@YAPEAIPEAGPEBU_DDECOMMANDINFO@@H@Z @ 0x18053EDF8 (-GetDDECommands@@YAPEAIPEAGPEBU_DDECOMMANDINFO@@H@Z.c)
 * Callees:
 *     ?SkipWhite@@YAPEBGPEBG@Z @ 0x18053FE14 (-SkipWhite@@YAPEBGPEBG@Z.c)
 */

LPWSTR __fastcall GetOneParameter(const unsigned __int16 *a1, LPWSTR a2, unsigned int *a3, int a4)
{
  LPWSTR v4; // rbx
  WCHAR i; // ax
  WCHAR v7; // r8
  int v8; // ecx
  __int64 v9; // r8
  LPWSTR v10; // rax
  unsigned __int16 *v11; // rax
  WCHAR j; // ax

  if ( *a2 == 34 )
  {
    v4 = a2 + 1;
    if ( a4 )
    {
      *a3 = a2 - a1;
      for ( i = *v4; i; i = *v4 )
      {
        if ( i == 34 )
        {
          a2 = v4 + 1;
          goto LABEL_16;
        }
        v4 = CharNextW(v4);
      }
    }
    else
    {
      *a3 = v4 - a1;
      for ( j = *v4; j; j = *v4 )
      {
        if ( j == 34 )
        {
          *v4 = 0;
          a2 = (LPWSTR)SkipWhite(v4 + 1);
          if ( *a2 != 44 )
            return a2;
          return ++a2;
        }
        v4 = CharNextW(v4);
      }
    }
    return 0LL;
  }
  if ( *a2 == 40 )
    return 0LL;
  if ( *a2 != 41 )
  {
    if ( *a2 == 44 )
    {
      *a3 = a2 - a1;
      *a2 = 0;
      return ++a2;
    }
    if ( *a2 != 91 && *a2 != 93 )
    {
      v4 = a2;
      *a3 = a2 - a1;
LABEL_16:
      v7 = *a2;
      if ( *a2 )
      {
        v8 = v7;
        while ( 1 )
        {
          v7 = v8;
          if ( (_WORD)v8 == 44 || (_WORD)v8 == 41 )
            break;
          if ( (unsigned __int16)(v8 - 40) <= 0x35u )
          {
            v9 = 0x28000000000001LL;
            if ( _bittest64(&v9, (unsigned int)(v8 - 40)) )
              return 0LL;
          }
          v10 = a2;
          if ( (unsigned __int16)v8 <= 0x20u )
            v10 = v4;
          v4 = v10;
          a2 = CharNextW(a2);
          v8 = *a2;
          if ( !(_WORD)v8 )
          {
            v7 = 0;
            break;
          }
        }
      }
      v11 = a2 + 1;
      v4[1] = 0;
      if ( v7 != 44 )
        return a2;
      return v11;
    }
    return 0LL;
  }
  return a2;
}
