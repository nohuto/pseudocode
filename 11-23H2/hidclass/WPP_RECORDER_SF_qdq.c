/*
 * XREFs of WPP_RECORDER_SF_qdq @ 0x1C000E520
 * Callers:
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0003CF0 (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HidpPdoPower @ 0x1C00046B0 (HidpPdoPower.c)
 *     CancelAllPingPongIrps @ 0x1C0004D80 (CancelAllPingPongIrps.c)
 *     HidpIrpMajorRead @ 0x1C0006630 (HidpIrpMajorRead.c)
 *     HidpRestrictAccess @ 0x1C000E200 (HidpRestrictAccess.c)
 *     HidpPdoRemoveDevice @ 0x1C0012BA4 (HidpPdoRemoveDevice.c)
 *     HidpRemoteWakeComplete @ 0x1C0017620 (HidpRemoteWakeComplete.c)
 *     HidpPdoReenumerateSelfInterfaceSurpriseRemoveAndReenumerateSelf @ 0x1C0033E40 (HidpPdoReenumerateSelfInterfaceSurpriseRemoveAndReenumerateSelf.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdq @ 0x1C000E520
 * Reason: Hex-Rays returned no pseudocode for 0x1C000E520
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000E520: mov     [rsp+arg_0], rbx
 * 00000001C000E525: mov     [rsp+arg_8], rbp
 * 00000001C000E52A: mov     [rsp+arg_10], rsi
 * 00000001C000E52F: mov     [rsp+arg_18], rdi
 * 00000001C000E534: push    r15
 * 00000001C000E536: sub     rsp, 60h
 * 00000001C000E53A: mov     ebx, r8d
 * 00000001C000E53D: mov     r15, rcx
 * 00000001C000E540: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000E547: mov     edi, r8d
 * 00000001C000E54A: shr     rdi, 10h
 * 00000001C000E54E: lea     r11d, [rbx-1]
 * 00000001C000E552: movzx   ebp, r9w
 * 00000001C000E556: mov     r8d, r11d
 * 00000001C000E559: movzx   esi, dl
 * 00000001C000E55C: shr     r8, 5
 * 00000001C000E560: and     r11d, 1Fh
 * 00000001C000E564: and     r8d, 7FFh
 * 00000001C000E56B: lea     rax, [rdi+rdi*4]
 * 00000001C000E56F: lea     r10, [r8+rax*4]
 * 00000001C000E573: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C000E578: bt      eax, r11d
 * 00000001C000E57C: jb      loc_1C001726E
 * 00000001C000E582: mov     r9, [rsp+68h+arg_20]
 * 00000001C000E58A: lea     rax, [rsp+68h+arg_38]
 * 00000001C000E592: mov     [rsp+68h+var_10], 0
 * 00000001C000E59B: mov     r8d, ebx
 * 00000001C000E59E: mov     [rsp+68h+var_18], 8
 * 00000001C000E5A7: mov     edx, esi
 * 00000001C000E5A9: mov     [rsp+68h+var_20], rax
 * 00000001C000E5AE: mov     rcx, r15
 * 00000001C000E5B1: mov     [rsp+68h+var_28], 4
 * 00000001C000E5BA: lea     rax, [rsp+68h+arg_30]
 * 00000001C000E5C2: mov     [rsp+68h+var_30], rax
 * 00000001C000E5C7: lea     rax, [rsp+68h+arg_28]
 * 00000001C000E5CF: mov     [rsp+68h+var_38], 8
 * 00000001C000E5D8: mov     [rsp+68h+var_40], rax
 * 00000001C000E5DD: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C000E5E2: call    cs:__imp_WppAutoLogTrace
 * 00000001C000E5E9: nop     dword ptr [rax+rax+00h]
 * 00000001C000E5EE: lea     r11, [rsp+68h+var_8]
 * 00000001C000E5F3: mov     rbx, [r11+10h]
 * 00000001C000E5F7: mov     rbp, [r11+18h]
 * 00000001C000E5FB: mov     rsi, [r11+20h]
 * 00000001C000E5FF: mov     rdi, [r11+28h]
 * 00000001C000E603: mov     rsp, r11
 * 00000001C000E606: pop     r15
 * 00000001C000E608: retn
 * 00000001C001726E: lea     rax, [rdi+rdi*4]
 * 00000001C0017272: shl     rax, 4
 * 00000001C0017276: add     rcx, rax
 * 00000001C0017279: cmp     [rcx+29h], sil
 * 00000001C001727D: jb      loc_1C000E582
 * 00000001C0017283: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001728A: lea     rdx, [rsp+68h+arg_38]
 * 00000001C0017292: mov     r8, [rsp+68h+arg_20]
 * 00000001C001729A: mov     r9d, ebp
 * 00000001C001729D: mov     rcx, [rcx+18h]
 * 00000001C00172A1: mov     [rsp+68h+var_18], 0
 * 00000001C00172AA: mov     [rsp+68h+var_20], 8
 * 00000001C00172B3: mov     [rsp+68h+var_28], rdx
 * 00000001C00172B8: lea     rdx, [rsp+68h+arg_30]
 * 00000001C00172C0: mov     [rsp+68h+var_30], 4
 * 00000001C00172C9: mov     [rsp+68h+var_38], rdx
 * 00000001C00172CE: lea     rdx, [rsp+68h+arg_28]
 * 00000001C00172D6: mov     [rsp+68h+var_40], 8
 * 00000001C00172DF: mov     [rsp+68h+var_48], rdx
 * 00000001C00172E4: mov     edx, 2Bh ; '+'
 * 00000001C00172E9: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00172EF: nop
 * 00000001C00172F0: jmp     loc_1C000E582
 */
