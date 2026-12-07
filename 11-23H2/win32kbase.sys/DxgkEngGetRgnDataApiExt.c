/*
 * XREFs of ?DxgkEngGetRgnDataApiExt@@YAIPEAUHRGN__@@IPEAU_RGNDATA@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DxgkEngGetRgnDataApiExt(HRGN a1, unsigned int a2, struct _RGNDATA *a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( qword_1C028C4F0 && (int)qword_1C028C4F0() >= 0 && qword_1C028C4F8 )
  {
    return (unsigned int)qword_1C028C4F8(a1, a2, a3);
  }
  return v3;
}
