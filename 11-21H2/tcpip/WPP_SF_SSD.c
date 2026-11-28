/*
 * XREFs of WPP_SF_SSD @ 0x1C01999FC
 * Callers:
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C0199820 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_SSD @ 0x1C01999FC
 * Reason: Hex-Rays returned no pseudocode for 0x1C01999FC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C01999FC: push    rbx
 * 00000001C01999FE: sub     rsp, 60h
 * 00000001C0199A02: mov     rdx, [rsp+68h+arg_20]
 * 00000001C0199A0A: or      rax, 0FFFFFFFFFFFFFFFFh
 * 00000001C0199A0E: xor     r11d, r11d
 * 00000001C0199A11: mov     r10d, 0Ah
 * 00000001C0199A17: test    rdx, rdx
 * 00000001C0199A1A: jz      short loc_1C0199A33
 * 00000001C0199A1C: mov     r8, rax
 * 00000001C0199A1F: inc     r8
 * 00000001C0199A22: cmp     [rdx+r8*2], r11w
 * 00000001C0199A27: jnz     short loc_1C0199A1F
 * 00000001C0199A29: lea     r8, ds:2[r8*2]
 * 00000001C0199A31: jmp     short loc_1C0199A36
 * 00000001C0199A33: mov     r8, r10
 * 00000001C0199A36: test    rdx, rdx
 * 00000001C0199A39: lea     rbx, aNull_0; "NULL"
 * 00000001C0199A40: cmovz   rdx, rbx
 * 00000001C0199A44: test    r9, r9
 * 00000001C0199A47: jz      short loc_1C0199A5E
 * 00000001C0199A49: inc     rax
 * 00000001C0199A4C: cmp     [r9+rax*2], r11w
 * 00000001C0199A51: jnz     short loc_1C0199A49
 * 00000001C0199A53: lea     r10, ds:2[rax*2]
 * 00000001C0199A5B: test    r9, r9
 * 00000001C0199A5E: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0199A65: cmovz   r9, rbx
 * 00000001C0199A69: mov     [rsp+68h+var_18], r11
 * 00000001C0199A6E: mov     ebx, 0Eh
 * 00000001C0199A73: mov     [rsp+68h+var_20], 4
 * 00000001C0199A7C: lea     r11, [rsp+68h+arg_28]
 * 00000001C0199A84: mov     [rsp+68h+var_28], r11
 * 00000001C0199A89: mov     [rsp+68h+var_30], r8
 * 00000001C0199A8E: lea     r8, WPP_ce0a94cadcc83a2289c5888d49a7d9f6_Traceguids
 * 00000001C0199A95: mov     [rsp+68h+var_38], rdx
 * 00000001C0199A9A: lea     edx, [rbx+1Dh]
 * 00000001C0199A9D: mov     [rsp+68h+var_40], r10
 * 00000001C0199AA2: mov     [rsp+68h+var_48], r9
 * 00000001C0199AA7: movzx   r9d, bx
 * 00000001C0199AAB: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0199AB1: add     rsp, 60h
 * 00000001C0199AB5: pop     rbx
 * 00000001C0199AB6: retn
 */
