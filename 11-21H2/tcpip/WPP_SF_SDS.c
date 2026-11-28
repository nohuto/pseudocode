/*
 * XREFs of WPP_SF_SDS @ 0x1C019BB94
 * Callers:
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C025C32C (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_SDS @ 0x1C019BB94
 * Reason: Hex-Rays returned no pseudocode for 0x1C019BB94
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C019BB94: push    rbx
 * 00000001C019BB96: sub     rsp, 60h
 * 00000001C019BB9A: mov     rdx, [rsp+68h+arg_28]
 * 00000001C019BBA2: or      rax, 0FFFFFFFFFFFFFFFFh
 * 00000001C019BBA6: xor     ebx, ebx
 * 00000001C019BBA8: mov     r10d, 0Ah
 * 00000001C019BBAE: test    rdx, rdx
 * 00000001C019BBB1: jz      short loc_1C019BBCA
 * 00000001C019BBB3: mov     r8, rax
 * 00000001C019BBB6: inc     r8
 * 00000001C019BBB9: cmp     [rdx+r8*2], bx
 * 00000001C019BBBE: jnz     short loc_1C019BBB6
 * 00000001C019BBC0: lea     r8, ds:2[r8*2]
 * 00000001C019BBC8: jmp     short loc_1C019BBCD
 * 00000001C019BBCA: mov     r8, r10
 * 00000001C019BBCD: test    rdx, rdx
 * 00000001C019BBD0: lea     r11, aNull_0; "NULL"
 * 00000001C019BBD7: cmovz   rdx, r11
 * 00000001C019BBDB: test    r9, r9
 * 00000001C019BBDE: jz      short loc_1C019BBF5
 * 00000001C019BBE0: inc     rax
 * 00000001C019BBE3: cmp     [r9+rax*2], bx
 * 00000001C019BBE8: jnz     short loc_1C019BBE0
 * 00000001C019BBEA: lea     r10, ds:2[rax*2]
 * 00000001C019BBF2: test    r9, r9
 * 00000001C019BBF5: mov     rax, cs:pfnWppTraceMessage
 * 00000001C019BBFC: cmovz   r9, r11
 * 00000001C019BC00: mov     [rsp+68h+var_18], rbx
 * 00000001C019BC05: mov     r11d, 19h
 * 00000001C019BC0B: mov     [rsp+68h+var_20], r8
 * 00000001C019BC10: lea     r8, WPP_6affa355a5233ad36bb1e3264d98d4c2_Traceguids
 * 00000001C019BC17: mov     [rsp+68h+var_28], rdx
 * 00000001C019BC1C: lea     rdx, [rsp+68h+arg_20]
 * 00000001C019BC24: mov     [rsp+68h+var_30], 4
 * 00000001C019BC2D: mov     [rsp+68h+var_38], rdx
 * 00000001C019BC32: lea     edx, [r11+12h]
 * 00000001C019BC36: mov     [rsp+68h+var_40], r10
 * 00000001C019BC3B: mov     [rsp+68h+var_48], r9
 * 00000001C019BC40: movzx   r9d, r11w
 * 00000001C019BC44: call    cs:__guard_dispatch_icall_fptr
 * 00000001C019BC4A: add     rsp, 60h
 * 00000001C019BC4E: pop     rbx
 * 00000001C019BC4F: retn
 */
