/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C0006690
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 *     DispatchPdoInternalDeviceControl @ 0x1C00017E0 (DispatchPdoInternalDeviceControl.c)
 *     DispatchPdoUrb @ 0x1C0001B20 (DispatchPdoUrb.c)
 *     ParentSetD0 @ 0x1C0003230 (ParentSetD0.c)
 *     CancelFdoIdleIrp @ 0x1C0005500 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C0005910 (DispatchPdoSetPower.c)
 *     ParentIdleNotificationCallback @ 0x1C00081E0 (ParentIdleNotificationCallback.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C00089A0 (CompleteAllFunctionIdleIrps.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C000BB60 (DispatchPdoUrbSelectConfiguration.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C000C6B4 (PretendToSubmitParentIdleIrp.c)
 *     DispatchPdoIdleNotificationRequest @ 0x1C000CC60 (DispatchPdoIdleNotificationRequest.c)
 *     ResumeIdleTimer @ 0x1C000D40C (ResumeIdleTimer.c)
 *     CancelParentWaitWakeArg @ 0x1C0014B50 (CancelParentWaitWakeArg.c)
 *     CompletionRemoteWakeNotication @ 0x1C00154D0 (CompletionRemoteWakeNotication.c)
 *     ProcessWakeNotificationWorker @ 0x1C0015D90 (ProcessWakeNotificationWorker.c)
 *     DeriveParentIdlePowerStateFromChildrenIdleState @ 0x1C0016504 (DeriveParentIdlePowerStateFromChildrenIdleState.c)
 *     SubmitParentIdleIrp @ 0x1C0016678 (SubmitParentIdleIrp.c)
 *     QueryFunctionPdoID @ 0x1C0023540 (QueryFunctionPdoID.c)
 *     USBC_AddDevice @ 0x1C0025680 (USBC_AddDevice.c)
 *     InvokeDeviceClassCallback @ 0x1C0026F20 (InvokeDeviceClassCallback.c)
 *     InstallExtPropDesc @ 0x1C0027180 (InstallExtPropDesc.c)
 *     GetDeviceText @ 0x1C0028A90 (GetDeviceText.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C002BB00 (IsFunctionRemoteWakeCapable.c)
 *     PdoRemoveDevice @ 0x1C002C354 (PdoRemoveDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000FC40 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x1C0006690
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006690
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006690: mov     [rsp+arg_0], rbx
 * 00000001C0006695: mov     [rsp+arg_8], rbp
 * 00000001C000669A: mov     [rsp+arg_10], rsi
 * 00000001C000669F: mov     [rsp+arg_18], rdi
 * 00000001C00066A4: push    r15
 * 00000001C00066A6: sub     rsp, 40h
 * 00000001C00066AA: mov     ebx, r8d
 * 00000001C00066AD: mov     r15, rcx
 * 00000001C00066B0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00066B7: mov     edi, r8d
 * 00000001C00066BA: shr     rdi, 10h
 * 00000001C00066BE: lea     r11d, [rbx-1]
 * 00000001C00066C2: movzx   ebp, r9w
 * 00000001C00066C6: mov     r8d, r11d
 * 00000001C00066C9: movzx   esi, dl
 * 00000001C00066CC: shr     r8, 5
 * 00000001C00066D0: and     r11d, 1Fh
 * 00000001C00066D4: and     r8d, 7FFh
 * 00000001C00066DB: lea     rax, [rdi+rdi*4]
 * 00000001C00066DF: lea     r10, [r8+rax*4]
 * 00000001C00066E3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C00066E8: bt      eax, r11d
 * 00000001C00066EC: jb      loc_1C001092E
 * 00000001C00066F2: mov     r9, [rsp+48h+arg_20]
 * 00000001C00066F7: lea     rax, [rsp+48h+arg_28]
 * 00000001C00066FC: mov     [rsp+48h+var_10], 0
 * 00000001C0006705: mov     r8d, ebx
 * 00000001C0006708: mov     [rsp+48h+var_18], 8
 * 00000001C0006711: mov     edx, esi
 * 00000001C0006713: mov     [rsp+48h+var_20], rax
 * 00000001C0006718: mov     rcx, r15
 * 00000001C000671B: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0006720: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006727: nop     dword ptr [rax+rax+00h]
 * 00000001C000672C: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0006731: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0006736: mov     rsi, [rsp+48h+arg_10]
 * 00000001C000673B: mov     rdi, [rsp+48h+arg_18]
 * 00000001C0006740: add     rsp, 40h
 * 00000001C0006744: pop     r15
 * 00000001C0006746: retn
 * 00000001C001092E: lea     rax, [rdi+rdi*4]
 * 00000001C0010932: shl     rax, 4
 * 00000001C0010936: add     rcx, rax
 * 00000001C0010939: cmp     [rcx+29h], sil
 * 00000001C001093D: jb      loc_1C00066F2
 * 00000001C0010943: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001094A: lea     rdx, [rsp+48h+arg_28]
 * 00000001C001094F: mov     r8, [rsp+48h+arg_20]
 * 00000001C0010954: mov     r9d, ebp
 * 00000001C0010957: mov     rcx, [rcx+18h]
 * 00000001C001095B: mov     [rsp+48h+var_18], 0
 * 00000001C0010964: mov     [rsp+48h+var_20], 8
 * 00000001C001096D: mov     [rsp+48h+var_28], rdx
 * 00000001C0010972: mov     edx, 2Bh ; '+'
 * 00000001C0010977: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001097D: nop
 * 00000001C001097E: jmp     loc_1C00066F2
 */
