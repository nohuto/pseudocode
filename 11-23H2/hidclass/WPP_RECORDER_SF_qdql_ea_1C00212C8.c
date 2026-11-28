/*
 * XREFs of WPP_RECORDER_SF_qdql @ 0x1C00212C8
 * Callers:
 *     CheckAndRecoverFromStopS0IdleLeak @ 0x1C0020AE0 (CheckAndRecoverFromStopS0IdleLeak.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdql @ 0x1C00212C8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00212C8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00212C8: mov     r11, rsp
 * 00000001C00212CB: mov     [r11+8], rbx
 * 00000001C00212CF: mov     [r11+10h], rbp
 * 00000001C00212D3: mov     [r11+18h], rsi
 * 00000001C00212D7: push    rdi
 * 00000001C00212D8: sub     rsp, 70h
 * 00000001C00212DC: mov     ebp, 3Ah ; ':'
 * 00000001C00212E1: mov     rbx, rcx
 * 00000001C00212E4: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00212EB: lea     edi, [rbp-32h]
 * 00000001C00212EE: mov     eax, [rcx+2Ch]
 * 00000001C00212F1: lea     esi, [rbp-36h]
 * 00000001C00212F4: test    dil, al
 * 00000001C00212F7: jz      short loc_1C0021352
 * 00000001C00212F9: cmp     byte ptr [rcx+29h], 2
 * 00000001C00212FD: jb      short loc_1C0021352
 * 00000001C00212FF: and     qword ptr [r11-18h], 0
 * 00000001C0021304: lea     rdx, [r11+48h]
 * 00000001C0021308: mov     rax, cs:pfnWppTraceMessage
 * 00000001C002130F: lea     r8, WPP_bf5a577156b7397c7ad6ea14446ed258_Traceguids
 * 00000001C0021316: mov     rcx, [rcx+18h]
 * 00000001C002131A: mov     r9d, ebp
 * 00000001C002131D: mov     [r11-20h], rsi
 * 00000001C0021321: mov     [r11-28h], rdx
 * 00000001C0021325: lea     rdx, [r11+40h]
 * 00000001C0021329: mov     [r11-30h], rdi
 * 00000001C002132D: mov     [r11-38h], rdx
 * 00000001C0021331: lea     rdx, [r11+38h]
 * 00000001C0021335: mov     [r11-40h], rsi
 * 00000001C0021339: mov     [r11-48h], rdx
 * 00000001C002133D: lea     rdx, [r11+30h]
 * 00000001C0021341: mov     [r11-50h], rdi
 * 00000001C0021345: mov     [r11-58h], rdx
 * 00000001C0021349: lea     edx, [rbp-0Fh]
 * 00000001C002134C: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0021352: and     [rsp+78h+var_10], 0
 * 00000001C0021358: lea     rax, [rsp+78h+arg_40]
 * 00000001C0021360: mov     [rsp+78h+var_18], rsi
 * 00000001C0021365: lea     r9, WPP_bf5a577156b7397c7ad6ea14446ed258_Traceguids
 * 00000001C002136C: mov     [rsp+78h+var_20], rax
 * 00000001C0021371: mov     r8d, esi
 * 00000001C0021374: mov     [rsp+78h+var_28], rdi
 * 00000001C0021379: lea     rax, [rsp+78h+arg_38]
 * 00000001C0021381: mov     [rsp+78h+var_30], rax
 * 00000001C0021386: mov     edx, 2
 * 00000001C002138B: mov     [rsp+78h+var_38], rsi
 * 00000001C0021390: lea     rax, [rsp+78h+arg_30]
 * 00000001C0021398: mov     [rsp+78h+var_40], rax
 * 00000001C002139D: mov     rcx, rbx
 * 00000001C00213A0: lea     rax, [rsp+78h+arg_28]
 * 00000001C00213A8: mov     [rsp+78h+var_48], rdi
 * 00000001C00213AD: mov     [rsp+78h+var_50], rax
 * 00000001C00213B2: mov     [rsp+78h+var_58], bp
 * 00000001C00213B7: call    cs:__imp_WppAutoLogTrace
 * 00000001C00213BE: nop     dword ptr [rax+rax+00h]
 * 00000001C00213C3: lea     r11, [rsp+78h+var_8]
 * 00000001C00213C8: mov     rbx, [r11+10h]
 * 00000001C00213CC: mov     rbp, [r11+18h]
 * 00000001C00213D0: mov     rsi, [r11+20h]
 * 00000001C00213D4: mov     rsp, r11
 * 00000001C00213D7: pop     rdi
 * 00000001C00213D8: retn
 */
