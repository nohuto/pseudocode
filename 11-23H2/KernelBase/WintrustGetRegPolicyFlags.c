/*
 * XREFs of WintrustGetRegPolicyFlags @ 0x1801ABD40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall WintrustGetRegPolicyFlags(DWORD *pdwPolicyFlags)
{
  *pdwPolicyFlags = 0;
  RtlSetLastWin32Error(0x7Fu);
}
