/*
 * XREFs of WPP_RECORDER_SF_qdq @ 0x1C000E550
 * Callers:
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0003C90 (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HidpPdoPower @ 0x1C0004660 (HidpPdoPower.c)
 *     CancelAllPingPongIrps @ 0x1C0004D80 (CancelAllPingPongIrps.c)
 *     HidpIrpMajorRead @ 0x1C000BBA0 (HidpIrpMajorRead.c)
 *     HidpRestrictAccess @ 0x1C000E230 (HidpRestrictAccess.c)
 *     HidpRemoteWakeComplete @ 0x1C0016D60 (HidpRemoteWakeComplete.c)
 *     HidpPdoRemoveDevice @ 0x1C0033708 (HidpPdoRemoveDevice.c)
 *     HidpPdoReenumerateSelfInterfaceSurpriseRemoveAndReenumerateSelf @ 0x1C0034270 (HidpPdoReenumerateSelfInterfaceSurpriseRemoveAndReenumerateSelf.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdq @ 0x1C000E550
 * Reason: Hex-Rays returned no pseudocode for 0x1C000E550
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000E550: mov     [rsp+arg_0], rbx
 * 00000001C000E555: mov     [rsp+arg_8], rbp
 * 00000001C000E55A: mov     [rsp+arg_10], rsi
 * 00000001C000E55F: mov     [rsp+arg_18], rdi
 * 00000001C000E564: push    r15
 * 00000001C000E566: sub     rsp, 60h
 * 00000001C000E56A: mov     ebx, r8d
 * 00000001C000E56D: mov     r15, rcx
 * 00000001C000E570: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000E577: mov     edi, r8d
 * 00000001C000E57A: shr     rdi, 10h
 * 00000001C000E57E: lea     r11d, [rbx-1]
 * 00000001C000E582: movzx   ebp, r9w
 * 00000001C000E586: mov     r8d, r11d
 * 00000001C000E589: movzx   esi, dl
 * 00000001C000E58C: shr     r8, 5
 * 00000001C000E590: and     r11d, 1Fh
 * 00000001C000E594: and     r8d, 7FFh
 * 00000001C000E59B: lea     rax, [rdi+rdi*4]
 * 00000001C000E59F: lea     r10, [r8+rax*4]
 * 00000001C000E5A3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C000E5A8: bt      eax, r11d
 * 00000001C000E5AC: jb      loc_1C0016972
 * 00000001C000E5B2: mov     r9, [rsp+68h+arg_20]
 * 00000001C000E5BA: lea     rax, [rsp+68h+arg_38]
 * 00000001C000E5C2: mov     [rsp+68h+var_10], 0
 * 00000001C000E5CB: mov     r8d, ebx
 * 00000001C000E5CE: mov     [rsp+68h+var_18], 8
 * 00000001C000E5D7: mov     edx, esi
 * 00000001C000E5D9: mov     [rsp+68h+var_20], rax
 * 00000001C000E5DE: mov     rcx, r15
 * 00000001C000E5E1: mov     [rsp+68h+var_28], 4
 * 00000001C000E5EA: lea     rax, [rsp+68h+arg_30]
 * 00000001C000E5F2: mov     [rsp+68h+var_30], rax
 * 00000001C000E5F7: lea     rax, [rsp+68h+arg_28]
 * 00000001C000E5FF: mov     [rsp+68h+var_38], 8
 * 00000001C000E608: mov     [rsp+68h+var_40], rax
 * 00000001C000E60D: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C000E612: call    cs:__imp_WppAutoLogTrace
 * 00000001C000E619: nop     dword ptr [rax+rax+00h]
 * 00000001C000E61E: lea     r11, [rsp+68h+var_8]
 * 00000001C000E623: mov     rbx, [r11+10h]
 * 00000001C000E627: mov     rbp, [r11+18h]
 * 00000001C000E62B: mov     rsi, [r11+20h]
 * 00000001C000E62F: mov     rdi, [r11+28h]
 * 00000001C000E633: mov     rsp, r11
 * 00000001C000E636: pop     r15
 * 00000001C000E638: retn
 * 00000001C0016972: lea     rax, [rdi+rdi*4]
 * 00000001C0016976: shl     rax, 4
 * 00000001C001697A: add     rcx, rax
 * 00000001C001697D: cmp     [rcx+29h], sil
 * 00000001C0016981: jb      loc_1C000E5B2
 * 00000001C0016987: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001698E: lea     rdx, [rsp+68h+arg_38]
 * 00000001C0016996: mov     r8, [rsp+68h+arg_20]
 * 00000001C001699E: mov     r9d, ebp
 * 00000001C00169A1: mov     rcx, [rcx+18h]
 * 00000001C00169A5: mov     [rsp+68h+var_18], 0
 * 00000001C00169AE: mov     [rsp+68h+var_20], 8
 * 00000001C00169B7: mov     [rsp+68h+var_28], rdx
 * 00000001C00169BC: lea     rdx, [rsp+68h+arg_30]
 * 00000001C00169C4: mov     [rsp+68h+var_30], 4
 * 00000001C00169CD: mov     [rsp+68h+var_38], rdx
 * 00000001C00169D2: lea     rdx, [rsp+68h+arg_28]
 * 00000001C00169DA: mov     [rsp+68h+var_40], 8
 * 00000001C00169E3: mov     [rsp+68h+var_48], rdx
 * 00000001C00169E8: mov     edx, 2Bh ; '+'
 * 00000001C00169ED: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00169F3: nop
 * 00000001C00169F4: jmp     loc_1C000E5B2
 */
