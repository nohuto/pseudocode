/*
 * XREFs of WPP_SF_DS @ 0x1400815A8
 * Callers:
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x14008085C (-ExecuteSetup@@YAKPEAX@Z.c)
 *     QuerySetupDWORDValue @ 0x140099E60 (QuerySetupDWORDValue.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_DS @ 0x1400815A8
 * Reason: Hex-Rays returned no pseudocode for 0x1400815A8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001400815A8: mov     [rsp+arg_18], r9d
 * 00000001400815AD: sub     rsp, 58h
 * 00000001400815B1: mov     r9, [rsp+58h+arg_20]
 * 00000001400815B9: xor     r11d, r11d
 * 00000001400815BC: test    r9, r9
 * 00000001400815BF: jz      short loc_1400815D9
 * 00000001400815C1: or      rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400815C5: inc     rax
 * 00000001400815C8: cmp     [r9+rax*2], r11w
 * 00000001400815CD: jnz     short loc_1400815C5
 * 00000001400815CF: lea     rax, ds:2[rax*2]
 * 00000001400815D7: jmp     short loc_1400815DE
 * 00000001400815D9: mov     eax, 0Ah
 * 00000001400815DE: mov     [rsp+58h+var_18], r11
 * 00000001400815E3: lea     r10, aNull_1; "NULL"
 * 00000001400815EA: mov     [rsp+58h+var_20], rax
 * 00000001400815EF: test    r9, r9
 * 00000001400815F2: lea     rax, [rsp+58h+arg_18]
 * 00000001400815F7: cmovz   r9, r10
 * 00000001400815FB: mov     [rsp+58h+var_28], r9
 * 0000000140081600: movzx   r9d, dx
 * 0000000140081604: mov     edx, 2Bh ; '+'
 * 0000000140081609: mov     [rsp+58h+var_30], 4
 * 0000000140081612: mov     [rsp+58h+var_38], rax
 * 0000000140081617: call    cs:__imp_EtwTraceMessage
 * 000000014008161E: nop     dword ptr [rax+rax+00h]
 * 0000000140081623: add     rsp, 58h
 * 0000000140081627: retn
 */
