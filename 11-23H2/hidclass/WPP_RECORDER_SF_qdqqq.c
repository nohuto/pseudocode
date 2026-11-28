/*
 * XREFs of WPP_RECORDER_SF_qdqqq @ 0x1C0020938
 * Callers:
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0008140 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     EnqueueCollectionWaitWakeIrp @ 0x1C001F684 (EnqueueCollectionWaitWakeIrp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqq @ 0x1C0020938
 * Reason: Hex-Rays returned no pseudocode for 0x1C0020938
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0020938: mov     [rsp+arg_0], rbx
 * 00000001C002093D: mov     [rsp+arg_8], rbp
 * 00000001C0020942: mov     [rsp+arg_10], rsi
 * 00000001C0020947: push    rdi
 * 00000001C0020948: push    r14
 * 00000001C002094A: push    r15
 * 00000001C002094C: sub     rsp, 80h
 * 00000001C0020953: mov     r14d, r8d
 * 00000001C0020956: mov     r15, rcx
 * 00000001C0020959: mov     edi, r8d
 * 00000001C002095C: shr     rdi, 10h
 * 00000001C0020960: movzx   esi, dl
 * 00000001C0020963: lea     ebx, [r14-1]
 * 00000001C0020967: movzx   ebp, r9w
 * 00000001C002096B: mov     r10d, ebx
 * 00000001C002096E: and     ebx, 1Fh
 * 00000001C0020971: shr     r10, 5
 * 00000001C0020975: lea     rax, [rdi+rdi*4]
 * 00000001C0020979: and     r10d, 7FFh
 * 00000001C0020980: mov     edx, ebx
 * 00000001C0020982: mov     ebx, 8
 * 00000001C0020987: lea     r11, [r10+rax*4]
 * 00000001C002098B: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0020992: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0020997: bt      eax, edx
 * 00000001C002099A: jnb     loc_1C0020A36
 * 00000001C00209A0: lea     rcx, [rdi+rdi*4]
 * 00000001C00209A4: add     rcx, rcx
 * 00000001C00209A7: cmp     [r10+rcx*8+29h], sil
 * 00000001C00209AC: jb      loc_1C0020A36
 * 00000001C00209B2: and     [rsp+98h+var_28], 0
 * 00000001C00209B8: lea     rdx, [rsp+98h+arg_48]
 * 00000001C00209C0: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00209C7: mov     r9d, ebp
 * 00000001C00209CA: mov     r8, [rsp+98h+arg_20]
 * 00000001C00209D2: mov     rcx, [r10+rcx*8+18h]
 * 00000001C00209D7: mov     [rsp+98h+var_30], rbx
 * 00000001C00209DC: mov     [rsp+98h+var_38], rdx
 * 00000001C00209E1: lea     rdx, [rsp+98h+arg_40]
 * 00000001C00209E9: mov     [rsp+98h+var_40], rbx
 * 00000001C00209EE: mov     [rsp+98h+var_48], rdx
 * 00000001C00209F3: lea     rdx, [rsp+98h+arg_38]
 * 00000001C00209FB: mov     [rsp+98h+var_50], rbx
 * 00000001C0020A00: mov     [rsp+98h+var_58], rdx
 * 00000001C0020A05: lea     rdx, [rsp+98h+arg_30]
 * 00000001C0020A0D: mov     [rsp+98h+var_60], 4
 * 00000001C0020A16: mov     [rsp+98h+var_68], rdx
 * 00000001C0020A1B: lea     rdx, [rsp+98h+arg_28]
 * 00000001C0020A23: mov     [rsp+98h+var_70], rbx
 * 00000001C0020A28: mov     [rsp+98h+var_78], rdx
 * 00000001C0020A2D: lea     edx, [rbx+23h]
 * 00000001C0020A30: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0020A36: and     [rsp+98h+var_20], 0
 * 00000001C0020A3C: lea     rax, [rsp+98h+arg_48]
 * 00000001C0020A44: mov     r9, [rsp+98h+arg_20]
 * 00000001C0020A4C: mov     r8d, r14d
 * 00000001C0020A4F: mov     [rsp+98h+var_28], rbx
 * 00000001C0020A54: mov     edx, esi
 * 00000001C0020A56: mov     [rsp+98h+var_30], rax
 * 00000001C0020A5B: mov     rcx, r15
 * 00000001C0020A5E: mov     [rsp+98h+var_38], rbx
 * 00000001C0020A63: lea     rax, [rsp+98h+arg_40]
 * 00000001C0020A6B: mov     [rsp+98h+var_40], rax
 * 00000001C0020A70: lea     rax, [rsp+98h+arg_38]
 * 00000001C0020A78: mov     [rsp+98h+var_48], rbx
 * 00000001C0020A7D: mov     [rsp+98h+var_50], rax
 * 00000001C0020A82: lea     rax, [rsp+98h+arg_30]
 * 00000001C0020A8A: mov     [rsp+98h+var_58], 4
 * 00000001C0020A93: mov     [rsp+98h+var_60], rax
 * 00000001C0020A98: lea     rax, [rsp+98h+arg_28]
 * 00000001C0020AA0: mov     [rsp+98h+var_68], rbx
 * 00000001C0020AA5: mov     [rsp+98h+var_70], rax
 * 00000001C0020AAA: mov     word ptr [rsp+98h+var_78], bp
 * 00000001C0020AAF: call    cs:__imp_WppAutoLogTrace
 * 00000001C0020AB6: nop     dword ptr [rax+rax+00h]
 * 00000001C0020ABB: lea     r11, [rsp+98h+var_18]
 * 00000001C0020AC3: mov     rbx, [r11+20h]
 * 00000001C0020AC7: mov     rbp, [r11+28h]
 * 00000001C0020ACB: mov     rsi, [r11+30h]
 * 00000001C0020ACF: mov     rsp, r11
 * 00000001C0020AD2: pop     r15
 * 00000001C0020AD4: pop     r14
 * 00000001C0020AD6: pop     rdi
 * 00000001C0020AD7: retn
 */
