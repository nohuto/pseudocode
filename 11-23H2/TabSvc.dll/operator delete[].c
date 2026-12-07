/*
 * XREFs of ??_V@YAXPEAX@Z
 * Callers:
 *     ??1?$CPbPreallocArray@PEAVCPenProcess@@$09@@QEAA@XZ
 *     ??1?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAA@XZ
 *     ??1?$Scope@PEAGV?$ScopedArrayPolicy@PEAG@@@@QEAA@XZ
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z
 *     ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z
 *     ?_PrepareCommandLine@CTabTipProcessInfo@@IEBAHPEAPEAGAEAUCommandLineData@@@Z
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z
 *     ?_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ
 *     ?Add@?$CPbPreallocArray@PEAVCPenSession@@$09@@QEAAJPEAHH@Z
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z
 *     ?GetLogonSessionSid@@YAJPEAXPEAPEAG@Z
 *     ?Initialize@CPenSession@@QEAAHXZ
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z
 *     ?StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 */

// attributes: thunk
void __fastcall operator delete[](void *Block)
{
  operator delete(Block);
}
