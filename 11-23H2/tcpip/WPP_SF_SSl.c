/*
 * XREFs of WPP_SF_SSl @ 0x1C017C5F8
 * Callers:
 *     EQoSpRegistryQueryRoutineV2 @ 0x1C0250DD0 (EQoSpRegistryQueryRoutineV2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_SSl @ 0x1C017C5F8
 * Reason: Hex-Rays returned no pseudocode for 0x1C017C5F8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C017C5F8: mov     [rsp+arg_0], rbx
 * 00000001C017C5FD: push    rdi
 * 00000001C017C5FE: sub     rsp, 60h
 * 00000001C017C602: mov     r10, [rsp+68h+arg_20]
 * 00000001C017C60A: or      rax, 0FFFFFFFFFFFFFFFFh
 * 00000001C017C60E: xor     ebx, ebx
 * 00000001C017C610: mov     r11d, 0Ah
 * 00000001C017C616: test    r10, r10
 * 00000001C017C619: jz      short loc_1C017C632
 * 00000001C017C61B: mov     r8, rax
 * 00000001C017C61E: inc     r8
 * 00000001C017C621: cmp     [r10+r8*2], bx
 * 00000001C017C626: jnz     short loc_1C017C61E
 * 00000001C017C628: lea     r8, ds:2[r8*2]
 * 00000001C017C630: jmp     short loc_1C017C635
 * 00000001C017C632: mov     r8, r11
 * 00000001C017C635: test    r10, r10
 * 00000001C017C638: lea     rdi, aNull_0; "NULL"
 * 00000001C017C63F: cmovz   r10, rdi
 * 00000001C017C643: test    r9, r9
 * 00000001C017C646: jz      short loc_1C017C65D
 * 00000001C017C648: inc     rax
 * 00000001C017C64B: cmp     [r9+rax*2], bx
 * 00000001C017C650: jnz     short loc_1C017C648
 * 00000001C017C652: lea     r11, ds:2[rax*2]
 * 00000001C017C65A: test    r9, r9
 * 00000001C017C65D: mov     rax, cs:pfnWppTraceMessage
 * 00000001C017C664: cmovz   r9, rdi
 * 00000001C017C668: mov     [rsp+68h+var_18], rbx
 * 00000001C017C66D: lea     rbx, [rsp+68h+arg_28]
 * 00000001C017C675: mov     [rsp+68h+var_20], 4
 * 00000001C017C67E: mov     [rsp+68h+var_28], rbx
 * 00000001C017C683: mov     [rsp+68h+var_30], r8
 * 00000001C017C688: lea     r8, WPP_ba2bfe3175683ae9ee61295e499a65d8_Traceguids
 * 00000001C017C68F: mov     [rsp+68h+var_38], r10
 * 00000001C017C694: mov     [rsp+68h+var_40], r11
 * 00000001C017C699: mov     [rsp+68h+var_48], r9
 * 00000001C017C69E: movzx   r9d, dx
 * 00000001C017C6A2: mov     edx, 2Bh ; '+'
 * 00000001C017C6A7: call    cs:__guard_dispatch_icall_fptr
 * 00000001C017C6AD: mov     rbx, [rsp+68h+arg_0]
 * 00000001C017C6B2: add     rsp, 60h
 * 00000001C017C6B6: pop     rdi
 * 00000001C017C6B7: retn
 */
