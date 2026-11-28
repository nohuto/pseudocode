/*
 * XREFs of WPP_SF_ll @ 0x14003B668
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003BA0 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400041F0 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14000BEE0 (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x14000FA10 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x140010E40 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140012180 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?IsGoodbyeAllowed@CUser@@AEAAHXZ @ 0x140013EB0 (-IsGoodbyeAllowed@CUser@@AEAAHXZ.c)
 *     NotifyLoadConfiguration @ 0x14001BFB0 (NotifyLoadConfiguration.c)
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14001F0D8 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027870 (-WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027D10 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ResilientSwitchDesktopWithFade @ 0x14003B1E4 (ResilientSwitchDesktopWithFade.c)
 *     ?WlAccessibilityOnDisplaySwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140062C48 (-WlAccessibilityOnDisplaySwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z @ 0x1400695A4 (-WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z @ 0x1400850D4 (-LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z.c)
 *     ?LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140085410 (-LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 *     ?ValidateSessionIdOnTokenAndLinkedToken@@YAKPEAXKPEAH@Z @ 0x14008C6E0 (-ValidateSessionIdOnTokenAndLinkedToken@@YAKPEAXKPEAH@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_ll @ 0x14003B668
 * Reason: Hex-Rays returned no pseudocode for 0x14003B668
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014003B668: mov     r11, rsp
 * 000000014003B66B: mov     [r11+20h], r9d
 * 000000014003B66F: sub     rsp, 58h
 * 000000014003B673: and     qword ptr [r11-18h], 0
 * 000000014003B678: lea     rax, [r11+28h]
 * 000000014003B67C: mov     r9d, 4
 * 000000014003B682: mov     [r11-20h], r9
 * 000000014003B686: mov     [r11-28h], rax
 * 000000014003B68A: lea     rax, [r11+20h]
 * 000000014003B68E: mov     [r11-30h], r9
 * 000000014003B692: movzx   r9d, dx
 * 000000014003B696: mov     edx, 2Bh ; '+'
 * 000000014003B69B: mov     [r11-38h], rax
 * 000000014003B69F: call    cs:__imp_EtwTraceMessage
 * 000000014003B6A6: nop     dword ptr [rax+rax+00h]
 * 000000014003B6AB: add     rsp, 58h
 * 000000014003B6AF: retn
 */
