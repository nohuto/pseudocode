/*
 * XREFs of WPP_SF_Ll @ 0x140067A40
 * Callers:
 *     NotifyReportEvent @ 0x140038A9C (NotifyReportEvent.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140067260 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     ?ReadSysProcsFromRegistry@@YAXXZ @ 0x140074898 (-ReadSysProcsFromRegistry@@YAXXZ.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_Ll @ 0x140067A40
 * Reason: Hex-Rays returned no pseudocode for 0x140067A40
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140067A40: mov     r11, rsp
 * 0000000140067A43: mov     [r11+20h], r9d
 * 0000000140067A47: sub     rsp, 58h
 * 0000000140067A4B: and     qword ptr [r11-18h], 0
 * 0000000140067A50: lea     rax, [r11+28h]
 * 0000000140067A54: mov     r9d, 4
 * 0000000140067A5A: mov     [r11-20h], r9
 * 0000000140067A5E: mov     [r11-28h], rax
 * 0000000140067A62: lea     rax, [r11+20h]
 * 0000000140067A66: mov     [r11-30h], r9
 * 0000000140067A6A: movzx   r9d, dx
 * 0000000140067A6E: mov     edx, 2Bh ; '+'
 * 0000000140067A73: mov     [r11-38h], rax
 * 0000000140067A77: call    cs:__imp_EtwTraceMessage
 * 0000000140067A7E: nop     dword ptr [rax+rax+00h]
 * 0000000140067A83: add     rsp, 58h
 * 0000000140067A87: retn
 */
