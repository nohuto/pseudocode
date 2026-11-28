/*
 * XREFs of ??_V@YAXPEAX@Z @ 0x18000FF9C
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180006340 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180006D70 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x1800083E0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x18000A4D0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x18000B300 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z @ 0x18000F060 (-StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z.c)
 *     ??1?$CPbPreallocArray@PEAVCPenProcess@@$09@@QEAA@XZ @ 0x180017C6C (--1-$CPbPreallocArray@PEAVCPenProcess@@$09@@QEAA@XZ.c)
 *     ??1?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAA@XZ @ 0x180017C94 (--1-$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAA@XZ.c)
 *     ??1?$Scope@PEAGV?$ScopedArrayPolicy@PEAG@@@@QEAA@XZ @ 0x180017D58 (--1-$Scope@PEAGV-$ScopedArrayPolicy@PEAG@@@@QEAA@XZ.c)
 *     ?Add@?$CPbPreallocArray@PEAVCPenSession@@$09@@QEAAJPEAHH@Z @ 0x1800186D0 (-Add@-$CPbPreallocArray@PEAVCPenSession@@$09@@QEAAJPEAHH@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x18001CB98 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ @ 0x18001F898 (-_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ.c)
 *     ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z @ 0x1800227E0 (-_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z.c)
 *     ?_PrepareCommandLine@CTabTipProcessInfo@@IEBAHPEAPEAGAEAUCommandLineData@@@Z @ 0x180022A70 (-_PrepareCommandLine@CTabTipProcessInfo@@IEBAHPEAPEAGAEAUCommandLineData@@@Z.c)
 *     ?GetLogonSessionSid@@YAJPEAXPEAPEAG@Z @ 0x18002F758 (-GetLogonSessionSid@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall operator delete[](void *Block)
{
  operator delete(Block);
}
