/*
 * XREFs of WPP_SF_DD @ 0x140070614
 * Callers:
 *     ?TransferCredentialsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140003480 (-TransferCredentialsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400186A8 (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027D10 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?TSJobCallback@@YAXPEAXE@Z @ 0x140075D00 (-TSJobCallback@@YAXPEAXE@Z.c)
 *     ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400770C0 (-WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x14008B114 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     GetConnectedAccountUserInfo @ 0x14008F2CC (GetConnectedAccountUserInfo.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_DD @ 0x140070614
 * Reason: Hex-Rays returned no pseudocode for 0x140070614
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140070614: mov     r11, rsp
 * 0000000140070617: mov     [r11+20h], r9d
 * 000000014007061B: sub     rsp, 58h
 * 000000014007061F: and     qword ptr [r11-18h], 0
 * 0000000140070624: lea     rax, [r11+28h]
 * 0000000140070628: mov     r9d, 4
 * 000000014007062E: mov     [r11-20h], r9
 * 0000000140070632: mov     [r11-28h], rax
 * 0000000140070636: lea     rax, [r11+20h]
 * 000000014007063A: mov     [r11-30h], r9
 * 000000014007063E: movzx   r9d, dx
 * 0000000140070642: mov     edx, 2Bh ; '+'
 * 0000000140070647: mov     [r11-38h], rax
 * 000000014007064B: call    cs:__imp_EtwTraceMessage
 * 0000000140070652: nop     dword ptr [rax+rax+00h]
 * 0000000140070657: add     rsp, 58h
 * 000000014007065B: retn
 */
