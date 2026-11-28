/*
 * XREFs of WPP_SF_Ld @ 0x140081D1C
 * Callers:
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140009AE0 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     TopCallback @ 0x140081990 (TopCallback.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_Ld @ 0x140081D1C
 * Reason: Hex-Rays returned no pseudocode for 0x140081D1C
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140081D1C: mov     r11, rsp
 * 0000000140081D1F: mov     [r11+20h], r9d
 * 0000000140081D23: sub     rsp, 58h
 * 0000000140081D27: and     qword ptr [r11-18h], 0
 * 0000000140081D2C: lea     rax, [r11+28h]
 * 0000000140081D30: mov     r8d, 4
 * 0000000140081D36: movzx   r9d, dx
 * 0000000140081D3A: mov     [r11-20h], r8
 * 0000000140081D3E: mov     edx, 2Bh ; '+'
 * 0000000140081D43: mov     [r11-28h], rax
 * 0000000140081D47: lea     rax, [r11+20h]
 * 0000000140081D4B: mov     [r11-30h], r8
 * 0000000140081D4F: lea     r8, WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids
 * 0000000140081D56: mov     [r11-38h], rax
 * 0000000140081D5A: call    cs:__imp_EtwTraceMessage
 * 0000000140081D61: nop     dword ptr [rax+rax+00h]
 * 0000000140081D66: add     rsp, 58h
 * 0000000140081D6A: retn
 */
