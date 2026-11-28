/*
 * XREFs of WPP_SF_ssi @ 0x1C01A63A4
 * Callers:
 *     IPSecTraceTokens @ 0x1C025D738 (IPSecTraceTokens.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_ssi @ 0x1C01A63A4
 * Reason: Hex-Rays returned no pseudocode for 0x1C01A63A4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C01A63A4: push    rbx
 * 00000001C01A63A6: sub     rsp, 60h
 * 00000001C01A63AA: mov     r10, [rsp+68h+arg_20]
 * 00000001C01A63B2: or      rdx, 0FFFFFFFFFFFFFFFFh
 * 00000001C01A63B6: xor     r11d, r11d
 * 00000001C01A63B9: mov     eax, 5
 * 00000001C01A63BE: test    r10, r10
 * 00000001C01A63C1: jz      short loc_1C01A63D4
 * 00000001C01A63C3: mov     r8, rdx
 * 00000001C01A63C6: inc     r8
 * 00000001C01A63C9: cmp     [r10+r8], r11b
 * 00000001C01A63CD: jnz     short loc_1C01A63C6
 * 00000001C01A63CF: inc     r8
 * 00000001C01A63D2: jmp     short loc_1C01A63D7
 * 00000001C01A63D4: mov     r8, rax
 * 00000001C01A63D7: test    r10, r10
 * 00000001C01A63DA: lea     rbx, aNull; "NULL"
 * 00000001C01A63E1: cmovz   r10, rbx
 * 00000001C01A63E5: test    r9, r9
 * 00000001C01A63E8: jz      short loc_1C01A63F8
 * 00000001C01A63EA: inc     rdx
 * 00000001C01A63ED: cmp     [r9+rdx], r11b
 * 00000001C01A63F1: jnz     short loc_1C01A63EA
 * 00000001C01A63F3: inc     rdx
 * 00000001C01A63F6: jmp     short loc_1C01A63FB
 * 00000001C01A63F8: mov     rdx, rax
 * 00000001C01A63FB: mov     rax, cs:pfnWppTraceMessage
 * 00000001C01A6402: test    r9, r9
 * 00000001C01A6405: mov     [rsp+68h+var_18], r11
 * 00000001C01A640A: lea     r11, [rsp+68h+arg_28]
 * 00000001C01A6412: mov     [rsp+68h+var_20], 8
 * 00000001C01A641B: cmovz   r9, rbx
 * 00000001C01A641F: mov     [rsp+68h+var_28], r11
 * 00000001C01A6424: mov     ebx, 11h
 * 00000001C01A6429: mov     [rsp+68h+var_30], r8
 * 00000001C01A642E: lea     r8, WPP_0fdae07fc5a33a6b3919493c6b65de19_Traceguids
 * 00000001C01A6435: mov     [rsp+68h+var_38], r10
 * 00000001C01A643A: mov     [rsp+68h+var_40], rdx
 * 00000001C01A643F: mov     [rsp+68h+var_48], r9
 * 00000001C01A6444: lea     edx, [rbx+1Ah]
 * 00000001C01A6447: mov     r9d, ebx
 * 00000001C01A644A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C01A6450: add     rsp, 60h
 * 00000001C01A6454: pop     rbx
 * 00000001C01A6455: retn
 */
