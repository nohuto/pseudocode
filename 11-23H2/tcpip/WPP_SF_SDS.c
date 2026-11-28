/*
 * XREFs of WPP_SF_SDS @ 0x1C01A9D48
 * Callers:
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C02679A4 (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_SDS @ 0x1C01A9D48
 * Reason: Hex-Rays returned no pseudocode for 0x1C01A9D48
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C01A9D48: push    rbx
 * 00000001C01A9D4A: sub     rsp, 60h
 * 00000001C01A9D4E: mov     r8, [rsp+68h+arg_28]
 * 00000001C01A9D56: or      rax, 0FFFFFFFFFFFFFFFFh
 * 00000001C01A9D5A: xor     ebx, ebx
 * 00000001C01A9D5C: mov     r10d, 0Ah
 * 00000001C01A9D62: test    r8, r8
 * 00000001C01A9D65: jz      short loc_1C01A9D7E
 * 00000001C01A9D67: mov     rdx, rax
 * 00000001C01A9D6A: inc     rdx
 * 00000001C01A9D6D: cmp     [r8+rdx*2], bx
 * 00000001C01A9D72: jnz     short loc_1C01A9D6A
 * 00000001C01A9D74: lea     rdx, ds:2[rdx*2]
 * 00000001C01A9D7C: jmp     short loc_1C01A9D81
 * 00000001C01A9D7E: mov     rdx, r10
 * 00000001C01A9D81: test    r8, r8
 * 00000001C01A9D84: lea     r11, aNull_0; "NULL"
 * 00000001C01A9D8B: cmovz   r8, r11
 * 00000001C01A9D8F: test    r9, r9
 * 00000001C01A9D92: jz      short loc_1C01A9DA9
 * 00000001C01A9D94: inc     rax
 * 00000001C01A9D97: cmp     [r9+rax*2], bx
 * 00000001C01A9D9C: jnz     short loc_1C01A9D94
 * 00000001C01A9D9E: lea     r10, ds:2[rax*2]
 * 00000001C01A9DA6: test    r9, r9
 * 00000001C01A9DA9: mov     rax, cs:pfnWppTraceMessage
 * 00000001C01A9DB0: cmovz   r9, r11
 * 00000001C01A9DB4: mov     [rsp+68h+var_18], rbx
 * 00000001C01A9DB9: mov     r11d, 19h
 * 00000001C01A9DBF: mov     [rsp+68h+var_20], rdx
 * 00000001C01A9DC4: lea     rdx, [rsp+68h+arg_20]
 * 00000001C01A9DCC: mov     [rsp+68h+var_28], r8
 * 00000001C01A9DD1: lea     r8, WPP_6ca322b6e2823175c50df08dbb4ff4f0_Traceguids
 * 00000001C01A9DD8: mov     [rsp+68h+var_30], 4
 * 00000001C01A9DE1: mov     [rsp+68h+var_38], rdx
 * 00000001C01A9DE6: lea     edx, [r11+12h]
 * 00000001C01A9DEA: mov     [rsp+68h+var_40], r10
 * 00000001C01A9DEF: mov     [rsp+68h+var_48], r9
 * 00000001C01A9DF4: mov     r9d, r11d
 * 00000001C01A9DF7: call    cs:__guard_dispatch_icall_fptr
 * 00000001C01A9DFD: add     rsp, 60h
 * 00000001C01A9E01: pop     rbx
 * 00000001C01A9E02: retn
 */
