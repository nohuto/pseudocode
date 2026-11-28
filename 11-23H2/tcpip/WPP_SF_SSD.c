/*
 * XREFs of WPP_SF_SSD @ 0x1C01A7B5C
 * Callers:
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C01A794C (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_SSD @ 0x1C01A7B5C
 * Reason: Hex-Rays returned no pseudocode for 0x1C01A7B5C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C01A7B5C: push    rbx
 * 00000001C01A7B5E: sub     rsp, 60h
 * 00000001C01A7B62: mov     r8, [rsp+68h+arg_20]
 * 00000001C01A7B6A: or      rax, 0FFFFFFFFFFFFFFFFh
 * 00000001C01A7B6E: xor     r11d, r11d
 * 00000001C01A7B71: mov     r10d, 0Ah
 * 00000001C01A7B77: test    r8, r8
 * 00000001C01A7B7A: jz      short loc_1C01A7B93
 * 00000001C01A7B7C: mov     rdx, rax
 * 00000001C01A7B7F: inc     rdx
 * 00000001C01A7B82: cmp     [r8+rdx*2], r11w
 * 00000001C01A7B87: jnz     short loc_1C01A7B7F
 * 00000001C01A7B89: lea     rdx, ds:2[rdx*2]
 * 00000001C01A7B91: jmp     short loc_1C01A7B96
 * 00000001C01A7B93: mov     rdx, r10
 * 00000001C01A7B96: test    r8, r8
 * 00000001C01A7B99: lea     rbx, aNull_0; "NULL"
 * 00000001C01A7BA0: cmovz   r8, rbx
 * 00000001C01A7BA4: test    r9, r9
 * 00000001C01A7BA7: jz      short loc_1C01A7BBE
 * 00000001C01A7BA9: inc     rax
 * 00000001C01A7BAC: cmp     [r9+rax*2], r11w
 * 00000001C01A7BB1: jnz     short loc_1C01A7BA9
 * 00000001C01A7BB3: lea     r10, ds:2[rax*2]
 * 00000001C01A7BBB: test    r9, r9
 * 00000001C01A7BBE: mov     rax, cs:pfnWppTraceMessage
 * 00000001C01A7BC5: cmovz   r9, rbx
 * 00000001C01A7BC9: mov     [rsp+68h+var_18], r11
 * 00000001C01A7BCE: mov     ebx, 0Eh
 * 00000001C01A7BD3: mov     [rsp+68h+var_20], 4
 * 00000001C01A7BDC: lea     r11, [rsp+68h+arg_28]
 * 00000001C01A7BE4: mov     [rsp+68h+var_28], r11
 * 00000001C01A7BE9: mov     [rsp+68h+var_30], rdx
 * 00000001C01A7BEE: mov     [rsp+68h+var_38], r8
 * 00000001C01A7BF3: lea     edx, [rbx+1Dh]
 * 00000001C01A7BF6: mov     [rsp+68h+var_40], r10
 * 00000001C01A7BFB: lea     r8, WPP_82d8e56c0b7c342dc3cf14ed307a2555_Traceguids
 * 00000001C01A7C02: mov     [rsp+68h+var_48], r9
 * 00000001C01A7C07: mov     r9d, ebx
 * 00000001C01A7C0A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C01A7C10: add     rsp, 60h
 * 00000001C01A7C14: pop     rbx
 * 00000001C01A7C15: retn
 */
