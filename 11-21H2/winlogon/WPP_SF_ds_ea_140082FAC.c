/*
 * XREFs of WPP_SF_ds @ 0x140082FAC
 * Callers:
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x14008226C (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_ds @ 0x140082FAC
 * Reason: Hex-Rays returned no pseudocode for 0x140082FAC
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140082FAC: mov     [rsp+arg_18], r9d
 * 0000000140082FB1: sub     rsp, 58h
 * 0000000140082FB5: mov     rdx, [rsp+58h+arg_20]
 * 0000000140082FBD: test    rdx, rdx
 * 0000000140082FC0: jz      short loc_140082FD4
 * 0000000140082FC2: or      rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140082FC6: inc     rax
 * 0000000140082FC9: cmp     byte ptr [rdx+rax], 0
 * 0000000140082FCD: jnz     short loc_140082FC6
 * 0000000140082FCF: inc     rax
 * 0000000140082FD2: jmp     short loc_140082FD9
 * 0000000140082FD4: mov     eax, 5
 * 0000000140082FD9: test    rdx, rdx
 * 0000000140082FDC: lea     r8, aNull; "NULL"
 * 0000000140082FE3: cmovz   rdx, r8
 * 0000000140082FE7: and     [rsp+58h+var_18], 0
 * 0000000140082FED: mov     [rsp+58h+var_20], rax
 * 0000000140082FF2: mov     r8d, 0Dh
 * 0000000140082FF8: mov     [rsp+58h+var_28], rdx
 * 0000000140082FFD: lea     rax, [rsp+58h+arg_18]
 * 0000000140083002: movzx   r9d, r8w
 * 0000000140083006: mov     edx, 2Bh ; '+'
 * 000000014008300B: mov     [rsp+58h+var_30], 4
 * 0000000140083014: lea     r8, WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids
 * 000000014008301B: mov     [rsp+58h+var_38], rax
 * 0000000140083020: call    cs:__imp_EtwTraceMessage
 * 0000000140083027: nop     dword ptr [rax+rax+00h]
 * 000000014008302C: add     rsp, 58h
 * 0000000140083030: retn
 */
