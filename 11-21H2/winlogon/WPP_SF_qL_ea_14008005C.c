/*
 * XREFs of WPP_SF_qL @ 0x14008005C
 * Callers:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140012180 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_qL @ 0x14008005C
 * Reason: Hex-Rays returned no pseudocode for 0x14008005C
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014008005C: mov     r11, rsp
 * 000000014008005F: mov     [r11+20h], r9
 * 0000000140080063: sub     rsp, 58h
 * 0000000140080067: and     qword ptr [r11-18h], 0
 * 000000014008006C: lea     rax, [r11+28h]
 * 0000000140080070: mov     qword ptr [r11-20h], 4
 * 0000000140080078: lea     r8, WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids
 * 000000014008007F: mov     [r11-28h], rax
 * 0000000140080083: mov     edx, 20h ; ' '
 * 0000000140080088: lea     rax, [r11+20h]
 * 000000014008008C: movzx   r9d, dx
 * 0000000140080090: mov     qword ptr [r11-30h], 8
 * 0000000140080098: mov     edx, 2Bh ; '+'
 * 000000014008009D: mov     [r11-38h], rax
 * 00000001400800A1: call    cs:__imp_EtwTraceMessage
 * 00000001400800A8: nop     dword ptr [rax+rax+00h]
 * 00000001400800AD: add     rsp, 58h
 * 00000001400800B1: retn
 */
