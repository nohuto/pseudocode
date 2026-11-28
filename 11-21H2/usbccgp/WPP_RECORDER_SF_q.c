/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C00063F0
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 *     DispatchPdoInternalDeviceControl @ 0x1C00017E0 (DispatchPdoInternalDeviceControl.c)
 *     DispatchPdoUrb @ 0x1C0001B10 (DispatchPdoUrb.c)
 *     ParentSetD0 @ 0x1C00037C0 (ParentSetD0.c)
 *     CancelFdoIdleIrp @ 0x1C0005270 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C00056A0 (DispatchPdoSetPower.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0007DA0 (CompleteAllFunctionIdleIrps.c)
 *     ParentIdleNotificationCallback @ 0x1C000A520 (ParentIdleNotificationCallback.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C000AE90 (DispatchPdoUrbSelectConfiguration.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C000C2D8 (PretendToSubmitParentIdleIrp.c)
 *     DispatchPdoIdleNotificationRequest @ 0x1C000C880 (DispatchPdoIdleNotificationRequest.c)
 *     ResumeIdleTimer @ 0x1C000D028 (ResumeIdleTimer.c)
 *     CancelParentWaitWakeArg @ 0x1C00142F0 (CancelParentWaitWakeArg.c)
 *     CompletionRemoteWakeNotication @ 0x1C0014C70 (CompletionRemoteWakeNotication.c)
 *     ProcessWakeNotificationWorker @ 0x1C0015530 (ProcessWakeNotificationWorker.c)
 *     DeriveParentIdlePowerStateFromChildrenIdleState @ 0x1C0015CA4 (DeriveParentIdlePowerStateFromChildrenIdleState.c)
 *     SubmitParentIdleIrp @ 0x1C0015E18 (SubmitParentIdleIrp.c)
 *     QueryFunctionPdoID @ 0x1C0023550 (QueryFunctionPdoID.c)
 *     InvokeDeviceClassCallback @ 0x1C00260BC (InvokeDeviceClassCallback.c)
 *     InstallExtPropDesc @ 0x1C0026EE0 (InstallExtPropDesc.c)
 *     GetDeviceText @ 0x1C0028980 (GetDeviceText.c)
 *     USBC_AddDevice @ 0x1C0029600 (USBC_AddDevice.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C002BA00 (IsFunctionRemoteWakeCapable.c)
 *     PdoRemoveDevice @ 0x1C002C238 (PdoRemoveDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F810 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x1C00063F0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00063F0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00063F0: mov     [rsp+arg_0], rbx
 * 00000001C00063F5: mov     [rsp+arg_8], rbp
 * 00000001C00063FA: mov     [rsp+arg_10], rsi
 * 00000001C00063FF: mov     [rsp+arg_18], rdi
 * 00000001C0006404: push    r15
 * 00000001C0006406: sub     rsp, 40h
 * 00000001C000640A: mov     ebx, r8d
 * 00000001C000640D: mov     r15, rcx
 * 00000001C0006410: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0006417: mov     edi, r8d
 * 00000001C000641A: shr     rdi, 10h
 * 00000001C000641E: lea     r11d, [rbx-1]
 * 00000001C0006422: movzx   ebp, r9w
 * 00000001C0006426: mov     r8d, r11d
 * 00000001C0006429: movzx   esi, dl
 * 00000001C000642C: shr     r8, 5
 * 00000001C0006430: and     r11d, 1Fh
 * 00000001C0006434: and     r8d, 7FFh
 * 00000001C000643B: lea     rax, [rdi+rdi*4]
 * 00000001C000643F: lea     r10, [r8+rax*4]
 * 00000001C0006443: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0006448: bt      eax, r11d
 * 00000001C000644C: jb      loc_1C0010042
 * 00000001C0006452: mov     r9, [rsp+48h+arg_20]
 * 00000001C0006457: lea     rax, [rsp+48h+arg_28]
 * 00000001C000645C: mov     [rsp+48h+var_10], 0
 * 00000001C0006465: mov     r8d, ebx
 * 00000001C0006468: mov     [rsp+48h+var_18], 8
 * 00000001C0006471: mov     edx, esi
 * 00000001C0006473: mov     [rsp+48h+var_20], rax
 * 00000001C0006478: mov     rcx, r15
 * 00000001C000647B: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0006480: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006487: nop     dword ptr [rax+rax+00h]
 * 00000001C000648C: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0006491: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0006496: mov     rsi, [rsp+48h+arg_10]
 * 00000001C000649B: mov     rdi, [rsp+48h+arg_18]
 * 00000001C00064A0: add     rsp, 40h
 * 00000001C00064A4: pop     r15
 * 00000001C00064A6: retn
 * 00000001C0010042: lea     rax, [rdi+rdi*4]
 * 00000001C0010046: shl     rax, 4
 * 00000001C001004A: add     rcx, rax
 * 00000001C001004D: cmp     [rcx+29h], sil
 * 00000001C0010051: jb      loc_1C0006452
 * 00000001C0010057: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001005E: lea     rdx, [rsp+48h+arg_28]
 * 00000001C0010063: mov     r8, [rsp+48h+arg_20]
 * 00000001C0010068: mov     r9d, ebp
 * 00000001C001006B: mov     rcx, [rcx+18h]
 * 00000001C001006F: mov     [rsp+48h+var_18], 0
 * 00000001C0010078: mov     [rsp+48h+var_20], 8
 * 00000001C0010081: mov     [rsp+48h+var_28], rdx
 * 00000001C0010086: mov     edx, 2Bh ; '+'
 * 00000001C001008B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010091: nop
 * 00000001C0010092: jmp     loc_1C0006452
 */
