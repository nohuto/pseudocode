/*
 * XREFs of WPP_RECORDER_SF_qLLLLL @ 0x1C000D170
 * Callers:
 *     HidpWppDumpFdo @ 0x1C000CB50 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLLLLL @ 0x1C000D170
 * Reason: Hex-Rays returned no pseudocode for 0x1C000D170
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000D170: mov     rax, rsp
 * 00000001C000D173: mov     [rax+8], rbx
 * 00000001C000D177: mov     [rax+10h], rdi
 * 00000001C000D17B: mov     [rax+18h], r14
 * 00000001C000D17F: push    rbp
 * 00000001C000D180: lea     rbp, [rax-27h]
 * 00000001C000D184: sub     rsp, 90h
 * 00000001C000D18B: mov     rbx, rcx
 * 00000001C000D18E: mov     edi, 4
 * 00000001C000D193: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000D19A: lea     r14d, [rdi+54h]
 * 00000001C000D19E: mov     eax, [rcx+2Ch]
 * 00000001C000D1A1: test    al, 2
 * 00000001C000D1A3: jnz     loc_1C0015466
 * 00000001C000D1A9: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C000D1B2: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C000D1B6: mov     [rsp+90h+var_10], rdi
 * 00000001C000D1BE: lea     r9, WPP_33212a2010d935d8acb04538133ca1fc_Traceguids
 * 00000001C000D1C5: mov     [rsp+90h+var_18], rax
 * 00000001C000D1CA: mov     r8d, 2
 * 00000001C000D1D0: mov     [rsp+90h+var_20], rdi
 * 00000001C000D1D5: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C000D1D9: mov     [rsp+90h+var_28], rax
 * 00000001C000D1DE: mov     edx, edi
 * 00000001C000D1E0: mov     [rsp+90h+var_30], rdi
 * 00000001C000D1E5: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C000D1E9: mov     [rsp+90h+var_38], rax
 * 00000001C000D1EE: mov     rcx, rbx
 * 00000001C000D1F1: mov     [rsp+90h+var_40], rdi
 * 00000001C000D1F6: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C000D1FA: mov     [rsp+90h+var_48], rax
 * 00000001C000D1FF: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C000D203: mov     [rsp+90h+var_50], rdi
 * 00000001C000D208: mov     [rsp+90h+var_58], rax
 * 00000001C000D20D: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C000D211: mov     [rsp+90h+var_60], 8
 * 00000001C000D21A: mov     [rsp+90h+var_68], rax
 * 00000001C000D21F: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C000D225: call    cs:__imp_WppAutoLogTrace
 * 00000001C000D22C: nop     dword ptr [rax+rax+00h]
 * 00000001C000D231: lea     r11, [rsp+90h+var_s0]
 * 00000001C000D239: mov     rbx, [r11+10h]
 * 00000001C000D23D: mov     rdi, [r11+18h]
 * 00000001C000D241: mov     r14, [r11+20h]
 * 00000001C000D245: mov     rsp, r11
 * 00000001C000D248: pop     rbp
 * 00000001C000D249: retn
 * 00000001C0015466: cmp     [rcx+29h], dil
 * 00000001C001546A: jb      loc_1C000D1A9
 * 00000001C0015470: and     [rsp+90h+var_10], 0
 * 00000001C0015479: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C001547D: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0015484: lea     r8, WPP_33212a2010d935d8acb04538133ca1fc_Traceguids
 * 00000001C001548B: mov     rcx, [rcx+18h]
 * 00000001C001548F: mov     [rsp+90h+var_18], rdi
 * 00000001C0015494: mov     [rsp+90h+var_20], rdx
 * 00000001C0015499: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C001549D: mov     [rsp+90h+var_28], rdi
 * 00000001C00154A2: mov     [rsp+90h+var_30], rdx
 * 00000001C00154A7: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C00154AB: mov     [rsp+90h+var_38], rdi
 * 00000001C00154B0: mov     [rsp+90h+var_40], rdx
 * 00000001C00154B5: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C00154B9: mov     [rsp+90h+var_48], rdi
 * 00000001C00154BE: mov     [rsp+90h+var_50], rdx
 * 00000001C00154C3: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C00154C7: mov     [rsp+90h+var_58], rdi
 * 00000001C00154CC: mov     [rsp+90h+var_60], rdx
 * 00000001C00154D1: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C00154D5: mov     [rsp+90h+var_68], 8
 * 00000001C00154DE: mov     [rsp+90h+var_70], rdx
 * 00000001C00154E3: mov     edx, 2Bh ; '+'
 * 00000001C00154E8: movzx   r9d, r14w
 * 00000001C00154EC: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00154F2: nop
 * 00000001C00154F3: jmp     loc_1C000D1A9
 */
