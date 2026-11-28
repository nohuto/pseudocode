/*
 * XREFs of WPP_RECORDER_SF_qdqs @ 0x1C001D12C
 * Callers:
 *     HidpWaitForSignal @ 0x1C000F1FC (HidpWaitForSignal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqs @ 0x1C001D12C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001D12C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001D12C: mov     [rsp+arg_0], rbx
 * 00000001C001D131: mov     [rsp+arg_8], rsi
 * 00000001C001D136: mov     [rsp+arg_10], rdi
 * 00000001C001D13B: push    r12
 * 00000001C001D13D: sub     rsp, 70h
 * 00000001C001D141: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C001D148: lea     r8, aNull; "NULL"
 * 00000001C001D14F: mov     rdi, [rsp+78h+arg_40]
 * 00000001C001D157: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C001D15B: mov     rsi, rcx
 * 00000001C001D15E: mov     eax, [rdx+2Ch]
 * 00000001C001D161: lea     r9d, [rbx+4Dh]
 * 00000001C001D165: lea     r12d, [rbx+9]
 * 00000001C001D169: test    al, 2
 * 00000001C001D16B: jz      loc_1C001D21B
 * 00000001C001D171: cmp     byte ptr [rdx+29h], 2
 * 00000001C001D175: jb      loc_1C001D21B
 * 00000001C001D17B: test    rdi, rdi
 * 00000001C001D17E: jz      short loc_1C001D191
 * 00000001C001D180: mov     rcx, rbx
 * 00000001C001D183: inc     rcx
 * 00000001C001D186: cmp     byte ptr [rdi+rcx], 0
 * 00000001C001D18A: jnz     short loc_1C001D183
 * 00000001C001D18C: inc     rcx
 * 00000001C001D18F: jmp     short loc_1C001D196
 * 00000001C001D191: mov     ecx, 5
 * 00000001C001D196: test    rdi, rdi
 * 00000001C001D199: mov     rax, rdi
 * 00000001C001D19C: mov     edx, 2Bh ; '+'
 * 00000001C001D1A1: cmovz   rax, r8
 * 00000001C001D1A5: and     [rsp+78h+var_18], 0
 * 00000001C001D1AB: mov     [rsp+78h+var_20], rcx
 * 00000001C001D1B0: lea     r8, WPP_33212a2010d935d8acb04538133ca1fc_Traceguids
 * 00000001C001D1B7: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001D1BE: mov     [rsp+78h+var_28], rax
 * 00000001C001D1C3: lea     rax, [rsp+78h+arg_38]
 * 00000001C001D1CB: mov     [rsp+78h+var_30], r12
 * 00000001C001D1D0: mov     [rsp+78h+var_38], rax
 * 00000001C001D1D5: lea     rax, [rsp+78h+arg_30]
 * 00000001C001D1DD: mov     rcx, [rcx+18h]
 * 00000001C001D1E1: mov     [rsp+78h+var_40], 4
 * 00000001C001D1EA: mov     [rsp+78h+var_48], rax
 * 00000001C001D1EF: lea     rax, [rsp+78h+arg_28]
 * 00000001C001D1F7: mov     [rsp+78h+var_50], r12
 * 00000001C001D1FC: mov     [rsp+78h+var_58], rax
 * 00000001C001D201: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001D208: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001D20E: lea     r8, aNull; "NULL"
 * 00000001C001D215: mov     r9d, 4Ch ; 'L'
 * 00000001C001D21B: test    rdi, rdi
 * 00000001C001D21E: jz      short loc_1C001D22E
 * 00000001C001D220: inc     rbx
 * 00000001C001D223: cmp     byte ptr [rdi+rbx], 0
 * 00000001C001D227: jnz     short loc_1C001D220
 * 00000001C001D229: inc     rbx
 * 00000001C001D22C: jmp     short loc_1C001D233
 * 00000001C001D22E: mov     ebx, 5
 * 00000001C001D233: test    rdi, rdi
 * 00000001C001D236: lea     rax, [rsp+78h+arg_38]
 * 00000001C001D23E: mov     edx, 2
 * 00000001C001D243: mov     rcx, rsi
 * 00000001C001D246: cmovz   rdi, r8
 * 00000001C001D24A: and     [rsp+78h+var_10], 0
 * 00000001C001D250: mov     [rsp+78h+var_18], rbx
 * 00000001C001D255: mov     r8d, edx
 * 00000001C001D258: mov     [rsp+78h+var_20], rdi
 * 00000001C001D25D: mov     [rsp+78h+var_28], r12
 * 00000001C001D262: mov     [rsp+78h+var_30], rax
 * 00000001C001D267: lea     rax, [rsp+78h+arg_30]
 * 00000001C001D26F: mov     [rsp+78h+var_38], 4
 * 00000001C001D278: mov     [rsp+78h+var_40], rax
 * 00000001C001D27D: lea     rax, [rsp+78h+arg_28]
 * 00000001C001D285: mov     [rsp+78h+var_48], r12
 * 00000001C001D28A: mov     [rsp+78h+var_50], rax
 * 00000001C001D28F: mov     word ptr [rsp+78h+var_58], r9w
 * 00000001C001D295: lea     r9, WPP_33212a2010d935d8acb04538133ca1fc_Traceguids
 * 00000001C001D29C: call    cs:__imp_WppAutoLogTrace
 * 00000001C001D2A3: nop     dword ptr [rax+rax+00h]
 * 00000001C001D2A8: lea     r11, [rsp+78h+var_8]
 * 00000001C001D2AD: mov     rbx, [r11+10h]
 * 00000001C001D2B1: mov     rsi, [r11+18h]
 * 00000001C001D2B5: mov     rdi, [r11+20h]
 * 00000001C001D2B9: mov     rsp, r11
 * 00000001C001D2BC: pop     r12
 * 00000001C001D2BE: retn
 */
