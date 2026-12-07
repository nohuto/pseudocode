/*
 * XREFs of ?DxgkEngReleaseDCApiExt@@YAHPEAUHDC__@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DxgkEngReleaseDCApiExt(HDC a1, HDC a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( qword_1C028C4D0 && (int)qword_1C028C4D0() >= 0 && qword_1C028C4D8 )
  {
    return (unsigned int)qword_1C028C4D8(a1, a2);
  }
  return v2;
}
