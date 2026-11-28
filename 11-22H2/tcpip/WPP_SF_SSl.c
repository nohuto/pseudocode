/*
 * XREFs of WPP_SF_SSl @ 0x1C017B938
 * Callers:
 *     EQoSpRegistryQueryRoutineV2 @ 0x1C024FDD0 (EQoSpRegistryQueryRoutineV2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_SSl @ 0x1C017B938
 * Reason: Hex-Rays returned no pseudocode for 0x1C017B938
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C017B938: mov     [rsp+arg_0], rbx
 * 00000001C017B93D: push    rdi
 * 00000001C017B93E: sub     rsp, 60h
 * 00000001C017B942: mov     r10, [rsp+68h+arg_20]
 * 00000001C017B94A: or      rax, 0FFFFFFFFFFFFFFFFh
 * 00000001C017B94E: xor     ebx, ebx
 * 00000001C017B950: mov     r11d, 0Ah
 * 00000001C017B956: test    r10, r10
 * 00000001C017B959: jz      short loc_1C017B972
 * 00000001C017B95B: mov     r8, rax
 * 00000001C017B95E: inc     r8
 * 00000001C017B961: cmp     [r10+r8*2], bx
 * 00000001C017B966: jnz     short loc_1C017B95E
 * 00000001C017B968: lea     r8, ds:2[r8*2]
 * 00000001C017B970: jmp     short loc_1C017B975
 * 00000001C017B972: mov     r8, r11
 * 00000001C017B975: test    r10, r10
 * 00000001C017B978: lea     rdi, aNull_0; "NULL"
 * 00000001C017B97F: cmovz   r10, rdi
 * 00000001C017B983: test    r9, r9
 * 00000001C017B986: jz      short loc_1C017B99D
 * 00000001C017B988: inc     rax
 * 00000001C017B98B: cmp     [r9+rax*2], bx
 * 00000001C017B990: jnz     short loc_1C017B988
 * 00000001C017B992: lea     r11, ds:2[rax*2]
 * 00000001C017B99A: test    r9, r9
 * 00000001C017B99D: mov     rax, cs:pfnWppTraceMessage
 * 00000001C017B9A4: cmovz   r9, rdi
 * 00000001C017B9A8: mov     [rsp+68h+var_18], rbx
 * 00000001C017B9AD: lea     rbx, [rsp+68h+arg_28]
 * 00000001C017B9B5: mov     [rsp+68h+var_20], 4
 * 00000001C017B9BE: mov     [rsp+68h+var_28], rbx
 * 00000001C017B9C3: mov     [rsp+68h+var_30], r8
 * 00000001C017B9C8: lea     r8, WPP_ba2bfe3175683ae9ee61295e499a65d8_Traceguids
 * 00000001C017B9CF: mov     [rsp+68h+var_38], r10
 * 00000001C017B9D4: mov     [rsp+68h+var_40], r11
 * 00000001C017B9D9: mov     [rsp+68h+var_48], r9
 * 00000001C017B9DE: movzx   r9d, dx
 * 00000001C017B9E2: mov     edx, 2Bh ; '+'
 * 00000001C017B9E7: call    cs:__guard_dispatch_icall_fptr
 * 00000001C017B9ED: mov     rbx, [rsp+68h+arg_0]
 * 00000001C017B9F2: add     rsp, 60h
 * 00000001C017B9F6: pop     rdi
 * 00000001C017B9F7: retn
 */
