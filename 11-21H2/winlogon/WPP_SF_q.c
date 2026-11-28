/*
 * XREFs of WPP_SF_q @ 0x14003BA08
 * Callers:
 *     StateMachineWorkerCallback @ 0x140008FB0 (StateMachineWorkerCallback.c)
 *     ?WluiAbortUIThread@@YAKPEAX@Z @ 0x140009D80 (-WluiAbortUIThread@@YAKPEAX@Z.c)
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x14000A930 (-AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140012180 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     StateMachineRun @ 0x14002EE40 (StateMachineRun.c)
 *     ?WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140068AC4 (-WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?JobManagerCallback@@YAXPEAXE@Z @ 0x14006A2A0 (-JobManagerCallback@@YAXPEAXE@Z.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14006AB0C (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?WlRemindersTerminateWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14007B370 (-WlRemindersTerminateWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?ShowLogonUIWindowEnumWindowsCallbackProc@@YAHPEAUHWND__@@_J@Z @ 0x14007D530 (-ShowLogonUIWindowEnumWindowsCallbackProc@@YAHPEAUHWND__@@_J@Z.c)
 *     ?WLGeneric_StartSecureLua_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007E0E0 (-WLGeneric_StartSecureLua_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x140087D98 (-WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 *     ?WlStateMachine_Exit_GetContext@@YAXPEAU_StateMachineCallContext@@PEAPEAX@Z @ 0x140087DF8 (-WlStateMachine_Exit_GetContext@@YAXPEAU_StateMachineCallContext@@PEAPEAX@Z.c)
 *     ?WlStateMachine_Exit_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x140087E88 (-WlStateMachine_Exit_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_q @ 0x14003BA08
 * Reason: Hex-Rays returned no pseudocode for 0x14003BA08
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014003BA08: mov     r11, rsp
 * 000000014003BA0B: mov     [r11+20h], r9
 * 000000014003BA0F: sub     rsp, 48h
 * 000000014003BA13: and     qword ptr [r11-18h], 0
 * 000000014003BA18: lea     rax, [r11+20h]
 * 000000014003BA1C: movzx   r9d, dx
 * 000000014003BA20: mov     edx, 2Bh ; '+'
 * 000000014003BA25: mov     qword ptr [r11-20h], 8
 * 000000014003BA2D: mov     [r11-28h], rax
 * 000000014003BA31: call    cs:__imp_EtwTraceMessage
 * 000000014003BA38: nop     dword ptr [rax+rax+00h]
 * 000000014003BA3D: add     rsp, 48h
 * 000000014003BA41: retn
 */
