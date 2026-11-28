/*
 * XREFs of WPP_SF_lSS @ 0x1C017BB44
 * Callers:
 *     EQoSpProcessOnePolicy @ 0x1C024F640 (EQoSpProcessOnePolicy.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_lSS @ 0x1C017BB44
 * Reason: Hex-Rays returned no pseudocode for 0x1C017BB44
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C017BB44: mov     [rsp+arg_18], r9d
 * 00000001C017BB49: push    rbx
 * 00000001C017BB4A: sub     rsp, 60h
 * 00000001C017BB4E: mov     r8, [rsp+68h+arg_28]
 * 00000001C017BB56: or      rax, 0FFFFFFFFFFFFFFFFh
 * 00000001C017BB5A: mov     r9, [rsp+68h+arg_20]
 * 00000001C017BB62: xor     ebx, ebx
 * 00000001C017BB64: mov     r10d, 0Ah
 * 00000001C017BB6A: test    r8, r8
 * 00000001C017BB6D: jz      short loc_1C017BB86
 * 00000001C017BB6F: mov     rdx, rax
 * 00000001C017BB72: inc     rdx
 * 00000001C017BB75: cmp     [r8+rdx*2], bx
 * 00000001C017BB7A: jnz     short loc_1C017BB72
 * 00000001C017BB7C: lea     rdx, ds:2[rdx*2]
 * 00000001C017BB84: jmp     short loc_1C017BB89
 * 00000001C017BB86: mov     rdx, r10
 * 00000001C017BB89: test    r8, r8
 * 00000001C017BB8C: lea     r11, aNull_0; "NULL"
 * 00000001C017BB93: cmovz   r8, r11
 * 00000001C017BB97: test    r9, r9
 * 00000001C017BB9A: jz      short loc_1C017BBB1
 * 00000001C017BB9C: inc     rax
 * 00000001C017BB9F: cmp     [r9+rax*2], bx
 * 00000001C017BBA4: jnz     short loc_1C017BB9C
 * 00000001C017BBA6: lea     r10, ds:2[rax*2]
 * 00000001C017BBAE: test    r9, r9
 * 00000001C017BBB1: mov     rax, cs:pfnWppTraceMessage
 * 00000001C017BBB8: cmovz   r9, r11
 * 00000001C017BBBC: mov     [rsp+68h+var_18], rbx
 * 00000001C017BBC1: mov     r11d, 48h ; 'H'
 * 00000001C017BBC7: mov     [rsp+68h+var_20], rdx
 * 00000001C017BBCC: lea     rdx, [rsp+68h+arg_18]
 * 00000001C017BBD4: mov     [rsp+68h+var_28], r8
 * 00000001C017BBD9: lea     r8, WPP_ba2bfe3175683ae9ee61295e499a65d8_Traceguids
 * 00000001C017BBE0: mov     [rsp+68h+var_30], r10
 * 00000001C017BBE5: mov     [rsp+68h+var_38], r9
 * 00000001C017BBEA: mov     r9d, r11d
 * 00000001C017BBED: mov     [rsp+68h+var_40], 4
 * 00000001C017BBF6: mov     [rsp+68h+var_48], rdx
 * 00000001C017BBFB: lea     edx, [r11-1Dh]
 * 00000001C017BBFF: call    cs:__guard_dispatch_icall_fptr
 * 00000001C017BC05: add     rsp, 60h
 * 00000001C017BC09: pop     rbx
 * 00000001C017BC0A: retn
 */
