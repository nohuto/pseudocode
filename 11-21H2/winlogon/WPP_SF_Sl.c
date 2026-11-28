/*
 * XREFs of WPP_SF_Sl @ 0x1400399E8
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x140010E40 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 *     ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140011650 (-GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     NotifyLoadConfiguration @ 0x14001BFB0 (NotifyLoadConfiguration.c)
 *     WaitForDesiredService @ 0x14001D940 (WaitForDesiredService.c)
 *     ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140078BE0 (-WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlRemindersiAddPostShell@@YAKPEAU_tagSHELLREMINDER@@@Z @ 0x14007B678 (-WlRemindersiAddPostShell@@YAKPEAU_tagSHELLREMINDER@@@Z.c)
 *     ?IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z @ 0x140091A64 (-IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_Sl @ 0x1400399E8
 * Reason: Hex-Rays returned no pseudocode for 0x1400399E8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001400399E8: sub     rsp, 58h
 * 00000001400399EC: xor     r11d, r11d
 * 00000001400399EF: test    r9, r9
 * 00000001400399F2: jz      loc_14005E734
 * 00000001400399F8: or      rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400399FC: inc     rax
 * 00000001400399FF: cmp     [r9+rax*2], r11w
 * 0000000140039A04: jnz     short loc_1400399FC
 * 0000000140039A06: lea     rax, ds:2[rax*2]
 * 0000000140039A0E: mov     [rsp+58h+var_18], r11
 * 0000000140039A13: lea     r10, aNull_1; "NULL"
 * 0000000140039A1A: test    r9, r9
 * 0000000140039A1D: mov     [rsp+58h+var_20], 4
 * 0000000140039A26: cmovz   r9, r10
 * 0000000140039A2A: lea     r10, [rsp+58h+arg_20]
 * 0000000140039A32: mov     [rsp+58h+var_28], r10
 * 0000000140039A37: mov     [rsp+58h+var_30], rax
 * 0000000140039A3C: mov     [rsp+58h+var_38], r9
 * 0000000140039A41: movzx   r9d, dx
 * 0000000140039A45: mov     edx, 2Bh ; '+'
 * 0000000140039A4A: call    cs:__imp_EtwTraceMessage
 * 0000000140039A51: nop     dword ptr [rax+rax+00h]
 * 0000000140039A56: add     rsp, 58h
 * 0000000140039A5A: retn
 * 000000014005E734: mov     eax, 0Ah
 * 000000014005E739: jmp     loc_140039A0E
 */
