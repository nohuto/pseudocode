/*
 * XREFs of WPP_RECORDER_SF_qqLS @ 0x1C000D248
 * Callers:
 *     HidpWppDumpFdo @ 0x1C000CD40 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqLS @ 0x1C000D248
 * Reason: Hex-Rays returned no pseudocode for 0x1C000D248
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000D248: mov     rax, rsp
 * 00000001C000D24B: mov     [rax+8], rbx
 * 00000001C000D24F: mov     [rax+10h], rbp
 * 00000001C000D253: mov     [rax+18h], rsi
 * 00000001C000D257: mov     [rax+20h], rdi
 * 00000001C000D25B: push    r12
 * 00000001C000D25D: push    r13
 * 00000001C000D25F: push    r14
 * 00000001C000D261: sub     rsp, 70h
 * 00000001C000D265: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C000D26C: lea     r13, aNull_0; "NULL"
 * 00000001C000D273: mov     rbx, [rsp+88h+arg_40]
 * 00000001C000D27B: xor     r14d, r14d
 * 00000001C000D27E: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 00000001C000D282: mov     rbp, rcx
 * 00000001C000D285: mov     eax, [rdx+2Ch]
 * 00000001C000D288: lea     r8d, [r14+57h]
 * 00000001C000D28C: lea     esi, [rdi+0Bh]
 * 00000001C000D28F: lea     r12d, [r14+8]
 * 00000001C000D293: test    al, 2
 * 00000001C000D295: jnz     loc_1C001636C
 * 00000001C000D29B: test    rbx, rbx
 * 00000001C000D29E: jz      short loc_1C000D2B5
 * 00000001C000D2A0: inc     rdi
 * 00000001C000D2A3: cmp     [rbx+rdi*2], r14w
 * 00000001C000D2A8: jnz     short loc_1C000D2A0
 * 00000001C000D2AA: lea     rsi, ds:2[rdi*2]
 * 00000001C000D2B2: test    rbx, rbx
 * 00000001C000D2B5: mov     [rsp+88h+var_20], r14
 * 00000001C000D2BA: lea     rax, [rsp+88h+arg_38]
 * 00000001C000D2C2: mov     [rsp+88h+var_28], rsi
 * 00000001C000D2C7: lea     r9, WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids
 * 00000001C000D2CE: cmovz   rbx, r13
 * 00000001C000D2D2: mov     edx, 4
 * 00000001C000D2D7: mov     [rsp+88h+var_30], rbx
 * 00000001C000D2DC: mov     rcx, rbp
 * 00000001C000D2DF: mov     [rsp+88h+var_38], 4
 * 00000001C000D2E8: mov     [rsp+88h+var_40], rax
 * 00000001C000D2ED: lea     rax, [rsp+88h+arg_30]
 * 00000001C000D2F5: mov     [rsp+88h+var_48], r12
 * 00000001C000D2FA: mov     [rsp+88h+var_50], rax
 * 00000001C000D2FF: lea     rax, [rsp+88h+arg_28]
 * 00000001C000D307: mov     [rsp+88h+var_58], r12
 * 00000001C000D30C: mov     [rsp+88h+var_60], rax
 * 00000001C000D311: mov     word ptr [rsp+88h+var_68], r8w
 * 00000001C000D317: lea     r8d, [rdx-2]
 * 00000001C000D31B: call    cs:__imp_WppAutoLogTrace
 * 00000001C000D322: nop     dword ptr [rax+rax+00h]
 * 00000001C000D327: lea     r11, [rsp+88h+var_18]
 * 00000001C000D32C: mov     rbx, [r11+20h]
 * 00000001C000D330: mov     rbp, [r11+28h]
 * 00000001C000D334: mov     rsi, [r11+30h]
 * 00000001C000D338: mov     rdi, [r11+38h]
 * 00000001C000D33C: mov     rsp, r11
 * 00000001C000D33F: pop     r14
 * 00000001C000D341: pop     r13
 * 00000001C000D343: pop     r12
 * 00000001C000D345: retn
 * 00000001C001636C: cmp     byte ptr [rdx+29h], 4
 * 00000001C0016370: jb      loc_1C000D29B
 * 00000001C0016376: test    rbx, rbx
 * 00000001C0016379: jz      short loc_1C0016392
 * 00000001C001637B: mov     rax, rdi
 * 00000001C001637E: inc     rax
 * 00000001C0016381: cmp     [rbx+rax*2], r14w
 * 00000001C0016386: jnz     short loc_1C001637E
 * 00000001C0016388: lea     rcx, ds:2[rax*2]
 * 00000001C0016390: jmp     short loc_1C0016395
 * 00000001C0016392: mov     rcx, rsi
 * 00000001C0016395: mov     [rsp+88h+var_28], r14
 * 00000001C001639A: test    rbx, rbx
 * 00000001C001639D: mov     [rsp+88h+var_30], rcx
 * 00000001C00163A2: mov     r9d, r8d
 * 00000001C00163A5: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00163AC: lea     r8, WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids
 * 00000001C00163B3: mov     rax, rbx
 * 00000001C00163B6: mov     edx, 2Bh ; '+'
 * 00000001C00163BB: cmovz   rax, r13
 * 00000001C00163BF: mov     [rsp+88h+var_38], rax
 * 00000001C00163C4: lea     rax, [rsp+88h+arg_38]
 * 00000001C00163CC: mov     rcx, [rcx+18h]
 * 00000001C00163D0: mov     [rsp+88h+var_40], 4
 * 00000001C00163D9: mov     [rsp+88h+var_48], rax
 * 00000001C00163DE: lea     rax, [rsp+88h+arg_30]
 * 00000001C00163E6: mov     [rsp+88h+var_50], r12
 * 00000001C00163EB: mov     [rsp+88h+var_58], rax
 * 00000001C00163F0: lea     rax, [rsp+88h+arg_28]
 * 00000001C00163F8: mov     [rsp+88h+var_60], r12
 * 00000001C00163FD: mov     [rsp+88h+var_68], rax
 * 00000001C0016402: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0016409: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001640F: mov     r8d, 57h ; 'W'
 * 00000001C0016415: jmp     loc_1C000D29B
 */
