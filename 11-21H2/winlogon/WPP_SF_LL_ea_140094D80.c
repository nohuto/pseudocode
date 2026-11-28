/*
 * XREFs of WPP_SF_LL @ 0x140094D80
 * Callers:
 *     SignalManagerResetSignal @ 0x140006D50 (SignalManagerResetSignal.c)
 *     SignalManagerSetSignal @ 0x140007180 (SignalManagerSetSignal.c)
 *     Attach @ 0x140094894 (Attach.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_LL @ 0x140094D80
 * Reason: Hex-Rays returned no pseudocode for 0x140094D80
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140094D80: mov     r11, rsp
 * 0000000140094D83: mov     [r11+20h], r9d
 * 0000000140094D87: sub     rsp, 58h
 * 0000000140094D8B: and     qword ptr [r11-18h], 0
 * 0000000140094D90: lea     rax, [r11+28h]
 * 0000000140094D94: mov     r9d, 4
 * 0000000140094D9A: mov     [r11-20h], r9
 * 0000000140094D9E: mov     [r11-28h], rax
 * 0000000140094DA2: lea     rax, [r11+20h]
 * 0000000140094DA6: mov     [r11-30h], r9
 * 0000000140094DAA: movzx   r9d, dx
 * 0000000140094DAE: mov     edx, 2Bh ; '+'
 * 0000000140094DB3: mov     [r11-38h], rax
 * 0000000140094DB7: call    cs:__imp_EtwTraceMessage
 * 0000000140094DBE: nop     dword ptr [rax+rax+00h]
 * 0000000140094DC3: add     rsp, 58h
 * 0000000140094DC7: retn
 */
