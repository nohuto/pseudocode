/*
 * XREFs of WPP_SF_qS @ 0x140013580
 * Callers:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140012180 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?WlRemindersTerminateWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14007B370 (-WlRemindersTerminateWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?ShowLogonUIWindowEnumWindowsCallbackProc@@YAHPEAUHWND__@@_J@Z @ 0x14007D530 (-ShowLogonUIWindowEnumWindowsCallbackProc@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_qS @ 0x140013580
 * Reason: Hex-Rays returned no pseudocode for 0x140013580
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140013580: mov     [rsp+arg_18], r9
 * 0000000140013585: sub     rsp, 58h
 * 0000000140013589: mov     r9, [rsp+58h+arg_20]
 * 0000000140013591: xor     r11d, r11d
 * 0000000140013594: test    r9, r9
 * 0000000140013597: jz      loc_14004850C
 * 000000014001359D: or      rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400135A1: inc     rax
 * 00000001400135A4: cmp     [r9+rax*2], r11w
 * 00000001400135A9: jnz     short loc_1400135A1
 * 00000001400135AB: lea     rax, ds:2[rax*2]
 * 00000001400135B3: mov     [rsp+58h+var_18], r11
 * 00000001400135B8: lea     r10, aNull_1; "NULL"
 * 00000001400135BF: mov     [rsp+58h+var_20], rax
 * 00000001400135C4: test    r9, r9
 * 00000001400135C7: lea     rax, [rsp+58h+arg_18]
 * 00000001400135CC: cmovz   r9, r10
 * 00000001400135D0: mov     [rsp+58h+var_28], r9
 * 00000001400135D5: movzx   r9d, dx
 * 00000001400135D9: mov     edx, 2Bh ; '+'
 * 00000001400135DE: mov     [rsp+58h+var_30], 8
 * 00000001400135E7: mov     [rsp+58h+var_38], rax
 * 00000001400135EC: call    cs:__imp_EtwTraceMessage
 * 00000001400135F3: nop     dword ptr [rax+rax+00h]
 * 00000001400135F8: add     rsp, 58h
 * 00000001400135FC: retn
 * 000000014004850C: mov     eax, 0Ah
 * 0000000140048511: jmp     loc_1400135B3
 */
