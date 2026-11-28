/*
 * XREFs of ?fullrune@re2@@YAHPEBDH@Z @ 0x180343700
 * Callers:
 *     ?GlobalReplace@RE2@re2@@SAHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEBVStringPiece@2@@Z @ 0x1802C5100 (-GlobalReplace@RE2@re2@@SAHPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV.c)
 *     re2::StringPieceToRune @ 0x1802D029C (re2--StringPieceToRune.c)
 * Callees:
 *     <none>
 */

bool __fastcall re2::fullrune(re2 *this, const char *a2)
{
  bool result; // al

  result = 0;
  if ( (int)a2 > 0 )
  {
    if ( *(_BYTE *)this < 0x80u )
      return 1;
    if ( (int)a2 <= 1 )
      return result;
    if ( *(_BYTE *)this < 0xE0u )
      return 1;
    if ( (int)a2 <= 2 )
      return result;
    return *(_BYTE *)this < 0xF0u || (int)a2 > 3;
  }
  return result;
}
