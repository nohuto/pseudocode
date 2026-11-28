/*
 * XREFs of sub_1800B06E8 @ 0x1800B06E8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall sub_1800B06E8(LCID a1, DWORD a2, const WCHAR *a3, int a4, const WCHAR *a5, int a6, int *a7)
{
  char v7; // of

  if ( !v7 )
    JUMPOUT(0x1800B06CBLL);
  __asm { fnsave  byte ptr [rax] }
  return FindNLSString(a1, a2, a3, a4, a5, a6, a7);
}
