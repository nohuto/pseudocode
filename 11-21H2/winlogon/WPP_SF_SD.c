/*
 * XREFs of WPP_SF_SD @ 0x140067A90
 * Callers:
 *     ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z @ 0x14000DE70 (-LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z.c)
 *     ?BuildRpcBinding@@YAKPEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140011280 (-BuildRpcBinding@@YAKPEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140011C20 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002AFA0 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?RecordLastLogoffEndTime@@YAXXZ @ 0x140037DF8 (-RecordLastLogoffEndTime@@YAXXZ.c)
 *     ?SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z @ 0x1400677B8 (-SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z.c)
 *     ?ValidateScreenSaver@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@@Z @ 0x14007C7B8 (-ValidateScreenSaver@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@@Z.c)
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z @ 0x14008B8A0 (-ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14008CD44 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?FoundDebugger@@YAHPEAGH@Z @ 0x140094478 (-FoundDebugger@@YAHPEAGH@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_SD @ 0x140067A90
 * Reason: Hex-Rays returned no pseudocode for 0x140067A90
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140067A90: sub     rsp, 58h
 * 0000000140067A94: xor     r11d, r11d
 * 0000000140067A97: test    r9, r9
 * 0000000140067A9A: jz      short loc_140067AB4
 * 0000000140067A9C: or      rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067AA0: inc     rax
 * 0000000140067AA3: cmp     [r9+rax*2], r11w
 * 0000000140067AA8: jnz     short loc_140067AA0
 * 0000000140067AAA: lea     rax, ds:2[rax*2]
 * 0000000140067AB2: jmp     short loc_140067AB9
 * 0000000140067AB4: mov     eax, 0Ah
 * 0000000140067AB9: mov     [rsp+58h+var_18], r11
 * 0000000140067ABE: lea     r10, aNull_1; "NULL"
 * 0000000140067AC5: test    r9, r9
 * 0000000140067AC8: mov     [rsp+58h+var_20], 4
 * 0000000140067AD1: cmovz   r9, r10
 * 0000000140067AD5: lea     r10, [rsp+58h+arg_20]
 * 0000000140067ADD: mov     [rsp+58h+var_28], r10
 * 0000000140067AE2: mov     [rsp+58h+var_30], rax
 * 0000000140067AE7: mov     [rsp+58h+var_38], r9
 * 0000000140067AEC: movzx   r9d, dx
 * 0000000140067AF0: mov     edx, 2Bh ; '+'
 * 0000000140067AF5: call    cs:__imp_EtwTraceMessage
 * 0000000140067AFC: nop     dword ptr [rax+rax+00h]
 * 0000000140067B01: add     rsp, 58h
 * 0000000140067B05: retn
 */
