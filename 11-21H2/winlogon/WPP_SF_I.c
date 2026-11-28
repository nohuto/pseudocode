/*
 * XREFs of WPP_SF_I @ 0x140086CC4
 * Callers:
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x1400145E0 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z @ 0x140084AA8 (-GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z.c)
 *     ?IsUserStillActive@@YAH_K@Z @ 0x140084E34 (-IsUserStillActive@@YAH_K@Z.c)
 *     ?UserPresenceCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140086090 (-UserPresenceCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_I @ 0x140086CC4
 * Reason: Hex-Rays returned no pseudocode for 0x140086CC4
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140086CC4: mov     r11, rsp
 * 0000000140086CC7: mov     [r11+20h], r9
 * 0000000140086CCB: sub     rsp, 48h
 * 0000000140086CCF: and     qword ptr [r11-18h], 0
 * 0000000140086CD4: lea     rax, [r11+20h]
 * 0000000140086CD8: movzx   r9d, dx
 * 0000000140086CDC: lea     r8, WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids
 * 0000000140086CE3: mov     qword ptr [r11-20h], 8
 * 0000000140086CEB: mov     edx, 2Bh ; '+'
 * 0000000140086CF0: mov     [r11-28h], rax
 * 0000000140086CF4: call    cs:__imp_EtwTraceMessage
 * 0000000140086CFB: nop     dword ptr [rax+rax+00h]
 * 0000000140086D00: add     rsp, 48h
 * 0000000140086D04: retn
 */
