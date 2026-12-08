/*
 * XREFs of ?InternalEscapeEnabled@@YAEXZ
 * Callers:
 *     DxgkEscape
 * Callees:
 *     DxgkpIsDrtEnabled
 */

unsigned __int8 __fastcall InternalEscapeEnabled(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // bl

  v2 = 0;
  if ( g_OSTestSigningEnabled || DxgkpIsDrtEnabled(a1, a2) )
  {
    return 1;
  }
  return v2;
}
