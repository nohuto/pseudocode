/*
 * XREFs of WPP_SF_lq @ 0x14006AE40
 * Callers:
 *     ?GetNextProcessFromJob@@YAPEAXPEAX@Z @ 0x14006A00C (-GetNextProcessFromJob@@YAPEAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_lq @ 0x14006AE40
 * Reason: Hex-Rays returned no pseudocode for 0x14006AE40
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014006AE40: mov     r11, rsp
 * 000000014006AE43: mov     [r11+20h], r9d
 * 000000014006AE47: sub     rsp, 58h
 * 000000014006AE4B: and     qword ptr [r11-18h], 0
 * 000000014006AE50: lea     rax, [r11+28h]
 * 000000014006AE54: mov     qword ptr [r11-20h], 8
 * 000000014006AE5C: lea     r8, WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids
 * 000000014006AE63: mov     [r11-28h], rax
 * 000000014006AE67: mov     edx, 13h
 * 000000014006AE6C: lea     rax, [r11+20h]
 * 000000014006AE70: movzx   r9d, dx
 * 000000014006AE74: mov     qword ptr [r11-30h], 4
 * 000000014006AE7C: mov     edx, 2Bh ; '+'
 * 000000014006AE81: mov     [r11-38h], rax
 * 000000014006AE85: call    cs:__imp_EtwTraceMessage
 * 000000014006AE8C: nop     dword ptr [rax+rax+00h]
 * 000000014006AE91: add     rsp, 58h
 * 000000014006AE95: retn
 */
