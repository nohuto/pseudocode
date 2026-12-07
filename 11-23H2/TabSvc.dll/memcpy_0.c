/*
 * XREFs of memcpy_0
 * Callers:
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z
 *     ?Add@?$CPbPreallocArray@PEAVCPenSession@@$09@@QEAAJPEAHH@Z
 *     ?Append@StringBuffer@@QEAAJPEBG@Z
 *     ?Initialize@CPenSession@@QEAAHXZ
 *     ?LicenseCheck@@YAHXZ
 *     ?Remove@?$CPbPreallocArray@PEAVCPenProcess@@$09@@QEAAJI@Z
 *     ?Remove@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}
