/*
 * XREFs of CharLowerBuffW @ 0x1800DC5F0
 * Callers:
 *     <none>
 * Callees:
 *     LCMapStringEx @ 0x180012030 (LCMapStringEx.c)
 *     IsCharUpperA @ 0x18012C860 (IsCharUpperA.c)
 */

DWORD __stdcall CharLowerBuffW(LPWSTR lpsz, DWORD cchLength)
{
  __int64 v2; // rbx
  LPWSTR v3; // rdi
  DWORD result; // eax
  __int64 v5; // rsi

  v2 = cchLength;
  v3 = lpsz;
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
        if ( *v3 <= 0xFFu )
        {
          if ( IsCharUpperA(*v3) )
            *v3 += 32;
        }
        ++v3;
        --v5;
      }
      while ( v5 );
    }
    return v2;
  }
  return result;
}
