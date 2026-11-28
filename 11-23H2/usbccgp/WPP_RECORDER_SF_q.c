/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C0006720
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 *     DispatchPdoInternalDeviceControl @ 0x1C00017E0 (DispatchPdoInternalDeviceControl.c)
 *     DispatchPdoUrb @ 0x1C0001B20 (DispatchPdoUrb.c)
 *     ParentSetD0 @ 0x1C00032C0 (ParentSetD0.c)
 *     CancelFdoIdleIrp @ 0x1C0005590 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C00059A0 (DispatchPdoSetPower.c)
 *     ParentIdleNotificationCallback @ 0x1C0008270 (ParentIdleNotificationCallback.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0008A30 (CompleteAllFunctionIdleIrps.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C000BDB0 (DispatchPdoUrbSelectConfiguration.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C000C904 (PretendToSubmitParentIdleIrp.c)
 *     DispatchPdoIdleNotificationRequest @ 0x1C000CEB0 (DispatchPdoIdleNotificationRequest.c)
 *     ResumeIdleTimer @ 0x1C000D65C (ResumeIdleTimer.c)
 *     CancelParentWaitWakeArg @ 0x1C00152F0 (CancelParentWaitWakeArg.c)
 *     CompletionRemoteWakeNotication @ 0x1C0015C70 (CompletionRemoteWakeNotication.c)
 *     ProcessWakeNotificationWorker @ 0x1C0016530 (ProcessWakeNotificationWorker.c)
 *     DeriveParentIdlePowerStateFromChildrenIdleState @ 0x1C0016CA4 (DeriveParentIdlePowerStateFromChildrenIdleState.c)
 *     SubmitParentIdleIrp @ 0x1C0016E18 (SubmitParentIdleIrp.c)
 *     QueryFunctionPdoID @ 0x1C0024600 (QueryFunctionPdoID.c)
 *     USBC_AddDevice @ 0x1C0026740 (USBC_AddDevice.c)
 *     InvokeDeviceClassCallback @ 0x1C0027FE0 (InvokeDeviceClassCallback.c)
 *     InstallExtPropDesc @ 0x1C0028240 (InstallExtPropDesc.c)
 *     GetDeviceText @ 0x1C0029BC0 (GetDeviceText.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C002CEE8 (IsFunctionRemoteWakeCapable.c)
 *     PdoRemoveDevice @ 0x1C002D73C (PdoRemoveDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00102A0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x1C0006720
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006720
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006720: mov     [rsp+arg_0], rbx
 * 00000001C0006725: mov     [rsp+arg_8], rbp
 * 00000001C000672A: mov     [rsp+arg_10], rsi
 * 00000001C000672F: mov     [rsp+arg_18], rdi
 * 00000001C0006734: push    r15
 * 00000001C0006736: sub     rsp, 40h
 * 00000001C000673A: mov     ebx, r8d
 * 00000001C000673D: mov     r15, rcx
 * 00000001C0006740: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0006747: mov     edi, r8d
 * 00000001C000674A: shr     rdi, 10h
 * 00000001C000674E: lea     r11d, [rbx-1]
 * 00000001C0006752: movzx   ebp, r9w
 * 00000001C0006756: mov     r8d, r11d
 * 00000001C0006759: movzx   esi, dl
 * 00000001C000675C: shr     r8, 5
 * 00000001C0006760: and     r11d, 1Fh
 * 00000001C0006764: and     r8d, 7FFh
 * 00000001C000676B: lea     rax, [rdi+rdi*4]
 * 00000001C000676F: lea     r10, [r8+rax*4]
 * 00000001C0006773: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0006778: bt      eax, r11d
 * 00000001C000677C: jb      loc_1C0010FAE
 * 00000001C0006782: mov     r9, [rsp+48h+arg_20]
 * 00000001C0006787: lea     rax, [rsp+48h+arg_28]
 * 00000001C000678C: mov     [rsp+48h+var_10], 0
 * 00000001C0006795: mov     r8d, ebx
 * 00000001C0006798: mov     [rsp+48h+var_18], 8
 * 00000001C00067A1: mov     edx, esi
 * 00000001C00067A3: mov     [rsp+48h+var_20], rax
 * 00000001C00067A8: mov     rcx, r15
 * 00000001C00067AB: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C00067B0: call    cs:__imp_WppAutoLogTrace
 * 00000001C00067B7: nop     dword ptr [rax+rax+00h]
 * 00000001C00067BC: mov     rbx, [rsp+48h+arg_0]
 * 00000001C00067C1: mov     rbp, [rsp+48h+arg_8]
 * 00000001C00067C6: mov     rsi, [rsp+48h+arg_10]
 * 00000001C00067CB: mov     rdi, [rsp+48h+arg_18]
 * 00000001C00067D0: add     rsp, 40h
 * 00000001C00067D4: pop     r15
 * 00000001C00067D6: retn
 * 00000001C0010FAE: lea     rax, [rdi+rdi*4]
 * 00000001C0010FB2: shl     rax, 4
 * 00000001C0010FB6: add     rcx, rax
 * 00000001C0010FB9: cmp     [rcx+29h], sil
 * 00000001C0010FBD: jb      loc_1C0006782
 * 00000001C0010FC3: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0010FCA: lea     rdx, [rsp+48h+arg_28]
 * 00000001C0010FCF: mov     r8, [rsp+48h+arg_20]
 * 00000001C0010FD4: mov     r9d, ebp
 * 00000001C0010FD7: mov     rcx, [rcx+18h]
 * 00000001C0010FDB: mov     [rsp+48h+var_18], 0
 * 00000001C0010FE4: mov     [rsp+48h+var_20], 8
 * 00000001C0010FED: mov     [rsp+48h+var_28], rdx
 * 00000001C0010FF2: mov     edx, 2Bh ; '+'
 * 00000001C0010FF7: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010FFD: nop
 * 00000001C0010FFE: jmp     loc_1C0006782
 */
