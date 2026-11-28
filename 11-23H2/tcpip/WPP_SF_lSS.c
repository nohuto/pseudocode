/*
 * XREFs of WPP_SF_lSS @ 0x1C017C804
 * Callers:
 *     EQoSpProcessOnePolicy @ 0x1C0250640 (EQoSpProcessOnePolicy.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_lSS @ 0x1C017C804
 * Reason: Hex-Rays returned no pseudocode for 0x1C017C804
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C017C804: mov     [rsp+arg_18], r9d
 * 00000001C017C809: push    rbx
 * 00000001C017C80A: sub     rsp, 60h
 * 00000001C017C80E: mov     r8, [rsp+68h+arg_28]
 * 00000001C017C816: or      rax, 0FFFFFFFFFFFFFFFFh
 * 00000001C017C81A: mov     r9, [rsp+68h+arg_20]
 * 00000001C017C822: xor     ebx, ebx
 * 00000001C017C824: mov     r10d, 0Ah
 * 00000001C017C82A: test    r8, r8
 * 00000001C017C82D: jz      short loc_1C017C846
 * 00000001C017C82F: mov     rdx, rax
 * 00000001C017C832: inc     rdx
 * 00000001C017C835: cmp     [r8+rdx*2], bx
 * 00000001C017C83A: jnz     short loc_1C017C832
 * 00000001C017C83C: lea     rdx, ds:2[rdx*2]
 * 00000001C017C844: jmp     short loc_1C017C849
 * 00000001C017C846: mov     rdx, r10
 * 00000001C017C849: test    r8, r8
 * 00000001C017C84C: lea     r11, aNull_0; "NULL"
 * 00000001C017C853: cmovz   r8, r11
 * 00000001C017C857: test    r9, r9
 * 00000001C017C85A: jz      short loc_1C017C871
 * 00000001C017C85C: inc     rax
 * 00000001C017C85F: cmp     [r9+rax*2], bx
 * 00000001C017C864: jnz     short loc_1C017C85C
 * 00000001C017C866: lea     r10, ds:2[rax*2]
 * 00000001C017C86E: test    r9, r9
 * 00000001C017C871: mov     rax, cs:pfnWppTraceMessage
 * 00000001C017C878: cmovz   r9, r11
 * 00000001C017C87C: mov     [rsp+68h+var_18], rbx
 * 00000001C017C881: mov     r11d, 48h ; 'H'
 * 00000001C017C887: mov     [rsp+68h+var_20], rdx
 * 00000001C017C88C: lea     rdx, [rsp+68h+arg_18]
 * 00000001C017C894: mov     [rsp+68h+var_28], r8
 * 00000001C017C899: lea     r8, WPP_ba2bfe3175683ae9ee61295e499a65d8_Traceguids
 * 00000001C017C8A0: mov     [rsp+68h+var_30], r10
 * 00000001C017C8A5: mov     [rsp+68h+var_38], r9
 * 00000001C017C8AA: mov     r9d, r11d
 * 00000001C017C8AD: mov     [rsp+68h+var_40], 4
 * 00000001C017C8B6: mov     [rsp+68h+var_48], rdx
 * 00000001C017C8BB: lea     edx, [r11-1Dh]
 * 00000001C017C8BF: call    cs:__guard_dispatch_icall_fptr
 * 00000001C017C8C5: add     rsp, 60h
 * 00000001C017C8C9: pop     rbx
 * 00000001C017C8CA: retn
 */
