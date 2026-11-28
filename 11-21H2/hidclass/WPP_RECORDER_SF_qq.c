/*
 * XREFs of WPP_RECORDER_SF_qq @ 0x1C001A27C
 * Callers:
 *     CancelAllPingPongIrps @ 0x1C0004D80 (CancelAllPingPongIrps.c)
 *     HidpSubmitInterruptRead @ 0x1C0008F40 (HidpSubmitInterruptRead.c)
 *     HidpStartAllPingPongs @ 0x1C0009480 (HidpStartAllPingPongs.c)
 *     HidpInterruptReadComplete @ 0x1C000A6B0 (HidpInterruptReadComplete.c)
 *     HidpPingpongBackoffTimerDpc @ 0x1C0019D30 (HidpPingpongBackoffTimerDpc.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C00211C4 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpFdoDeviceResetNotificationCompletion @ 0x1C0021430 (HidpFdoDeviceResetNotificationCompletion.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C0021724 (HidpFdoDrainDeviceResetNotifications.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qq @ 0x1C001A27C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001A27C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001A27C: mov     [rsp+arg_0], rbx
 * 00000001C001A281: mov     [rsp+arg_8], rbp
 * 00000001C001A286: mov     [rsp+arg_10], rsi
 * 00000001C001A28B: push    rdi
 * 00000001C001A28C: push    r14
 * 00000001C001A28E: push    r15
 * 00000001C001A290: sub     rsp, 50h
 * 00000001C001A294: mov     r14d, r8d
 * 00000001C001A297: mov     r15, rcx
 * 00000001C001A29A: mov     edi, r8d
 * 00000001C001A29D: shr     rdi, 10h
 * 00000001C001A2A1: movzx   esi, dl
 * 00000001C001A2A4: lea     ebx, [r14-1]
 * 00000001C001A2A8: movzx   ebp, r9w
 * 00000001C001A2AC: mov     r10d, ebx
 * 00000001C001A2AF: and     ebx, 1Fh
 * 00000001C001A2B2: shr     r10, 5
 * 00000001C001A2B6: lea     rax, [rdi+rdi*4]
 * 00000001C001A2BA: and     r10d, 7FFh
 * 00000001C001A2C1: mov     edx, ebx
 * 00000001C001A2C3: mov     ebx, 8
 * 00000001C001A2C8: lea     r11, [r10+rax*4]
 * 00000001C001A2CC: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C001A2D3: mov     eax, [r10+r11*4+2Ch]
 * 00000001C001A2D8: bt      eax, edx
 * 00000001C001A2DB: jnb     short loc_1C001A335
 * 00000001C001A2DD: lea     rcx, [rdi+rdi*4]
 * 00000001C001A2E1: add     rcx, rcx
 * 00000001C001A2E4: cmp     [r10+rcx*8+29h], sil
 * 00000001C001A2E9: jb      short loc_1C001A335
 * 00000001C001A2EB: and     [rsp+68h+var_28], 0
 * 00000001C001A2F1: lea     rdx, [rsp+68h+arg_30]
 * 00000001C001A2F9: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001A300: mov     r9d, ebp
 * 00000001C001A303: mov     r8, [rsp+68h+arg_20]
 * 00000001C001A30B: mov     rcx, [r10+rcx*8+18h]
 * 00000001C001A310: mov     [rsp+68h+var_30], rbx
 * 00000001C001A315: mov     [rsp+68h+var_38], rdx
 * 00000001C001A31A: lea     rdx, [rsp+68h+arg_28]
 * 00000001C001A322: mov     [rsp+68h+var_40], rbx
 * 00000001C001A327: mov     [rsp+68h+var_48], rdx
 * 00000001C001A32C: lea     edx, [rbx+23h]
 * 00000001C001A32F: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001A335: and     [rsp+68h+var_20], 0
 * 00000001C001A33B: lea     rax, [rsp+68h+arg_30]
 * 00000001C001A343: mov     r9, [rsp+68h+arg_20]
 * 00000001C001A34B: mov     r8d, r14d
 * 00000001C001A34E: mov     [rsp+68h+var_28], rbx
 * 00000001C001A353: mov     edx, esi
 * 00000001C001A355: mov     [rsp+68h+var_30], rax
 * 00000001C001A35A: mov     rcx, r15
 * 00000001C001A35D: lea     rax, [rsp+68h+arg_28]
 * 00000001C001A365: mov     [rsp+68h+var_38], rbx
 * 00000001C001A36A: mov     [rsp+68h+var_40], rax
 * 00000001C001A36F: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C001A374: call    cs:__imp_WppAutoLogTrace
 * 00000001C001A37B: nop     dword ptr [rax+rax+00h]
 * 00000001C001A380: lea     r11, [rsp+68h+var_18]
 * 00000001C001A385: mov     rbx, [r11+20h]
 * 00000001C001A389: mov     rbp, [r11+28h]
 * 00000001C001A38D: mov     rsi, [r11+30h]
 * 00000001C001A391: mov     rsp, r11
 * 00000001C001A394: pop     r15
 * 00000001C001A396: pop     r14
 * 00000001C001A398: pop     rdi
 * 00000001C001A399: retn
 */
