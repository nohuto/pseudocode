/*
 * XREFs of WPP_RECORDER_SF_qqds @ 0x1C001AC38
 * Callers:
 *     HidpStartAllPingPongs @ 0x1C000B660 (HidpStartAllPingPongs.c)
 *     HidpWaitForSignal @ 0x1C000F1CC (HidpWaitForSignal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqds @ 0x1C001AC38
 * Reason: Hex-Rays returned no pseudocode for 0x1C001AC38
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001AC38: mov     rax, rsp
 * 00000001C001AC3B: mov     [rax+8], rbx
 * 00000001C001AC3F: mov     [rax+10h], rbp
 * 00000001C001AC43: mov     [rax+18h], rsi
 * 00000001C001AC47: mov     [rax+20h], rdi
 * 00000001C001AC4B: push    r12
 * 00000001C001AC4D: push    r14
 * 00000001C001AC4F: push    r15
 * 00000001C001AC51: sub     rsp, 70h
 * 00000001C001AC55: mov     rdi, [rsp+88h+arg_40]
 * 00000001C001AC5D: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C001AC61: mov     r14d, r8d
 * 00000001C001AC64: mov     r12, rcx
 * 00000001C001AC67: mov     esi, r8d
 * 00000001C001AC6A: shr     rsi, 10h
 * 00000001C001AC6E: movzx   r15d, r9w
 * 00000001C001AC72: lea     r9, aNull; "NULL"
 * 00000001C001AC79: lea     r11d, [r14-1]
 * 00000001C001AC7D: movzx   ebp, dl
 * 00000001C001AC80: mov     r10d, r11d
 * 00000001C001AC83: and     r11d, 1Fh
 * 00000001C001AC87: shr     r10, 5
 * 00000001C001AC8B: lea     rax, [rsi+rsi*4]
 * 00000001C001AC8F: and     r10d, 7FFh
 * 00000001C001AC96: mov     ecx, r11d
 * 00000001C001AC99: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C001ACA0: lea     r8, [r10+rax*4]
 * 00000001C001ACA4: mov     eax, [r11+r8*4+2Ch]
 * 00000001C001ACA9: bt      eax, ecx
 * 00000001C001ACAC: lea     r8d, [rbx+9]
 * 00000001C001ACB0: jnb     loc_1C001AD66
 * 00000001C001ACB6: lea     r10, [rsi+rsi*4]
 * 00000001C001ACBA: add     r10, r10
 * 00000001C001ACBD: cmp     [r11+r10*8+29h], bpl
 * 00000001C001ACC2: jb      loc_1C001AD66
 * 00000001C001ACC8: test    rdi, rdi
 * 00000001C001ACCB: jz      short loc_1C001ACDE
 * 00000001C001ACCD: mov     rdx, rbx
 * 00000001C001ACD0: inc     rdx
 * 00000001C001ACD3: cmp     byte ptr [rdi+rdx], 0
 * 00000001C001ACD7: jnz     short loc_1C001ACD0
 * 00000001C001ACD9: inc     rdx
 * 00000001C001ACDC: jmp     short loc_1C001ACE3
 * 00000001C001ACDE: mov     edx, 5
 * 00000001C001ACE3: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001ACEA: test    rdi, rdi
 * 00000001C001ACED: mov     rcx, rdi
 * 00000001C001ACF0: cmovz   rcx, r9
 * 00000001C001ACF4: and     [rsp+88h+var_28], 0
 * 00000001C001ACFA: mov     [rsp+88h+var_30], rdx
 * 00000001C001ACFF: mov     r9d, r15d
 * 00000001C001AD02: mov     [rsp+88h+var_38], rcx
 * 00000001C001AD07: mov     edx, 2Bh ; '+'
 * 00000001C001AD0C: mov     [rsp+88h+var_40], 4
 * 00000001C001AD15: lea     rcx, [rsp+88h+arg_38]
 * 00000001C001AD1D: mov     [rsp+88h+var_48], rcx
 * 00000001C001AD22: lea     rcx, [rsp+88h+arg_30]
 * 00000001C001AD2A: mov     [rsp+88h+var_50], r8
 * 00000001C001AD2F: mov     [rsp+88h+var_58], rcx
 * 00000001C001AD34: lea     rcx, [rsp+88h+arg_28]
 * 00000001C001AD3C: mov     [rsp+88h+var_60], r8
 * 00000001C001AD41: mov     r8, [rsp+88h+arg_20]
 * 00000001C001AD49: mov     [rsp+88h+var_68], rcx
 * 00000001C001AD4E: mov     rcx, [r11+r10*8+18h]
 * 00000001C001AD53: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001AD59: mov     r8d, 8
 * 00000001C001AD5F: lea     r9, aNull; "NULL"
 * 00000001C001AD66: test    rdi, rdi
 * 00000001C001AD69: jz      short loc_1C001AD79
 * 00000001C001AD6B: inc     rbx
 * 00000001C001AD6E: cmp     byte ptr [rdi+rbx], 0
 * 00000001C001AD72: jnz     short loc_1C001AD6B
 * 00000001C001AD74: inc     rbx
 * 00000001C001AD77: jmp     short loc_1C001AD7E
 * 00000001C001AD79: mov     ebx, 5
 * 00000001C001AD7E: test    rdi, rdi
 * 00000001C001AD81: lea     rax, [rsp+88h+arg_38]
 * 00000001C001AD89: mov     edx, ebp
 * 00000001C001AD8B: mov     rcx, r12
 * 00000001C001AD8E: cmovz   rdi, r9
 * 00000001C001AD92: and     [rsp+88h+var_20], 0
 * 00000001C001AD98: mov     r9, [rsp+88h+arg_20]
 * 00000001C001ADA0: mov     [rsp+88h+var_28], rbx
 * 00000001C001ADA5: mov     [rsp+88h+var_30], rdi
 * 00000001C001ADAA: mov     [rsp+88h+var_38], 4
 * 00000001C001ADB3: mov     [rsp+88h+var_40], rax
 * 00000001C001ADB8: lea     rax, [rsp+88h+arg_30]
 * 00000001C001ADC0: mov     [rsp+88h+var_48], r8
 * 00000001C001ADC5: mov     [rsp+88h+var_50], rax
 * 00000001C001ADCA: lea     rax, [rsp+88h+arg_28]
 * 00000001C001ADD2: mov     [rsp+88h+var_58], r8
 * 00000001C001ADD7: mov     r8d, r14d
 * 00000001C001ADDA: mov     [rsp+88h+var_60], rax
 * 00000001C001ADDF: mov     word ptr [rsp+88h+var_68], r15w
 * 00000001C001ADE5: call    cs:__imp_WppAutoLogTrace
 * 00000001C001ADEC: nop     dword ptr [rax+rax+00h]
 * 00000001C001ADF1: lea     r11, [rsp+88h+var_18]
 * 00000001C001ADF6: mov     rbx, [r11+20h]
 * 00000001C001ADFA: mov     rbp, [r11+28h]
 * 00000001C001ADFE: mov     rsi, [r11+30h]
 * 00000001C001AE02: mov     rdi, [r11+38h]
 * 00000001C001AE06: mov     rsp, r11
 * 00000001C001AE09: pop     r15
 * 00000001C001AE0B: pop     r14
 * 00000001C001AE0D: pop     r12
 * 00000001C001AE0F: retn
 */
