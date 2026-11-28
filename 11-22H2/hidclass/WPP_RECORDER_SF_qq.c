/*
 * XREFs of WPP_RECORDER_SF_qq @ 0x1C001AB10
 * Callers:
 *     CancelAllPingPongIrps @ 0x1C0004D80 (CancelAllPingPongIrps.c)
 *     HidpSubmitInterruptRead @ 0x1C000B120 (HidpSubmitInterruptRead.c)
 *     HidpStartAllPingPongs @ 0x1C000B660 (HidpStartAllPingPongs.c)
 *     HidpInterruptReadComplete @ 0x1C000BD00 (HidpInterruptReadComplete.c)
 *     HidpPingpongBackoffTimerDpc @ 0x1C001A5D0 (HidpPingpongBackoffTimerDpc.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C00219C4 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpFdoDeviceResetNotificationCompletion @ 0x1C0021C30 (HidpFdoDeviceResetNotificationCompletion.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C0021F24 (HidpFdoDrainDeviceResetNotifications.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qq @ 0x1C001AB10
 * Reason: Hex-Rays returned no pseudocode for 0x1C001AB10
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001AB10: mov     [rsp+arg_0], rbx
 * 00000001C001AB15: mov     [rsp+arg_8], rbp
 * 00000001C001AB1A: mov     [rsp+arg_10], rsi
 * 00000001C001AB1F: push    rdi
 * 00000001C001AB20: push    r14
 * 00000001C001AB22: push    r15
 * 00000001C001AB24: sub     rsp, 50h
 * 00000001C001AB28: mov     r14d, r8d
 * 00000001C001AB2B: mov     r15, rcx
 * 00000001C001AB2E: mov     edi, r8d
 * 00000001C001AB31: shr     rdi, 10h
 * 00000001C001AB35: movzx   esi, dl
 * 00000001C001AB38: lea     ebx, [r14-1]
 * 00000001C001AB3C: movzx   ebp, r9w
 * 00000001C001AB40: mov     r10d, ebx
 * 00000001C001AB43: and     ebx, 1Fh
 * 00000001C001AB46: shr     r10, 5
 * 00000001C001AB4A: lea     rax, [rdi+rdi*4]
 * 00000001C001AB4E: and     r10d, 7FFh
 * 00000001C001AB55: mov     edx, ebx
 * 00000001C001AB57: mov     ebx, 8
 * 00000001C001AB5C: lea     r11, [r10+rax*4]
 * 00000001C001AB60: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C001AB67: mov     eax, [r10+r11*4+2Ch]
 * 00000001C001AB6C: bt      eax, edx
 * 00000001C001AB6F: jnb     short loc_1C001ABC9
 * 00000001C001AB71: lea     rcx, [rdi+rdi*4]
 * 00000001C001AB75: add     rcx, rcx
 * 00000001C001AB78: cmp     [r10+rcx*8+29h], sil
 * 00000001C001AB7D: jb      short loc_1C001ABC9
 * 00000001C001AB7F: and     [rsp+68h+var_28], 0
 * 00000001C001AB85: lea     rdx, [rsp+68h+arg_30]
 * 00000001C001AB8D: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001AB94: mov     r9d, ebp
 * 00000001C001AB97: mov     r8, [rsp+68h+arg_20]
 * 00000001C001AB9F: mov     rcx, [r10+rcx*8+18h]
 * 00000001C001ABA4: mov     [rsp+68h+var_30], rbx
 * 00000001C001ABA9: mov     [rsp+68h+var_38], rdx
 * 00000001C001ABAE: lea     rdx, [rsp+68h+arg_28]
 * 00000001C001ABB6: mov     [rsp+68h+var_40], rbx
 * 00000001C001ABBB: mov     [rsp+68h+var_48], rdx
 * 00000001C001ABC0: lea     edx, [rbx+23h]
 * 00000001C001ABC3: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001ABC9: and     [rsp+68h+var_20], 0
 * 00000001C001ABCF: lea     rax, [rsp+68h+arg_30]
 * 00000001C001ABD7: mov     r9, [rsp+68h+arg_20]
 * 00000001C001ABDF: mov     r8d, r14d
 * 00000001C001ABE2: mov     [rsp+68h+var_28], rbx
 * 00000001C001ABE7: mov     edx, esi
 * 00000001C001ABE9: mov     [rsp+68h+var_30], rax
 * 00000001C001ABEE: mov     rcx, r15
 * 00000001C001ABF1: lea     rax, [rsp+68h+arg_28]
 * 00000001C001ABF9: mov     [rsp+68h+var_38], rbx
 * 00000001C001ABFE: mov     [rsp+68h+var_40], rax
 * 00000001C001AC03: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C001AC08: call    cs:__imp_WppAutoLogTrace
 * 00000001C001AC0F: nop     dword ptr [rax+rax+00h]
 * 00000001C001AC14: lea     r11, [rsp+68h+var_18]
 * 00000001C001AC19: mov     rbx, [r11+20h]
 * 00000001C001AC1D: mov     rbp, [r11+28h]
 * 00000001C001AC21: mov     rsi, [r11+30h]
 * 00000001C001AC25: mov     rsp, r11
 * 00000001C001AC28: pop     r15
 * 00000001C001AC2A: pop     r14
 * 00000001C001AC2C: pop     rdi
 * 00000001C001AC2D: retn
 */
