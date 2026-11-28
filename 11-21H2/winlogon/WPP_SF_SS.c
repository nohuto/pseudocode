/*
 * XREFs of WPP_SF_SS @ 0x14000F970
 * Callers:
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x14000F190 (-CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIEN.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x14000FA10 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x140010E40 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 *     ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140011650 (-GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     NotifyLoadConfiguration @ 0x14001BFB0 (NotifyLoadConfiguration.c)
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x14006742C (-SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z.c)
 *     ?WlRemindersiAddPostShell@@YAKPEAU_tagSHELLREMINDER@@@Z @ 0x14007B678 (-WlRemindersiAddPostShell@@YAKPEAU_tagSHELLREMINDER@@@Z.c)
 *     ?WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z @ 0x14007BAB4 (-WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14008CB98 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_SS @ 0x14000F970
 * Reason: Hex-Rays returned no pseudocode for 0x14000F970
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014000F970: push    rbx
 * 000000014000F972: sub     rsp, 50h
 * 000000014000F976: mov     r11, [rsp+58h+arg_20]
 * 000000014000F97E: mov     ebx, 0Ah
 * 000000014000F983: lea     rax, [rbx-0Bh]
 * 000000014000F987: test    r11, r11
 * 000000014000F98A: jz      loc_14004727E
 * 000000014000F990: mov     r10, rax
 * 000000014000F993: cmp     word ptr [r11+r10*2+2], 0
 * 000000014000F99A: lea     r10, [r10+1]
 * 000000014000F99E: jnz     short loc_14000F993
 * 000000014000F9A0: lea     r10, ds:2[r10*2]
 * 000000014000F9A8: test    r9, r9
 * 000000014000F9AB: jz      short loc_14000F9FE
 * 000000014000F9AD: nop     dword ptr [rax]
 * 000000014000F9B0: cmp     word ptr [r9+rax*2+2], 0
 * 000000014000F9B7: lea     rax, [rax+1]
 * 000000014000F9BB: jnz     short loc_14000F9B0
 * 000000014000F9BD: lea     rbx, ds:2[rax*2]
 * 000000014000F9C5: mov     [rsp+58h+var_18], 0
 * 000000014000F9CE: mov     [rsp+58h+var_20], r10
 * 000000014000F9D3: mov     [rsp+58h+var_28], r11
 * 000000014000F9D8: mov     [rsp+58h+var_30], rbx
 * 000000014000F9DD: mov     [rsp+58h+var_38], r9
 * 000000014000F9E2: movzx   r9d, dx
 * 000000014000F9E6: mov     edx, 2Bh ; '+'
 * 000000014000F9EB: call    cs:__imp_EtwTraceMessage
 * 000000014000F9F2: nop     dword ptr [rax+rax+00h]
 * 000000014000F9F7: add     rsp, 50h
 * 000000014000F9FB: pop     rbx
 * 000000014000F9FC: retn
 * 000000014000F9FE: lea     r9, aNull_1; "NULL"
 * 000000014000FA05: jmp     short loc_14000F9C5
 * 000000014004727E: mov     r10, rbx
 * 0000000140047281: lea     r11, aNull_1; "NULL"
 * 0000000140047288: jmp     loc_14000F9A8
 */
