/*
 * XREFs of ??_V@YAXPEAX@Z @ 0x18000FF3C
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180006220 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180006C50 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180008360 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x18000AAF0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x18000B920 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z @ 0x18000F410 (-StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z.c)
 *     ??1?$CPbPreallocArray@PEAVCPenProcess@@$09@@QEAA@XZ @ 0x180015F34 (--1-$CPbPreallocArray@PEAVCPenProcess@@$09@@QEAA@XZ.c)
 *     ??1?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAA@XZ @ 0x180015F5C (--1-$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAA@XZ.c)
 *     ??1?$Scope@PEAGV?$ScopedArrayPolicy@PEAG@@@@QEAA@XZ @ 0x180016020 (--1-$Scope@PEAGV-$ScopedArrayPolicy@PEAG@@@@QEAA@XZ.c)
 *     ?Add@?$CPbPreallocArray@PEAVCPenSession@@$09@@QEAAJPEAHH@Z @ 0x1800169F0 (-Add@-$CPbPreallocArray@PEAVCPenSession@@$09@@QEAAJPEAHH@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x18001AE88 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ @ 0x18001DAF8 (-_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ.c)
 *     ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z @ 0x180021080 (-_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z.c)
 *     ?_PrepareCommandLine@CTabTipProcessInfo@@IEBAHPEAPEAGAEAUCommandLineData@@@Z @ 0x180021310 (-_PrepareCommandLine@CTabTipProcessInfo@@IEBAHPEAPEAGAEAUCommandLineData@@@Z.c)
 *     ?GetLogonSessionSid@@YAJPEAXPEAPEAG@Z @ 0x18002DFF8 (-GetLogonSessionSid@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall operator delete[](void *Block)
{
  operator delete(Block);
}
