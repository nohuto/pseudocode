/*
 * XREFs of memcpy_0 @ 0x1800136E2
 * Callers:
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x180003470 (-RemovePenSession@CServiceModule@@QEAAXK@Z.c)
 *     ?Remove@?$CPbPreallocArray@PEAVCPenProcess@@$09@@QEAAJI@Z @ 0x1800043C4 (-Remove@-$CPbPreallocArray@PEAVCPenProcess@@$09@@QEAAJI@Z.c)
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180006340 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x1800083E0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x18000A4D0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x18000B300 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x18000E210 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ?Add@?$CPbPreallocArray@PEAVCPenSession@@$09@@QEAAJPEAHH@Z @ 0x1800186D0 (-Add@-$CPbPreallocArray@PEAVCPenSession@@$09@@QEAAJPEAHH@Z.c)
 *     ?Remove@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z @ 0x18001C490 (-Remove@-$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z.c)
 *     ?LicenseCheck@@YAHXZ @ 0x18002332C (-LicenseCheck@@YAHXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}
