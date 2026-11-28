/*
 * XREFs of WPP_SF_dq @ 0x14007BEA4
 * Callers:
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x14000ADF4 (-WlRemindersTerminate@@YAKW4WlReminderType@@@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_dq @ 0x14007BEA4
 * Reason: Hex-Rays returned no pseudocode for 0x14007BEA4
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014007BEA4: mov     r11, rsp
 * 000000014007BEA7: mov     [r11+20h], r9d
 * 000000014007BEAB: sub     rsp, 58h
 * 000000014007BEAF: and     qword ptr [r11-18h], 0
 * 000000014007BEB4: lea     rax, [r11+28h]
 * 000000014007BEB8: mov     qword ptr [r11-20h], 8
 * 000000014007BEC0: lea     r8, WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids
 * 000000014007BEC7: mov     [r11-28h], rax
 * 000000014007BECB: lea     rax, [r11+20h]
 * 000000014007BECF: movzx   r9d, dx
 * 000000014007BED3: mov     edx, 2Bh ; '+'
 * 000000014007BED8: mov     qword ptr [r11-30h], 4
 * 000000014007BEE0: mov     [r11-38h], rax
 * 000000014007BEE4: call    cs:__imp_EtwTraceMessage
 * 000000014007BEEB: nop     dword ptr [rax+rax+00h]
 * 000000014007BEF0: add     rsp, 58h
 * 000000014007BEF4: retn
 */
