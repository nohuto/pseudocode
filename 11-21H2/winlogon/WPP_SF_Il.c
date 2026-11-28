/*
 * XREFs of WPP_SF_Il @ 0x140086D0C
 * Callers:
 *     ?GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z @ 0x140084AA8 (-GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_Il @ 0x140086D0C
 * Reason: Hex-Rays returned no pseudocode for 0x140086D0C
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140086D0C: mov     r11, rsp
 * 0000000140086D0F: mov     [r11+20h], r9
 * 0000000140086D13: sub     rsp, 58h
 * 0000000140086D17: and     qword ptr [r11-18h], 0
 * 0000000140086D1C: lea     rax, [r11+28h]
 * 0000000140086D20: mov     qword ptr [r11-20h], 4
 * 0000000140086D28: lea     r8, WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids
 * 0000000140086D2F: mov     [r11-28h], rax
 * 0000000140086D33: mov     edx, 0C1h
 * 0000000140086D38: lea     rax, [r11+20h]
 * 0000000140086D3C: movzx   r9d, dx
 * 0000000140086D40: mov     qword ptr [r11-30h], 8
 * 0000000140086D48: mov     edx, 2Bh ; '+'
 * 0000000140086D4D: mov     [r11-38h], rax
 * 0000000140086D51: call    cs:__imp_EtwTraceMessage
 * 0000000140086D58: nop     dword ptr [rax+rax+00h]
 * 0000000140086D5D: add     rsp, 58h
 * 0000000140086D61: retn
 */
