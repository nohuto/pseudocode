/*
 * XREFs of SaferSetPolicyInformation @ 0x1801539A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SaferSetPolicyInformation(
        DWORD dwScopeId,
        SAFER_POLICY_INFO_CLASS SaferPolicyInfoClass,
        DWORD InfoBufferSize,
        PVOID InfoBuffer,
        LPVOID lpReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
