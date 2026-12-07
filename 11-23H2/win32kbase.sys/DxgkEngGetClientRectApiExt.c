/*
 * XREFs of ?DxgkEngGetClientRectApiExt@@YAHPEAUHDC__@@QEAUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DxgkEngGetClientRectApiExt(HDC a1, struct tagRECT *const a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( qword_1C028C4E0 && (int)qword_1C028C4E0() >= 0 && qword_1C028C4E8 )
  {
    return (unsigned int)qword_1C028C4E8(a1, a2);
  }
  return v2;
}
