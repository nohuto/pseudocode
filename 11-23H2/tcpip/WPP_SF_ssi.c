/*
 * XREFs of WPP_SF_ssi @ 0x1C01A7224
 * Callers:
 *     IPSecTraceTokens @ 0x1C025E738 (IPSecTraceTokens.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_ssi @ 0x1C01A7224
 * Reason: Hex-Rays returned no pseudocode for 0x1C01A7224
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C01A7224: push    rbx
 * 00000001C01A7226: sub     rsp, 60h
 * 00000001C01A722A: mov     r10, [rsp+68h+arg_20]
 * 00000001C01A7232: or      rdx, 0FFFFFFFFFFFFFFFFh
 * 00000001C01A7236: xor     r11d, r11d
 * 00000001C01A7239: mov     eax, 5
 * 00000001C01A723E: test    r10, r10
 * 00000001C01A7241: jz      short loc_1C01A7254
 * 00000001C01A7243: mov     r8, rdx
 * 00000001C01A7246: inc     r8
 * 00000001C01A7249: cmp     [r10+r8], r11b
 * 00000001C01A724D: jnz     short loc_1C01A7246
 * 00000001C01A724F: inc     r8
 * 00000001C01A7252: jmp     short loc_1C01A7257
 * 00000001C01A7254: mov     r8, rax
 * 00000001C01A7257: test    r10, r10
 * 00000001C01A725A: lea     rbx, aNull; "NULL"
 * 00000001C01A7261: cmovz   r10, rbx
 * 00000001C01A7265: test    r9, r9
 * 00000001C01A7268: jz      short loc_1C01A7278
 * 00000001C01A726A: inc     rdx
 * 00000001C01A726D: cmp     [r9+rdx], r11b
 * 00000001C01A7271: jnz     short loc_1C01A726A
 * 00000001C01A7273: inc     rdx
 * 00000001C01A7276: jmp     short loc_1C01A727B
 * 00000001C01A7278: mov     rdx, rax
 * 00000001C01A727B: mov     rax, cs:pfnWppTraceMessage
 * 00000001C01A7282: test    r9, r9
 * 00000001C01A7285: mov     [rsp+68h+var_18], r11
 * 00000001C01A728A: lea     r11, [rsp+68h+arg_28]
 * 00000001C01A7292: mov     [rsp+68h+var_20], 8
 * 00000001C01A729B: cmovz   r9, rbx
 * 00000001C01A729F: mov     [rsp+68h+var_28], r11
 * 00000001C01A72A4: mov     ebx, 11h
 * 00000001C01A72A9: mov     [rsp+68h+var_30], r8
 * 00000001C01A72AE: lea     r8, WPP_0fdae07fc5a33a6b3919493c6b65de19_Traceguids
 * 00000001C01A72B5: mov     [rsp+68h+var_38], r10
 * 00000001C01A72BA: mov     [rsp+68h+var_40], rdx
 * 00000001C01A72BF: mov     [rsp+68h+var_48], r9
 * 00000001C01A72C4: lea     edx, [rbx+1Ah]
 * 00000001C01A72C7: mov     r9d, ebx
 * 00000001C01A72CA: call    cs:__guard_dispatch_icall_fptr
 * 00000001C01A72D0: add     rsp, 60h
 * 00000001C01A72D4: pop     rbx
 * 00000001C01A72D5: retn
 */
