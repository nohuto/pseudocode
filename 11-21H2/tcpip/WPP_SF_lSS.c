/*
 * XREFs of WPP_SF_lSS @ 0x1C016E42C
 * Callers:
 *     EQoSpProcessOnePolicy @ 0x1C0245514 (EQoSpProcessOnePolicy.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_lSS @ 0x1C016E42C
 * Reason: Hex-Rays returned no pseudocode for 0x1C016E42C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C016E42C: mov     [rsp+arg_18], r9d
 * 00000001C016E431: push    rbx
 * 00000001C016E432: sub     rsp, 60h
 * 00000001C016E436: mov     r8, [rsp+68h+arg_28]
 * 00000001C016E43E: or      rax, 0FFFFFFFFFFFFFFFFh
 * 00000001C016E442: xor     ebx, ebx
 * 00000001C016E444: mov     r10, rcx
 * 00000001C016E447: mov     r9d, 0Ah
 * 00000001C016E44D: test    r8, r8
 * 00000001C016E450: jz      short loc_1C016E469
 * 00000001C016E452: mov     rdx, rax
 * 00000001C016E455: inc     rdx
 * 00000001C016E458: cmp     [r8+rdx*2], bx
 * 00000001C016E45D: jnz     short loc_1C016E455
 * 00000001C016E45F: lea     rdx, ds:2[rdx*2]
 * 00000001C016E467: jmp     short loc_1C016E46C
 * 00000001C016E469: mov     rdx, r9
 * 00000001C016E46C: mov     rcx, [rsp+68h+arg_20]
 * 00000001C016E474: lea     r11, aNull_0; "NULL"
 * 00000001C016E47B: test    r8, r8
 * 00000001C016E47E: cmovz   r8, r11
 * 00000001C016E482: test    rcx, rcx
 * 00000001C016E485: jz      short loc_1C016E49B
 * 00000001C016E487: inc     rax
 * 00000001C016E48A: cmp     [rcx+rax*2], bx
 * 00000001C016E48E: jnz     short loc_1C016E487
 * 00000001C016E490: lea     r9, ds:2[rax*2]
 * 00000001C016E498: test    rcx, rcx
 * 00000001C016E49B: mov     rax, cs:pfnWppTraceMessage
 * 00000001C016E4A2: cmovz   rcx, r11
 * 00000001C016E4A6: mov     [rsp+68h+var_18], rbx
 * 00000001C016E4AB: mov     r11d, 48h ; 'H'
 * 00000001C016E4B1: mov     [rsp+68h+var_20], rdx
 * 00000001C016E4B6: mov     [rsp+68h+var_28], r8
 * 00000001C016E4BB: lea     r8, WPP_ba2bfe3175683ae9ee61295e499a65d8_Traceguids
 * 00000001C016E4C2: mov     [rsp+68h+var_30], r9
 * 00000001C016E4C7: mov     [rsp+68h+var_38], rcx
 * 00000001C016E4CC: lea     edx, [r11-1Dh]
 * 00000001C016E4D0: lea     rcx, [rsp+68h+arg_18]
 * 00000001C016E4D8: mov     [rsp+68h+var_40], 4
 * 00000001C016E4E1: mov     [rsp+68h+var_48], rcx
 * 00000001C016E4E6: mov     rcx, r10
 * 00000001C016E4E9: movzx   r9d, r11w
 * 00000001C016E4ED: call    cs:__guard_dispatch_icall_fptr
 * 00000001C016E4F3: add     rsp, 60h
 * 00000001C016E4F7: pop     rbx
 * 00000001C016E4F8: retn
 */
