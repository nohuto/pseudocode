/*
 * XREFs of WPP_SF_SDS @ 0x1C01A8E98
 * Callers:
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C0266974 (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_SDS @ 0x1C01A8E98
 * Reason: Hex-Rays returned no pseudocode for 0x1C01A8E98
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C01A8E98: push    rbx
 * 00000001C01A8E9A: sub     rsp, 60h
 * 00000001C01A8E9E: mov     r8, [rsp+68h+arg_28]
 * 00000001C01A8EA6: or      rax, 0FFFFFFFFFFFFFFFFh
 * 00000001C01A8EAA: xor     ebx, ebx
 * 00000001C01A8EAC: mov     r10d, 0Ah
 * 00000001C01A8EB2: test    r8, r8
 * 00000001C01A8EB5: jz      short loc_1C01A8ECE
 * 00000001C01A8EB7: mov     rdx, rax
 * 00000001C01A8EBA: inc     rdx
 * 00000001C01A8EBD: cmp     [r8+rdx*2], bx
 * 00000001C01A8EC2: jnz     short loc_1C01A8EBA
 * 00000001C01A8EC4: lea     rdx, ds:2[rdx*2]
 * 00000001C01A8ECC: jmp     short loc_1C01A8ED1
 * 00000001C01A8ECE: mov     rdx, r10
 * 00000001C01A8ED1: test    r8, r8
 * 00000001C01A8ED4: lea     r11, aNull_0; "NULL"
 * 00000001C01A8EDB: cmovz   r8, r11
 * 00000001C01A8EDF: test    r9, r9
 * 00000001C01A8EE2: jz      short loc_1C01A8EF9
 * 00000001C01A8EE4: inc     rax
 * 00000001C01A8EE7: cmp     [r9+rax*2], bx
 * 00000001C01A8EEC: jnz     short loc_1C01A8EE4
 * 00000001C01A8EEE: lea     r10, ds:2[rax*2]
 * 00000001C01A8EF6: test    r9, r9
 * 00000001C01A8EF9: mov     rax, cs:pfnWppTraceMessage
 * 00000001C01A8F00: cmovz   r9, r11
 * 00000001C01A8F04: mov     [rsp+68h+var_18], rbx
 * 00000001C01A8F09: mov     r11d, 19h
 * 00000001C01A8F0F: mov     [rsp+68h+var_20], rdx
 * 00000001C01A8F14: lea     rdx, [rsp+68h+arg_20]
 * 00000001C01A8F1C: mov     [rsp+68h+var_28], r8
 * 00000001C01A8F21: lea     r8, WPP_6affa355a5233ad36bb1e3264d98d4c2_Traceguids
 * 00000001C01A8F28: mov     [rsp+68h+var_30], 4
 * 00000001C01A8F31: mov     [rsp+68h+var_38], rdx
 * 00000001C01A8F36: lea     edx, [r11+12h]
 * 00000001C01A8F3A: mov     [rsp+68h+var_40], r10
 * 00000001C01A8F3F: mov     [rsp+68h+var_48], r9
 * 00000001C01A8F44: mov     r9d, r11d
 * 00000001C01A8F47: call    cs:__guard_dispatch_icall_fptr
 * 00000001C01A8F4D: add     rsp, 60h
 * 00000001C01A8F51: pop     rbx
 * 00000001C01A8F52: retn
 */
