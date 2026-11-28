/*
 * XREFs of WPP_SF_L @ 0x1400795D0
 * Callers:
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140009AE0 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140009E50 (-ToResetTimeout@@YAKXZ.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140012180 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400766E0 (-WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?ChangeToken@@YAHPEAXPEAU_SID_AND_ATTRIBUTES@@PEAPEAX@Z @ 0x14008012C (-ChangeToken@@YAHPEAXPEAU_SID_AND_ATTRIBUTES@@PEAPEAX@Z.c)
 *     TopCallback @ 0x140081990 (TopCallback.c)
 *     TopCallout @ 0x140081CC0 (TopCallout.c)
 *     ?AllowSAS@@YAHXZ @ 0x14008D0A4 (-AllowSAS@@YAHXZ.c)
 *     ?FoundDebugger@@YAHPEAGH@Z @ 0x140094478 (-FoundDebugger@@YAHPEAGH@Z.c)
 *     Attach @ 0x140094894 (Attach.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_L @ 0x1400795D0
 * Reason: Hex-Rays returned no pseudocode for 0x1400795D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001400795D0: mov     r11, rsp
 * 00000001400795D3: mov     [r11+20h], r9d
 * 00000001400795D7: sub     rsp, 48h
 * 00000001400795DB: and     qword ptr [r11-18h], 0
 * 00000001400795E0: lea     rax, [r11+20h]
 * 00000001400795E4: movzx   r9d, dx
 * 00000001400795E8: mov     edx, 2Bh ; '+'
 * 00000001400795ED: mov     qword ptr [r11-20h], 4
 * 00000001400795F5: mov     [r11-28h], rax
 * 00000001400795F9: call    cs:__imp_EtwTraceMessage
 * 0000000140079600: nop     dword ptr [rax+rax+00h]
 * 0000000140079605: add     rsp, 48h
 * 0000000140079609: retn
 */
