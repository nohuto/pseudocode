/*
 * XREFs of WintrustGetRegPolicyFlags @ 0x18017E2A0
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
