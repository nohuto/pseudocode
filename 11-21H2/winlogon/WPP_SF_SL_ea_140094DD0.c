/*
 * XREFs of WPP_SF_SL @ 0x140094DD0
 * Callers:
 *     Attach @ 0x140094894 (Attach.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_SL @ 0x140094DD0
 * Reason: Hex-Rays returned no pseudocode for 0x140094DD0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140094DD0: sub     rsp, 58h
 * 0000000140094DD4: xor     r10d, r10d
 * 0000000140094DD7: test    r9, r9
 * 0000000140094DDA: jz      short loc_140094DF4
 * 0000000140094DDC: or      rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140094DE0: inc     rax
 * 0000000140094DE3: cmp     [r9+rax*2], r10w
 * 0000000140094DE8: jnz     short loc_140094DE0
 * 0000000140094DEA: lea     rax, ds:2[rax*2]
 * 0000000140094DF2: jmp     short loc_140094DF9
 * 0000000140094DF4: mov     eax, 0Ah
 * 0000000140094DF9: mov     [rsp+58h+var_18], r10
 * 0000000140094DFE: lea     rdx, aNull_1; "NULL"
 * 0000000140094E05: test    r9, r9
 * 0000000140094E08: mov     [rsp+58h+var_20], 4
 * 0000000140094E11: mov     r8d, 11h
 * 0000000140094E17: cmovz   r9, rdx
 * 0000000140094E1B: lea     rdx, [rsp+58h+arg_20]
 * 0000000140094E23: mov     [rsp+58h+var_28], rdx
 * 0000000140094E28: mov     edx, 2Bh ; '+'
 * 0000000140094E2D: mov     [rsp+58h+var_30], rax
 * 0000000140094E32: mov     [rsp+58h+var_38], r9
 * 0000000140094E37: movzx   r9d, r8w
 * 0000000140094E3B: lea     r8, WPP_e10c96d05cf7373b02487e5d91a8da97_Traceguids
 * 0000000140094E42: call    cs:__imp_EtwTraceMessage
 * 0000000140094E49: nop     dword ptr [rax+rax+00h]
 * 0000000140094E4E: add     rsp, 58h
 * 0000000140094E52: retn
 */
