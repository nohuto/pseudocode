/*
 * XREFs of CharLowerBuffW @ 0x18004A160
 * Callers:
 *     CharLowerW @ 0x18004A7C0 (CharLowerW.c)
 *     CharLowerBuffA @ 0x180085D70 (CharLowerBuffA.c)
 * Callees:
 *     LCMapStringEx @ 0x18004CF00 (LCMapStringEx.c)
 *     IsCharUpperA @ 0x1800F7040 (IsCharUpperA.c)
 */

DWORD __stdcall CharLowerBuffW(LPWSTR lpsz, DWORD cchLength)
{
  __int64 v2; // rdi
  CHAR *v3; // rbx
  DWORD result; // eax
  __int64 v5; // rsi

  v2 = cchLength;
  v3 = (CHAR *)lpsz;
  if ( !cchLength )
    return 0;
  result = LCMapStringEx(0LL, 0x100u, lpsz, cchLength, lpsz, cchLength, 0LL, 0LL, 0LL);
  if ( !result )
  {
    if ( (_DWORD)v2 )
    {
      v5 = v2;
      do
      {
        if ( *(_WORD *)v3 <= 0xFFu )
        {
          if ( IsCharUpperA(*v3) )
            *(_WORD *)v3 += 32;
        }
        v3 += 2;
        --v5;
      }
      while ( v5 );
    }
    return v2;
  }
  return result;
}
