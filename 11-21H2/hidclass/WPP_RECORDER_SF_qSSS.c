/*
 * XREFs of WPP_RECORDER_SF_qSSS @ 0x1C0012034
 * Callers:
 *     HidpWppDumpFdo @ 0x1C000CB50 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qSSS @ 0x1C0012034
 * Reason: Hex-Rays returned no pseudocode for 0x1C0012034
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0012034: mov     [rsp+arg_0], rbx
 * 00000001C0012039: mov     [rsp+arg_8], rbp
 * 00000001C001203E: mov     [rsp+arg_10], rsi
 * 00000001C0012043: push    rdi
 * 00000001C0012044: push    r12
 * 00000001C0012046: push    r13
 * 00000001C0012048: push    r14
 * 00000001C001204A: push    r15
 * 00000001C001204C: sub     rsp, 70h
 * 00000001C0012050: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C0012057: lea     r13, aNull_0; "NULL"
 * 00000001C001205E: mov     rbx, [rsp+98h+arg_40]
 * 00000001C0012066: xor     r12d, r12d
 * 00000001C0012069: mov     rsi, [rsp+98h+arg_38]
 * 00000001C0012071: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 00000001C0012075: mov     r14, [rsp+98h+arg_30]
 * 00000001C001207D: mov     r15, rcx
 * 00000001C0012080: mov     eax, [rdx+2Ch]
 * 00000001C0012083: lea     r8d, [r12+56h]
 * 00000001C0012088: lea     ebp, [rdi+0Bh]
 * 00000001C001208B: test    al, 2
 * 00000001C001208D: jz      loc_1C0012182
 * 00000001C0012093: cmp     byte ptr [rdx+29h], 4
 * 00000001C0012097: jb      loc_1C0012182
 * 00000001C001209D: test    rbx, rbx
 * 00000001C00120A0: jz      short loc_1C00120B9
 * 00000001C00120A2: mov     rax, rdi
 * 00000001C00120A5: inc     rax
 * 00000001C00120A8: cmp     [rbx+rax*2], r12w
 * 00000001C00120AD: jnz     short loc_1C00120A5
 * 00000001C00120AF: lea     r11, ds:2[rax*2]
 * 00000001C00120B7: jmp     short loc_1C00120BC
 * 00000001C00120B9: mov     r11, rbp
 * 00000001C00120BC: test    rbx, rbx
 * 00000001C00120BF: mov     r9, rbx
 * 00000001C00120C2: cmovz   r9, r13
 * 00000001C00120C6: test    rsi, rsi
 * 00000001C00120C9: jz      short loc_1C00120E2
 * 00000001C00120CB: mov     rax, rdi
 * 00000001C00120CE: inc     rax
 * 00000001C00120D1: cmp     [rsi+rax*2], r12w
 * 00000001C00120D6: jnz     short loc_1C00120CE
 * 00000001C00120D8: lea     r10, ds:2[rax*2]
 * 00000001C00120E0: jmp     short loc_1C00120E5
 * 00000001C00120E2: mov     r10, rbp
 * 00000001C00120E5: test    rsi, rsi
 * 00000001C00120E8: mov     r8, rsi
 * 00000001C00120EB: cmovz   r8, r13
 * 00000001C00120EF: test    r14, r14
 * 00000001C00120F2: jz      short loc_1C001210B
 * 00000001C00120F4: mov     rax, rdi
 * 00000001C00120F7: inc     rax
 * 00000001C00120FA: cmp     [r14+rax*2], r12w
 * 00000001C00120FF: jnz     short loc_1C00120F7
 * 00000001C0012101: lea     rdx, ds:2[rax*2]
 * 00000001C0012109: jmp     short loc_1C001210E
 * 00000001C001210B: mov     rdx, rbp
 * 00000001C001210E: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0012115: test    r14, r14
 * 00000001C0012118: mov     [rsp+98h+var_38], r12
 * 00000001C001211D: mov     rcx, r14
 * 00000001C0012120: mov     [rsp+98h+var_40], r11
 * 00000001C0012125: cmovz   rcx, r13
 * 00000001C0012129: mov     [rsp+98h+var_48], r9
 * 00000001C001212E: mov     [rsp+98h+var_50], r10
 * 00000001C0012133: mov     [rsp+98h+var_58], r8
 * 00000001C0012138: lea     r8, WPP_33212a2010d935d8acb04538133ca1fc_Traceguids
 * 00000001C001213F: mov     [rsp+98h+var_60], rdx
 * 00000001C0012144: mov     [rsp+98h+var_68], rcx
 * 00000001C0012149: lea     rcx, [rsp+98h+arg_28]
 * 00000001C0012151: mov     [rsp+98h+var_70], 8
 * 00000001C001215A: mov     [rsp+98h+var_78], rcx
 * 00000001C001215F: mov     ecx, 56h ; 'V'
 * 00000001C0012164: movzx   r9d, cx
 * 00000001C0012168: lea     edx, [rcx-2Bh]
 * 00000001C001216B: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0012172: mov     rcx, [rcx+18h]
 * 00000001C0012176: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001217C: mov     r8d, 56h ; 'V'
 * 00000001C0012182: test    rbx, rbx
 * 00000001C0012185: jz      short loc_1C001219E
 * 00000001C0012187: mov     rax, rdi
 * 00000001C001218A: inc     rax
 * 00000001C001218D: cmp     [rbx+rax*2], r12w
 * 00000001C0012192: jnz     short loc_1C001218A
 * 00000001C0012194: lea     rcx, ds:2[rax*2]
 * 00000001C001219C: jmp     short loc_1C00121A1
 * 00000001C001219E: mov     rcx, rbp
 * 00000001C00121A1: test    rbx, rbx
 * 00000001C00121A4: cmovz   rbx, r13
 * 00000001C00121A8: test    rsi, rsi
 * 00000001C00121AB: jz      short loc_1C00121C4
 * 00000001C00121AD: mov     rax, rdi
 * 00000001C00121B0: inc     rax
 * 00000001C00121B3: cmp     [rsi+rax*2], r12w
 * 00000001C00121B8: jnz     short loc_1C00121B0
 * 00000001C00121BA: lea     rax, ds:2[rax*2]
 * 00000001C00121C2: jmp     short loc_1C00121C7
 * 00000001C00121C4: mov     rax, rbp
 * 00000001C00121C7: test    rsi, rsi
 * 00000001C00121CA: cmovz   rsi, r13
 * 00000001C00121CE: test    r14, r14
 * 00000001C00121D1: jz      short loc_1C00121E8
 * 00000001C00121D3: inc     rdi
 * 00000001C00121D6: cmp     [r14+rdi*2], r12w
 * 00000001C00121DB: jnz     short loc_1C00121D3
 * 00000001C00121DD: lea     rbp, ds:2[rdi*2]
 * 00000001C00121E5: test    r14, r14
 * 00000001C00121E8: mov     [rsp+98h+var_30], r12
 * 00000001C00121ED: lea     r9, WPP_33212a2010d935d8acb04538133ca1fc_Traceguids
 * 00000001C00121F4: mov     [rsp+98h+var_38], rcx
 * 00000001C00121F9: cmovz   r14, r13
 * 00000001C00121FD: mov     [rsp+98h+var_40], rbx
 * 00000001C0012202: mov     edx, 4
 * 00000001C0012207: mov     [rsp+98h+var_48], rax
 * 00000001C001220C: mov     rcx, r15
 * 00000001C001220F: mov     [rsp+98h+var_50], rsi
 * 00000001C0012214: lea     rax, [rsp+98h+arg_28]
 * 00000001C001221C: mov     [rsp+98h+var_58], rbp
 * 00000001C0012221: mov     [rsp+98h+var_60], r14
 * 00000001C0012226: mov     [rsp+98h+var_68], 8
 * 00000001C001222F: mov     [rsp+98h+var_70], rax
 * 00000001C0012234: mov     word ptr [rsp+98h+var_78], r8w
 * 00000001C001223A: lea     r8d, [rdx-2]
 * 00000001C001223E: call    cs:__imp_WppAutoLogTrace
 * 00000001C0012245: nop     dword ptr [rax+rax+00h]
 * 00000001C001224A: lea     r11, [rsp+98h+var_28]
 * 00000001C001224F: mov     rbx, [r11+30h]
 * 00000001C0012253: mov     rbp, [r11+38h]
 * 00000001C0012257: mov     rsi, [r11+40h]
 * 00000001C001225B: mov     rsp, r11
 * 00000001C001225E: pop     r15
 * 00000001C0012260: pop     r14
 * 00000001C0012262: pop     r13
 * 00000001C0012264: pop     r12
 * 00000001C0012266: pop     rdi
 * 00000001C0012267: retn
 */
