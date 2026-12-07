/*
 * XREFs of ?DxgkEngGetWindowRectApiExt@@YAHPEAUHWND__@@QEAUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DxgkEngGetWindowRectApiExt(HWND a1, struct tagRECT *const a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( qword_1C028C4B0 && (int)qword_1C028C4B0() >= 0 && qword_1C028C4B8 )
  {
    return (unsigned int)qword_1C028C4B8(a1, a2);
  }
  return v2;
}
