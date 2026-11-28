/*
 * XREFs of WPP_SF_SSD @ 0x1C01A6CA8
 * Callers:
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C01A6ACC (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_SSD @ 0x1C01A6CA8
 * Reason: Hex-Rays returned no pseudocode for 0x1C01A6CA8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C01A6CA8: push    rbx
 * 00000001C01A6CAA: sub     rsp, 60h
 * 00000001C01A6CAE: mov     r8, [rsp+68h+arg_20]
 * 00000001C01A6CB6: or      rax, 0FFFFFFFFFFFFFFFFh
 * 00000001C01A6CBA: xor     r11d, r11d
 * 00000001C01A6CBD: mov     r10d, 0Ah
 * 00000001C01A6CC3: test    r8, r8
 * 00000001C01A6CC6: jz      short loc_1C01A6CDF
 * 00000001C01A6CC8: mov     rdx, rax
 * 00000001C01A6CCB: inc     rdx
 * 00000001C01A6CCE: cmp     [r8+rdx*2], r11w
 * 00000001C01A6CD3: jnz     short loc_1C01A6CCB
 * 00000001C01A6CD5: lea     rdx, ds:2[rdx*2]
 * 00000001C01A6CDD: jmp     short loc_1C01A6CE2
 * 00000001C01A6CDF: mov     rdx, r10
 * 00000001C01A6CE2: test    r8, r8
 * 00000001C01A6CE5: lea     rbx, aNull_0; "NULL"
 * 00000001C01A6CEC: cmovz   r8, rbx
 * 00000001C01A6CF0: test    r9, r9
 * 00000001C01A6CF3: jz      short loc_1C01A6D0A
 * 00000001C01A6CF5: inc     rax
 * 00000001C01A6CF8: cmp     [r9+rax*2], r11w
 * 00000001C01A6CFD: jnz     short loc_1C01A6CF5
 * 00000001C01A6CFF: lea     r10, ds:2[rax*2]
 * 00000001C01A6D07: test    r9, r9
 * 00000001C01A6D0A: mov     rax, cs:pfnWppTraceMessage
 * 00000001C01A6D11: cmovz   r9, rbx
 * 00000001C01A6D15: mov     [rsp+68h+var_18], r11
 * 00000001C01A6D1A: mov     ebx, 0Eh
 * 00000001C01A6D1F: mov     [rsp+68h+var_20], 4
 * 00000001C01A6D28: lea     r11, [rsp+68h+arg_28]
 * 00000001C01A6D30: mov     [rsp+68h+var_28], r11
 * 00000001C01A6D35: mov     [rsp+68h+var_30], rdx
 * 00000001C01A6D3A: mov     [rsp+68h+var_38], r8
 * 00000001C01A6D3F: lea     edx, [rbx+1Dh]
 * 00000001C01A6D42: mov     [rsp+68h+var_40], r10
 * 00000001C01A6D47: lea     r8, WPP_f9adfc131e2837cb1fc3e5aee0987a1f_Traceguids
 * 00000001C01A6D4E: mov     [rsp+68h+var_48], r9
 * 00000001C01A6D53: mov     r9d, ebx
 * 00000001C01A6D56: call    cs:__guard_dispatch_icall_fptr
 * 00000001C01A6D5C: add     rsp, 60h
 * 00000001C01A6D60: pop     rbx
 * 00000001C01A6D61: retn
 */
