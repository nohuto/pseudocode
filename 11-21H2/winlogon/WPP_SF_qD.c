/*
 * XREFs of WPP_SF_qD @ 0x14007BF68
 * Callers:
 *     ?WlRemindersTerminateWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14007B370 (-WlRemindersTerminateWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_qD @ 0x14007BF68
 * Reason: Hex-Rays returned no pseudocode for 0x14007BF68
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014007BF68: mov     r11, rsp
 * 000000014007BF6B: mov     [r11+20h], r9
 * 000000014007BF6F: sub     rsp, 58h
 * 000000014007BF73: and     qword ptr [r11-18h], 0
 * 000000014007BF78: lea     rax, [r11+28h]
 * 000000014007BF7C: mov     qword ptr [r11-20h], 4
 * 000000014007BF84: lea     r8, WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids
 * 000000014007BF8B: mov     [r11-28h], rax
 * 000000014007BF8F: lea     rax, [r11+20h]
 * 000000014007BF93: movzx   r9d, dx
 * 000000014007BF97: mov     edx, 2Bh ; '+'
 * 000000014007BF9C: mov     qword ptr [r11-30h], 8
 * 000000014007BFA4: mov     [r11-38h], rax
 * 000000014007BFA8: call    cs:__imp_EtwTraceMessage
 * 000000014007BFAF: nop     dword ptr [rax+rax+00h]
 * 000000014007BFB4: add     rsp, 58h
 * 000000014007BFB8: retn
 */
