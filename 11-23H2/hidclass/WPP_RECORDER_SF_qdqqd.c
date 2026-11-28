/*
 * XREFs of WPP_RECORDER_SF_qdqqd @ 0x1C00075C0
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C00022E0 (HidpIrpMajorCreate.c)
 *     HidpIrpMajorClose @ 0x1C0003020 (HidpIrpMajorClose.c)
 *     HidpCancelReadIrp @ 0x1C0005380 (HidpCancelReadIrp.c)
 *     HidpIrpMajorRead @ 0x1C0006630 (HidpIrpMajorRead.c)
 *     HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C00076F0 (HidpPdoDeviceResetNotificationCancelRoutine.c)
 *     HidpWriteReport @ 0x1C0007B30 (HidpWriteReport.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0008140 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0008810 (HidpIrpMajorDeviceControl.c)
 *     HidpFdoEnqueuePdoDevicePresenceNotification @ 0x1C000ED9C (HidpFdoEnqueuePdoDevicePresenceNotification.c)
 *     CompleteAllPendingReadsForPdo @ 0x1C001877C (CompleteAllPendingReadsForPdo.c)
 *     HidpPdoDevicePresenceNotificationCancelRoutine @ 0x1C0022B00 (HidpPdoDevicePresenceNotificationCancelRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqd @ 0x1C00075C0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00075C0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00075C0: mov     [rsp+arg_0], rbx
 * 00000001C00075C5: mov     [rsp+arg_8], rbp
 * 00000001C00075CA: mov     [rsp+arg_10], rsi
 * 00000001C00075CF: mov     [rsp+arg_18], rdi
 * 00000001C00075D4: push    r15
 * 00000001C00075D6: sub     rsp, 80h
 * 00000001C00075DD: mov     ebx, r8d
 * 00000001C00075E0: mov     r15, rcx
 * 00000001C00075E3: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00075EA: mov     edi, r8d
 * 00000001C00075ED: shr     rdi, 10h
 * 00000001C00075F1: lea     r11d, [rbx-1]
 * 00000001C00075F5: movzx   ebp, r9w
 * 00000001C00075F9: mov     r8d, r11d
 * 00000001C00075FC: movzx   esi, dl
 * 00000001C00075FF: shr     r8, 5
 * 00000001C0007603: and     r11d, 1Fh
 * 00000001C0007607: and     r8d, 7FFh
 * 00000001C000760E: lea     rax, [rdi+rdi*4]
 * 00000001C0007612: lea     r10, [r8+rax*4]
 * 00000001C0007616: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C000761B: bt      eax, r11d
 * 00000001C000761F: jb      loc_1C001641A
 * 00000001C0007625: mov     r9, [rsp+88h+arg_20]
 * 00000001C000762D: lea     rax, [rsp+88h+arg_48]
 * 00000001C0007635: mov     [rsp+88h+var_10], 0
 * 00000001C000763E: mov     r8d, ebx
 * 00000001C0007641: mov     [rsp+88h+var_18], 4
 * 00000001C000764A: mov     edx, esi
 * 00000001C000764C: mov     [rsp+88h+var_20], rax
 * 00000001C0007651: mov     rcx, r15
 * 00000001C0007654: mov     [rsp+88h+var_28], 8
 * 00000001C000765D: lea     rax, [rsp+88h+arg_40]
 * 00000001C0007665: mov     [rsp+88h+var_30], rax
 * 00000001C000766A: lea     rax, [rsp+88h+arg_38]
 * 00000001C0007672: mov     [rsp+88h+var_38], 8
 * 00000001C000767B: mov     [rsp+88h+var_40], rax
 * 00000001C0007680: lea     rax, [rsp+88h+arg_30]
 * 00000001C0007688: mov     [rsp+88h+var_48], 4
 * 00000001C0007691: mov     [rsp+88h+var_50], rax
 * 00000001C0007696: lea     rax, [rsp+88h+arg_28]
 * 00000001C000769E: mov     [rsp+88h+var_58], 8
 * 00000001C00076A7: mov     [rsp+88h+var_60], rax
 * 00000001C00076AC: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C00076B1: call    cs:__imp_WppAutoLogTrace
 * 00000001C00076B8: nop     dword ptr [rax+rax+00h]
 * 00000001C00076BD: lea     r11, [rsp+88h+var_8]
 * 00000001C00076C5: mov     rbx, [r11+10h]
 * 00000001C00076C9: mov     rbp, [r11+18h]
 * 00000001C00076CD: mov     rsi, [r11+20h]
 * 00000001C00076D1: mov     rdi, [r11+28h]
 * 00000001C00076D5: mov     rsp, r11
 * 00000001C00076D8: pop     r15
 * 00000001C00076DA: retn
 * 00000001C001641A: lea     rax, [rdi+rdi*4]
 * 00000001C001641E: shl     rax, 4
 * 00000001C0016422: add     rcx, rax
 * 00000001C0016425: cmp     [rcx+29h], sil
 * 00000001C0016429: jb      loc_1C0007625
 * 00000001C001642F: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0016436: lea     rdx, [rsp+88h+arg_48]
 * 00000001C001643E: mov     r8, [rsp+88h+arg_20]
 * 00000001C0016446: mov     r9d, ebp
 * 00000001C0016449: mov     rcx, [rcx+18h]
 * 00000001C001644D: mov     [rsp+88h+var_18], 0
 * 00000001C0016456: mov     [rsp+88h+var_20], 4
 * 00000001C001645F: mov     [rsp+88h+var_28], rdx
 * 00000001C0016464: lea     rdx, [rsp+88h+arg_40]
 * 00000001C001646C: mov     [rsp+88h+var_30], 8
 * 00000001C0016475: mov     [rsp+88h+var_38], rdx
 * 00000001C001647A: lea     rdx, [rsp+88h+arg_38]
 * 00000001C0016482: mov     [rsp+88h+var_40], 8
 * 00000001C001648B: mov     [rsp+88h+var_48], rdx
 * 00000001C0016490: lea     rdx, [rsp+88h+arg_30]
 * 00000001C0016498: mov     [rsp+88h+var_50], 4
 * 00000001C00164A1: mov     [rsp+88h+var_58], rdx
 * 00000001C00164A6: lea     rdx, [rsp+88h+arg_28]
 * 00000001C00164AE: mov     [rsp+88h+var_60], 8
 * 00000001C00164B7: mov     [rsp+88h+var_68], rdx
 * 00000001C00164BC: mov     edx, 2Bh ; '+'
 * 00000001C00164C1: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00164C7: nop
 * 00000001C00164C8: jmp     loc_1C0007625
 */
