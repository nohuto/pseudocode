/*
 * XREFs of WPP_SF_lD @ 0x140070664
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002C70 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140031C50 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006EF60 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WaitForUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAXXZ @ 0x14007FE50 (-WaitForUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAXXZ.c)
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x140089F80 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_lD @ 0x140070664
 * Reason: Hex-Rays returned no pseudocode for 0x140070664
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140070664: mov     r11, rsp
 * 0000000140070667: mov     [r11+20h], r9d
 * 000000014007066B: sub     rsp, 58h
 * 000000014007066F: and     qword ptr [r11-18h], 0
 * 0000000140070674: lea     rax, [r11+28h]
 * 0000000140070678: mov     r9d, 4
 * 000000014007067E: mov     [r11-20h], r9
 * 0000000140070682: mov     [r11-28h], rax
 * 0000000140070686: lea     rax, [r11+20h]
 * 000000014007068A: mov     [r11-30h], r9
 * 000000014007068E: movzx   r9d, dx
 * 0000000140070692: mov     edx, 2Bh ; '+'
 * 0000000140070697: mov     [r11-38h], rax
 * 000000014007069B: call    cs:__imp_EtwTraceMessage
 * 00000001400706A2: nop     dword ptr [rax+rax+00h]
 * 00000001400706A7: add     rsp, 58h
 * 00000001400706AB: retn
 */
