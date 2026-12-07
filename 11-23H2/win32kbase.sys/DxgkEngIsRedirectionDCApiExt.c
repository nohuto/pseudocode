/*
 * XREFs of ?DxgkEngIsRedirectionDCApiExt@@YAHPEAUHDC__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DxgkEngIsRedirectionDCApiExt(HDC a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( qword_1C028C4C0 && (int)qword_1C028C4C0() >= 0 && qword_1C028C4C8 )
  {
    return (unsigned int)qword_1C028C4C8(a1);
  }
  return v1;
}
