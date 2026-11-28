/*
 * XREFs of ?fullrune@re2@@YAHPEBDH@Z @ 0x180306C20
 * Callers:
 *     re2::StringPieceToRune @ 0x1802933DC (re2--StringPieceToRune.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::fullrune(re2 *this, const char *a2)
{
  __int64 result; // rax

  if ( (int)a2 <= 0 )
    return 0LL;
  result = 1LL;
  if ( *(_BYTE *)this >= 0x80u
    && ((int)a2 <= 1 || *(_BYTE *)this >= 0xE0u && ((int)a2 <= 2 || *(_BYTE *)this >= 0xF0u && (int)a2 <= 3)) )
  {
    return 0LL;
  }
  return result;
}
