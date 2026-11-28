/*
 * XREFs of WPP_SF_ssi @ 0x1C0199104
 * Callers:
 *     IPSecTraceTokens @ 0x1C02531EC (IPSecTraceTokens.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_ssi @ 0x1C0199104
 * Reason: Hex-Rays returned no pseudocode for 0x1C0199104
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0199104: push    rbx
 * 00000001C0199106: sub     rsp, 60h
 * 00000001C019910A: mov     r10, [rsp+68h+arg_20]
 * 00000001C0199112: or      rdx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0199116: xor     r11d, r11d
 * 00000001C0199119: mov     eax, 5
 * 00000001C019911E: test    r10, r10
 * 00000001C0199121: jz      short loc_1C0199134
 * 00000001C0199123: mov     r8, rdx
 * 00000001C0199126: inc     r8
 * 00000001C0199129: cmp     [r10+r8], r11b
 * 00000001C019912D: jnz     short loc_1C0199126
 * 00000001C019912F: inc     r8
 * 00000001C0199132: jmp     short loc_1C0199137
 * 00000001C0199134: mov     r8, rax
 * 00000001C0199137: test    r10, r10
 * 00000001C019913A: lea     rbx, aNull; "NULL"
 * 00000001C0199141: cmovz   r10, rbx
 * 00000001C0199145: test    r9, r9
 * 00000001C0199148: jz      short loc_1C0199158
 * 00000001C019914A: inc     rdx
 * 00000001C019914D: cmp     [r9+rdx], r11b
 * 00000001C0199151: jnz     short loc_1C019914A
 * 00000001C0199153: inc     rdx
 * 00000001C0199156: jmp     short loc_1C019915B
 * 00000001C0199158: mov     rdx, rax
 * 00000001C019915B: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0199162: test    r9, r9
 * 00000001C0199165: mov     [rsp+68h+var_18], r11
 * 00000001C019916A: lea     r11, [rsp+68h+arg_28]
 * 00000001C0199172: mov     [rsp+68h+var_20], 8
 * 00000001C019917B: cmovz   r9, rbx
 * 00000001C019917F: mov     [rsp+68h+var_28], r11
 * 00000001C0199184: mov     ebx, 11h
 * 00000001C0199189: mov     [rsp+68h+var_30], r8
 * 00000001C019918E: lea     r8, WPP_33d971d19cac38bd063669ae6888d121_Traceguids
 * 00000001C0199195: mov     [rsp+68h+var_38], r10
 * 00000001C019919A: mov     [rsp+68h+var_40], rdx
 * 00000001C019919F: mov     [rsp+68h+var_48], r9
 * 00000001C01991A4: lea     edx, [rbx+1Ah]
 * 00000001C01991A7: movzx   r9d, bx
 * 00000001C01991AB: call    cs:__guard_dispatch_icall_fptr
 * 00000001C01991B1: add     rsp, 60h
 * 00000001C01991B5: pop     rbx
 * 00000001C01991B6: retn
 */
