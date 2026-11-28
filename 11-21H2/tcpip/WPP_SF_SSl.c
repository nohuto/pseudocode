/*
 * XREFs of WPP_SF_SSl @ 0x1C016E220
 * Callers:
 *     EQoSpRegistryQueryRoutineV2 @ 0x1C0245CA0 (EQoSpRegistryQueryRoutineV2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_SSl @ 0x1C016E220
 * Reason: Hex-Rays returned no pseudocode for 0x1C016E220
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C016E220: mov     [rsp+arg_0], rbx
 * 00000001C016E225: push    rdi
 * 00000001C016E226: sub     rsp, 60h
 * 00000001C016E22A: mov     r10, [rsp+68h+arg_20]
 * 00000001C016E232: or      rax, 0FFFFFFFFFFFFFFFFh
 * 00000001C016E236: xor     ebx, ebx
 * 00000001C016E238: mov     r11d, 0Ah
 * 00000001C016E23E: test    r10, r10
 * 00000001C016E241: jz      short loc_1C016E25A
 * 00000001C016E243: mov     r8, rax
 * 00000001C016E246: inc     r8
 * 00000001C016E249: cmp     [r10+r8*2], bx
 * 00000001C016E24E: jnz     short loc_1C016E246
 * 00000001C016E250: lea     r8, ds:2[r8*2]
 * 00000001C016E258: jmp     short loc_1C016E25D
 * 00000001C016E25A: mov     r8, r11
 * 00000001C016E25D: test    r10, r10
 * 00000001C016E260: lea     rdi, aNull_0; "NULL"
 * 00000001C016E267: cmovz   r10, rdi
 * 00000001C016E26B: test    r9, r9
 * 00000001C016E26E: jz      short loc_1C016E285
 * 00000001C016E270: inc     rax
 * 00000001C016E273: cmp     [r9+rax*2], bx
 * 00000001C016E278: jnz     short loc_1C016E270
 * 00000001C016E27A: lea     r11, ds:2[rax*2]
 * 00000001C016E282: test    r9, r9
 * 00000001C016E285: mov     rax, cs:pfnWppTraceMessage
 * 00000001C016E28C: cmovz   r9, rdi
 * 00000001C016E290: mov     [rsp+68h+var_18], rbx
 * 00000001C016E295: lea     rbx, [rsp+68h+arg_28]
 * 00000001C016E29D: mov     [rsp+68h+var_20], 4
 * 00000001C016E2A6: mov     [rsp+68h+var_28], rbx
 * 00000001C016E2AB: mov     [rsp+68h+var_30], r8
 * 00000001C016E2B0: lea     r8, WPP_ba2bfe3175683ae9ee61295e499a65d8_Traceguids
 * 00000001C016E2B7: mov     [rsp+68h+var_38], r10
 * 00000001C016E2BC: mov     [rsp+68h+var_40], r11
 * 00000001C016E2C1: mov     [rsp+68h+var_48], r9
 * 00000001C016E2C6: movzx   r9d, dx
 * 00000001C016E2CA: mov     edx, 2Bh ; '+'
 * 00000001C016E2CF: call    cs:__guard_dispatch_icall_fptr
 * 00000001C016E2D5: mov     rbx, [rsp+68h+arg_0]
 * 00000001C016E2DA: add     rsp, 60h
 * 00000001C016E2DE: pop     rdi
 * 00000001C016E2DF: retn
 */
