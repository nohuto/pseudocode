/*
 * XREFs of WPP_RECORDER_SF_qSS @ 0x1C00120E4
 * Callers:
 *     HidpWppDumpFdo @ 0x1C000CD40 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qSS @ 0x1C00120E4
 * Reason: Hex-Rays returned no pseudocode for 0x1C00120E4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00120E4: mov     rax, rsp
 * 00000001C00120E7: mov     [rax+8], rbx
 * 00000001C00120EB: mov     [rax+10h], rbp
 * 00000001C00120EF: mov     [rax+18h], rsi
 * 00000001C00120F3: mov     [rax+20h], rdi
 * 00000001C00120F7: push    r12
 * 00000001C00120F9: push    r14
 * 00000001C00120FB: push    r15
 * 00000001C00120FD: sub     rsp, 60h
 * 00000001C0012101: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C0012108: lea     r12, aNull_0; "NULL"
 * 00000001C001210F: mov     rsi, [rsp+78h+arg_30]
 * 00000001C0012117: xor     r15d, r15d
 * 00000001C001211A: mov     rbx, [rsp+78h+arg_38]
 * 00000001C0012122: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 00000001C0012126: mov     r14, rcx
 * 00000001C0012129: mov     eax, [rdx+2Ch]
 * 00000001C001212C: lea     r10d, [r15+55h]
 * 00000001C0012130: lea     ebp, [rdi+0Bh]
 * 00000001C0012133: test    al, 2
 * 00000001C0012135: jz      loc_1C00121F3
 * 00000001C001213B: cmp     byte ptr [rdx+29h], 4
 * 00000001C001213F: jb      loc_1C00121F3
 * 00000001C0012145: test    rbx, rbx
 * 00000001C0012148: jz      short loc_1C0012161
 * 00000001C001214A: mov     rax, rdi
 * 00000001C001214D: inc     rax
 * 00000001C0012150: cmp     [rbx+rax*2], r15w
 * 00000001C0012155: jnz     short loc_1C001214D
 * 00000001C0012157: lea     r9, ds:2[rax*2]
 * 00000001C001215F: jmp     short loc_1C0012164
 * 00000001C0012161: mov     r9, rbp
 * 00000001C0012164: test    rbx, rbx
 * 00000001C0012167: mov     rdx, rbx
 * 00000001C001216A: cmovz   rdx, r12
 * 00000001C001216E: test    rsi, rsi
 * 00000001C0012171: jz      short loc_1C001218A
 * 00000001C0012173: mov     rax, rdi
 * 00000001C0012176: inc     rax
 * 00000001C0012179: cmp     [rsi+rax*2], r15w
 * 00000001C001217E: jnz     short loc_1C0012176
 * 00000001C0012180: lea     r8, ds:2[rax*2]
 * 00000001C0012188: jmp     short loc_1C001218D
 * 00000001C001218A: mov     r8, rbp
 * 00000001C001218D: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0012194: test    rsi, rsi
 * 00000001C0012197: mov     [rsp+78h+var_28], r15
 * 00000001C001219C: mov     rcx, rsi
 * 00000001C001219F: mov     [rsp+78h+var_30], r9
 * 00000001C00121A4: cmovz   rcx, r12
 * 00000001C00121A8: mov     [rsp+78h+var_38], rdx
 * 00000001C00121AD: mov     r9d, r10d
 * 00000001C00121B0: mov     [rsp+78h+var_40], r8
 * 00000001C00121B5: mov     edx, 2Bh ; '+'
 * 00000001C00121BA: mov     [rsp+78h+var_48], rcx
 * 00000001C00121BF: lea     r8, WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids
 * 00000001C00121C6: lea     rcx, [rsp+78h+arg_28]
 * 00000001C00121CE: mov     [rsp+78h+var_50], 8
 * 00000001C00121D7: mov     [rsp+78h+var_58], rcx
 * 00000001C00121DC: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00121E3: mov     rcx, [rcx+18h]
 * 00000001C00121E7: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00121ED: mov     r10d, 55h ; 'U'
 * 00000001C00121F3: test    rbx, rbx
 * 00000001C00121F6: jz      short loc_1C001220F
 * 00000001C00121F8: mov     rax, rdi
 * 00000001C00121FB: inc     rax
 * 00000001C00121FE: cmp     [rbx+rax*2], r15w
 * 00000001C0012203: jnz     short loc_1C00121FB
 * 00000001C0012205: lea     rax, ds:2[rax*2]
 * 00000001C001220D: jmp     short loc_1C0012212
 * 00000001C001220F: mov     rax, rbp
 * 00000001C0012212: test    rbx, rbx
 * 00000001C0012215: cmovz   rbx, r12
 * 00000001C0012219: test    rsi, rsi
 * 00000001C001221C: jz      short loc_1C0012233
 * 00000001C001221E: inc     rdi
 * 00000001C0012221: cmp     [rsi+rdi*2], r15w
 * 00000001C0012226: jnz     short loc_1C001221E
 * 00000001C0012228: lea     rbp, ds:2[rdi*2]
 * 00000001C0012230: test    rsi, rsi
 * 00000001C0012233: mov     [rsp+78h+var_20], r15
 * 00000001C0012238: lea     r9, WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids
 * 00000001C001223F: mov     [rsp+78h+var_28], rax
 * 00000001C0012244: mov     edx, 4
 * 00000001C0012249: mov     [rsp+78h+var_30], rbx
 * 00000001C001224E: lea     rax, [rsp+78h+arg_28]
 * 00000001C0012256: mov     [rsp+78h+var_38], rbp
 * 00000001C001225B: cmovz   rsi, r12
 * 00000001C001225F: mov     [rsp+78h+var_40], rsi
 * 00000001C0012264: mov     rcx, r14
 * 00000001C0012267: mov     [rsp+78h+var_48], 8
 * 00000001C0012270: lea     r8d, [rdx-2]
 * 00000001C0012274: mov     [rsp+78h+var_50], rax
 * 00000001C0012279: mov     word ptr [rsp+78h+var_58], r10w
 * 00000001C001227F: call    cs:__imp_WppAutoLogTrace
 * 00000001C0012286: nop     dword ptr [rax+rax+00h]
 * 00000001C001228B: lea     r11, [rsp+78h+var_18]
 * 00000001C0012290: mov     rbx, [r11+20h]
 * 00000001C0012294: mov     rbp, [r11+28h]
 * 00000001C0012298: mov     rsi, [r11+30h]
 * 00000001C001229C: mov     rdi, [r11+38h]
 * 00000001C00122A0: mov     rsp, r11
 * 00000001C00122A3: pop     r15
 * 00000001C00122A5: pop     r14
 * 00000001C00122A7: pop     r12
 * 00000001C00122A9: retn
 */
