/*
 * XREFs of WPP_RECORDER_SF_qSSS @ 0x1C00122B4
 * Callers:
 *     HidpWppDumpFdo @ 0x1C000CD40 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qSSS @ 0x1C00122B4
 * Reason: Hex-Rays returned no pseudocode for 0x1C00122B4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00122B4: mov     [rsp+arg_0], rbx
 * 00000001C00122B9: mov     [rsp+arg_8], rbp
 * 00000001C00122BE: mov     [rsp+arg_10], rsi
 * 00000001C00122C3: push    rdi
 * 00000001C00122C4: push    r12
 * 00000001C00122C6: push    r13
 * 00000001C00122C8: push    r14
 * 00000001C00122CA: push    r15
 * 00000001C00122CC: sub     rsp, 70h
 * 00000001C00122D0: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C00122D7: lea     r13, aNull_0; "NULL"
 * 00000001C00122DE: mov     r14, [rsp+98h+arg_30]
 * 00000001C00122E6: xor     r12d, r12d
 * 00000001C00122E9: mov     rsi, [rsp+98h+arg_38]
 * 00000001C00122F1: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 00000001C00122F5: mov     rbx, [rsp+98h+arg_40]
 * 00000001C00122FD: mov     r15, rcx
 * 00000001C0012300: mov     eax, [rdx+2Ch]
 * 00000001C0012303: lea     r8d, [r12+56h]
 * 00000001C0012308: lea     ebp, [rdi+0Bh]
 * 00000001C001230B: test    al, 2
 * 00000001C001230D: jz      loc_1C0012400
 * 00000001C0012313: cmp     byte ptr [rdx+29h], 4
 * 00000001C0012317: jb      loc_1C0012400
 * 00000001C001231D: test    rbx, rbx
 * 00000001C0012320: jz      short loc_1C0012339
 * 00000001C0012322: mov     rax, rdi
 * 00000001C0012325: inc     rax
 * 00000001C0012328: cmp     [rbx+rax*2], r12w
 * 00000001C001232D: jnz     short loc_1C0012325
 * 00000001C001232F: lea     r11, ds:2[rax*2]
 * 00000001C0012337: jmp     short loc_1C001233C
 * 00000001C0012339: mov     r11, rbp
 * 00000001C001233C: test    rbx, rbx
 * 00000001C001233F: mov     r10, rbx
 * 00000001C0012342: cmovz   r10, r13
 * 00000001C0012346: test    rsi, rsi
 * 00000001C0012349: jz      short loc_1C0012362
 * 00000001C001234B: mov     rax, rdi
 * 00000001C001234E: inc     rax
 * 00000001C0012351: cmp     [rsi+rax*2], r12w
 * 00000001C0012356: jnz     short loc_1C001234E
 * 00000001C0012358: lea     r9, ds:2[rax*2]
 * 00000001C0012360: jmp     short loc_1C0012365
 * 00000001C0012362: mov     r9, rbp
 * 00000001C0012365: test    rsi, rsi
 * 00000001C0012368: mov     r8, rsi
 * 00000001C001236B: cmovz   r8, r13
 * 00000001C001236F: test    r14, r14
 * 00000001C0012372: jz      short loc_1C001238B
 * 00000001C0012374: mov     rax, rdi
 * 00000001C0012377: inc     rax
 * 00000001C001237A: cmp     [r14+rax*2], r12w
 * 00000001C001237F: jnz     short loc_1C0012377
 * 00000001C0012381: lea     rdx, ds:2[rax*2]
 * 00000001C0012389: jmp     short loc_1C001238E
 * 00000001C001238B: mov     rdx, rbp
 * 00000001C001238E: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0012395: test    r14, r14
 * 00000001C0012398: mov     [rsp+98h+var_38], r12
 * 00000001C001239D: mov     rcx, r14
 * 00000001C00123A0: mov     [rsp+98h+var_40], r11
 * 00000001C00123A5: cmovz   rcx, r13
 * 00000001C00123A9: mov     [rsp+98h+var_48], r10
 * 00000001C00123AE: mov     [rsp+98h+var_50], r9
 * 00000001C00123B3: mov     r9d, 56h ; 'V'
 * 00000001C00123B9: mov     [rsp+98h+var_58], r8
 * 00000001C00123BE: lea     r8, WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids
 * 00000001C00123C5: mov     [rsp+98h+var_60], rdx
 * 00000001C00123CA: mov     [rsp+98h+var_68], rcx
 * 00000001C00123CF: lea     rcx, [rsp+98h+arg_28]
 * 00000001C00123D7: mov     [rsp+98h+var_70], 8
 * 00000001C00123E0: lea     edx, [r9-2Bh]
 * 00000001C00123E4: mov     [rsp+98h+var_78], rcx
 * 00000001C00123E9: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00123F0: mov     rcx, [rcx+18h]
 * 00000001C00123F4: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00123FA: mov     r8d, 56h ; 'V'
 * 00000001C0012400: test    rbx, rbx
 * 00000001C0012403: jz      short loc_1C001241C
 * 00000001C0012405: mov     rax, rdi
 * 00000001C0012408: inc     rax
 * 00000001C001240B: cmp     [rbx+rax*2], r12w
 * 00000001C0012410: jnz     short loc_1C0012408
 * 00000001C0012412: lea     rcx, ds:2[rax*2]
 * 00000001C001241A: jmp     short loc_1C001241F
 * 00000001C001241C: mov     rcx, rbp
 * 00000001C001241F: test    rbx, rbx
 * 00000001C0012422: cmovz   rbx, r13
 * 00000001C0012426: test    rsi, rsi
 * 00000001C0012429: jz      short loc_1C0012442
 * 00000001C001242B: mov     rax, rdi
 * 00000001C001242E: inc     rax
 * 00000001C0012431: cmp     [rsi+rax*2], r12w
 * 00000001C0012436: jnz     short loc_1C001242E
 * 00000001C0012438: lea     rax, ds:2[rax*2]
 * 00000001C0012440: jmp     short loc_1C0012445
 * 00000001C0012442: mov     rax, rbp
 * 00000001C0012445: test    rsi, rsi
 * 00000001C0012448: cmovz   rsi, r13
 * 00000001C001244C: test    r14, r14
 * 00000001C001244F: jz      short loc_1C0012466
 * 00000001C0012451: inc     rdi
 * 00000001C0012454: cmp     [r14+rdi*2], r12w
 * 00000001C0012459: jnz     short loc_1C0012451
 * 00000001C001245B: lea     rbp, ds:2[rdi*2]
 * 00000001C0012463: test    r14, r14
 * 00000001C0012466: mov     [rsp+98h+var_30], r12
 * 00000001C001246B: lea     r9, WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids
 * 00000001C0012472: mov     [rsp+98h+var_38], rcx
 * 00000001C0012477: cmovz   r14, r13
 * 00000001C001247B: mov     [rsp+98h+var_40], rbx
 * 00000001C0012480: mov     edx, 4
 * 00000001C0012485: mov     [rsp+98h+var_48], rax
 * 00000001C001248A: mov     rcx, r15
 * 00000001C001248D: mov     [rsp+98h+var_50], rsi
 * 00000001C0012492: lea     rax, [rsp+98h+arg_28]
 * 00000001C001249A: mov     [rsp+98h+var_58], rbp
 * 00000001C001249F: mov     [rsp+98h+var_60], r14
 * 00000001C00124A4: mov     [rsp+98h+var_68], 8
 * 00000001C00124AD: mov     [rsp+98h+var_70], rax
 * 00000001C00124B2: mov     word ptr [rsp+98h+var_78], r8w
 * 00000001C00124B8: lea     r8d, [rdx-2]
 * 00000001C00124BC: call    cs:__imp_WppAutoLogTrace
 * 00000001C00124C3: nop     dword ptr [rax+rax+00h]
 * 00000001C00124C8: lea     r11, [rsp+98h+var_28]
 * 00000001C00124CD: mov     rbx, [r11+30h]
 * 00000001C00124D1: mov     rbp, [r11+38h]
 * 00000001C00124D5: mov     rsi, [r11+40h]
 * 00000001C00124D9: mov     rsp, r11
 * 00000001C00124DC: pop     r15
 * 00000001C00124DE: pop     r14
 * 00000001C00124E0: pop     r13
 * 00000001C00124E2: pop     r12
 * 00000001C00124E4: pop     rdi
 * 00000001C00124E5: retn
 */
