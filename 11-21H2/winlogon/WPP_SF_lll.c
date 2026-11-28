/*
 * XREFs of WPP_SF_lll @ 0x1400706B4
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002C70 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x1400206DC (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     WinMain @ 0x140025F70 (WinMain.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14002D310 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_lll @ 0x1400706B4
 * Reason: Hex-Rays returned no pseudocode for 0x1400706B4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001400706B4: mov     r11, rsp
 * 00000001400706B7: mov     [r11+20h], r9d
 * 00000001400706BB: sub     rsp, 68h
 * 00000001400706BF: and     qword ptr [r11-18h], 0
 * 00000001400706C4: lea     rax, [r11+30h]
 * 00000001400706C8: mov     r9d, 4
 * 00000001400706CE: mov     [r11-20h], r9
 * 00000001400706D2: mov     [r11-28h], rax
 * 00000001400706D6: lea     rax, [r11+28h]
 * 00000001400706DA: mov     [r11-30h], r9
 * 00000001400706DE: mov     [r11-38h], rax
 * 00000001400706E2: lea     rax, [r11+20h]
 * 00000001400706E6: mov     [r11-40h], r9
 * 00000001400706EA: movzx   r9d, dx
 * 00000001400706EE: mov     edx, 2Bh ; '+'
 * 00000001400706F3: mov     [r11-48h], rax
 * 00000001400706F7: call    cs:__imp_EtwTraceMessage
 * 00000001400706FE: nop     dword ptr [rax+rax+00h]
 * 0000000140070703: add     rsp, 68h
 * 0000000140070707: retn
 */
