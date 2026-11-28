/*
 * XREFs of PathRemoveExtensionA @ 0x18014E2F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FCA46 @ 0x1800FCA46 (sub_1800FCA46.c)
 */

void __stdcall PathRemoveExtensionA(LPSTR pszPath)
{
  LPSTR v1; // [rsp+30h] [rbp+8h] BYREF

  if ( pszPath && (int)sub_1800FCA46(pszPath, 260LL, &v1) >= 0 )
  {
    if ( *v1 )
      *v1 = 0;
  }
}
