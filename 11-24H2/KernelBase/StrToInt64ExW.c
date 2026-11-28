/*
 * XREFs of StrToInt64ExW @ 0x1800F3350
 * Callers:
 *     StrToInt64ExA @ 0x1800F3200 (StrToInt64ExA.c)
 *     StrToIntExW @ 0x1800F3310 (StrToIntExW.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall StrToInt64ExW(PCWSTR pszString, STIF_FLAGS dwFlags, LONGLONG *pllRet)
{
  PCWSTR v4; // r9
  int v5; // r11d
  _BOOL8 v6; // r10
  WCHAR v7; // cx
  unsigned __int16 *v8; // r9
  unsigned __int16 *v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int16 v13; // ax
  LONGLONG v14; // rax
  WCHAR v16; // dx
  const WCHAR *v17; // r8

  v4 = pszString;
  if ( pszString )
  {
    v5 = 0;
    LODWORD(v6) = 1;
    while ( 1 )
    {
      v7 = *v4;
      if ( (unsigned __int16)(*v4 - 9) > 1u && v7 != 32 )
        break;
      ++v4;
    }
    if ( ((v7 - 43) & 0xFFFD) == 0 )
    {
      ++v4;
      LOBYTE(v5) = v7 != 43;
    }
    if ( (dwFlags & 1) != 0 && *v4 == 48 && ((v4[1] - 88) & 0xFFDF) == 0 )
    {
      v8 = (unsigned __int16 *)(v4 + 2);
      v5 = 0;
      v9 = v8;
      v10 = 0LL;
      while ( 1 )
      {
        v11 = *v8;
        if ( (unsigned int)*v8 - 48 > 9 )
        {
          v13 = v11 - 32;
          if ( (unsigned int)v11 < 0x61 )
            v13 = *v8;
          v11 = v13;
          if ( (unsigned int)v13 - 65 > 5 )
          {
            v6 = v8 != v9;
            goto LABEL_18;
          }
          v12 = 16 * v10 - 55;
        }
        else
        {
          v12 = 16 * (v10 - 3);
        }
        v10 = v11 + v12;
        ++v8;
      }
    }
    v16 = *v4;
    v10 = 0LL;
    v17 = v4;
    if ( (unsigned int)*v4 - 48 > 9 )
      goto LABEL_24;
    do
    {
      ++v4;
      v10 = v16 + 2 * (5 * v10 - 24);
      v16 = *v4;
    }
    while ( (unsigned int)*v4 - 48 <= 9 );
    if ( v4 == v17 )
LABEL_24:
      LODWORD(v6) = 0;
LABEL_18:
    if ( pllRet )
    {
      v14 = -v10;
      if ( !v5 )
        v14 = v10;
      *pllRet = v14;
    }
  }
  else
  {
    LODWORD(v6) = 0;
  }
  return v6;
}
