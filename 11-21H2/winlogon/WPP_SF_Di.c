/*
 * XREFs of WPP_SF_Di @ 0x140079570
 * Callers:
 *     ?IsProcInSysProcs@@YAH_KPEAX@Z @ 0x140074294 (-IsProcInSysProcs@@YAH_KPEAX@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_Di @ 0x140079570
 * Reason: Hex-Rays returned no pseudocode for 0x140079570
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140079570: mov     r11, rsp
 * 0000000140079573: mov     [r11+20h], r9d
 * 0000000140079577: sub     rsp, 58h
 * 000000014007957B: and     qword ptr [r11-18h], 0
 * 0000000140079580: lea     rax, [r11+28h]
 * 0000000140079584: mov     qword ptr [r11-20h], 8
 * 000000014007958C: lea     r8, WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids
 * 0000000140079593: mov     [r11-28h], rax
 * 0000000140079597: mov     edx, 95h
 * 000000014007959C: lea     rax, [r11+20h]
 * 00000001400795A0: movzx   r9d, dx
 * 00000001400795A4: mov     qword ptr [r11-30h], 4
 * 00000001400795AC: mov     edx, 2Bh ; '+'
 * 00000001400795B1: mov     [r11-38h], rax
 * 00000001400795B5: call    cs:__imp_EtwTraceMessage
 * 00000001400795BC: nop     dword ptr [rax+rax+00h]
 * 00000001400795C1: add     rsp, 58h
 * 00000001400795C5: retn
 */
