/*
 * XREFs of SaferGetPolicyInformation @ 0x1801538E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SaferGetPolicyInformation(
        DWORD dwScopeId,
        SAFER_POLICY_INFO_CLASS SaferPolicyInfoClass,
        DWORD InfoBufferSize,
        PVOID InfoBuffer,
        PDWORD InfoBufferRetSize,
        LPVOID lpReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
