/*
 * XREFs of WPP_RECORDER_SF_qL @ 0x1C000ECC4
 * Callers:
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0003CF0 (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HidpSystemInputSuppressionWnfCallbackRoutine @ 0x1C0013350 (HidpSystemInputSuppressionWnfCallbackRoutine.c)
 *     HidpFdoSendWaitWakeIrp @ 0x1C001FBF0 (HidpFdoSendWaitWakeIrp.c)
 *     HidpFdoGetDeviceProperty @ 0x1C00317B0 (HidpFdoGetDeviceProperty.c)
 *     HidpFdoGetDevicePropertyData @ 0x1C0031978 (HidpFdoGetDevicePropertyData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qL @ 0x1C000ECC4
 * Reason: Hex-Rays returned no pseudocode for 0x1C000ECC4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000ECC4: mov     [rsp+arg_0], rbx
 * 00000001C000ECC9: mov     [rsp+arg_8], rbp
 * 00000001C000ECCE: mov     [rsp+arg_10], rsi
 * 00000001C000ECD3: push    rdi
 * 00000001C000ECD4: push    r14
 * 00000001C000ECD6: push    r15
 * 00000001C000ECD8: sub     rsp, 50h
 * 00000001C000ECDC: mov     r14d, r8d
 * 00000001C000ECDF: mov     r15, rcx
 * 00000001C000ECE2: mov     edi, r8d
 * 00000001C000ECE5: shr     rdi, 10h
 * 00000001C000ECE9: movzx   esi, dl
 * 00000001C000ECEC: lea     ebx, [r14-1]
 * 00000001C000ECF0: movzx   ebp, r9w
 * 00000001C000ECF4: mov     r10d, ebx
 * 00000001C000ECF7: and     ebx, 1Fh
 * 00000001C000ECFA: shr     r10, 5
 * 00000001C000ECFE: lea     rax, [rdi+rdi*4]
 * 00000001C000ED02: and     r10d, 7FFh
 * 00000001C000ED09: mov     edx, ebx
 * 00000001C000ED0B: mov     ebx, 4
 * 00000001C000ED10: lea     r11, [r10+rax*4]
 * 00000001C000ED14: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000ED1B: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000ED20: bt      eax, edx
 * 00000001C000ED23: jb      loc_1C00174E8
 * 00000001C000ED29: and     [rsp+68h+var_20], 0
 * 00000001C000ED2F: lea     rax, [rsp+68h+arg_30]
 * 00000001C000ED37: mov     r9, [rsp+68h+arg_20]
 * 00000001C000ED3F: mov     r8d, r14d
 * 00000001C000ED42: mov     [rsp+68h+var_28], rbx
 * 00000001C000ED47: mov     edx, esi
 * 00000001C000ED49: mov     [rsp+68h+var_30], rax
 * 00000001C000ED4E: mov     rcx, r15
 * 00000001C000ED51: lea     rax, [rsp+68h+arg_28]
 * 00000001C000ED59: mov     [rsp+68h+var_38], 8
 * 00000001C000ED62: mov     [rsp+68h+var_40], rax
 * 00000001C000ED67: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C000ED6C: call    cs:__imp_WppAutoLogTrace
 * 00000001C000ED73: nop     dword ptr [rax+rax+00h]
 * 00000001C000ED78: lea     r11, [rsp+68h+var_18]
 * 00000001C000ED7D: mov     rbx, [r11+20h]
 * 00000001C000ED81: mov     rbp, [r11+28h]
 * 00000001C000ED85: mov     rsi, [r11+30h]
 * 00000001C000ED89: mov     rsp, r11
 * 00000001C000ED8C: pop     r15
 * 00000001C000ED8E: pop     r14
 * 00000001C000ED90: pop     rdi
 * 00000001C000ED91: retn
 * 00000001C00174E8: lea     rcx, [rdi+rdi*4]
 * 00000001C00174EC: add     rcx, rcx
 * 00000001C00174EF: cmp     [r10+rcx*8+29h], sil
 * 00000001C00174F4: jb      loc_1C000ED29
 * 00000001C00174FA: and     [rsp+68h+var_28], 0
 * 00000001C0017500: lea     rdx, [rsp+68h+arg_30]
 * 00000001C0017508: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001750F: mov     r9d, ebp
 * 00000001C0017512: mov     r8, [rsp+68h+arg_20]
 * 00000001C001751A: mov     rcx, [r10+rcx*8+18h]
 * 00000001C001751F: mov     [rsp+68h+var_30], rbx
 * 00000001C0017524: mov     [rsp+68h+var_38], rdx
 * 00000001C0017529: lea     rdx, [rsp+68h+arg_28]
 * 00000001C0017531: mov     [rsp+68h+var_40], 8
 * 00000001C001753A: mov     [rsp+68h+var_48], rdx
 * 00000001C001753F: mov     edx, 2Bh ; '+'
 * 00000001C0017544: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001754A: nop
 * 00000001C001754B: jmp     loc_1C000ED29
 */
