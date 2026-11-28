/*
 * XREFs of CharUpperBuffW @ 0x1800C99F0
 * Callers:
 *     <none>
 * Callees:
 *     LCMapStringEx @ 0x180012030 (LCMapStringEx.c)
 *     IsCharLowerA @ 0x18012C7E0 (IsCharLowerA.c)
 */

DWORD __stdcall CharUpperBuffW(LPWSTR lpsz, DWORD cchLength)
{
  __int64 v2; // rbx
  LPWSTR v3; // rdi
  DWORD result; // eax
  __int64 v5; // rsi
  WCHAR v6; // ax

  v2 = cchLength;
  v3 = lpsz;
  if ( !cchLength )
    return 0;
  result = LCMapStringEx(0LL, 0x200u, lpsz, cchLength, lpsz, cchLength, 0LL, 0LL, 0LL);
  if ( !result )
  {
    if ( (_DWORD)v2 )
    {
      v5 = v2;
      do
      {
        if ( *v3 <= 0xFFu )
        {
          if ( IsCharLowerA(*v3) )
          {
            v6 = *v3;
            if ( *v3 != 223 && v6 != 255 )
              *v3 = v6 - 32;
          }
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
