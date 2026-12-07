/*
 * XREFs of ?bGotFonts@PDEVOBJ@@QEBAHXZ
 * Callers:
 *     GreGetTextFaceW
 * Callees:
 *     <none>
 */

__int64 __fastcall PDEVOBJ::bGotFonts(PDEVOBJ *this)
{
  return (*(_DWORD *)(*(_QWORD *)this + 40LL) >> 6) & 1;
}
