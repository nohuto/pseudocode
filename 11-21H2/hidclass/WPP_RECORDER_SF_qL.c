/*
 * XREFs of WPP_RECORDER_SF_qL @ 0x1C000ECF4
 * Callers:
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0003C90 (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HidpSystemInputSuppressionWnfCallbackRoutine @ 0x1C0012DE0 (HidpSystemInputSuppressionWnfCallbackRoutine.c)
 *     HidpFdoSendWaitWakeIrp @ 0x1C001F470 (HidpFdoSendWaitWakeIrp.c)
 *     HidpFdoGetDeviceProperty @ 0x1C0031A54 (HidpFdoGetDeviceProperty.c)
 *     HidpFdoGetDevicePropertyData @ 0x1C0031C1C (HidpFdoGetDevicePropertyData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qL @ 0x1C000ECF4
 * Reason: Hex-Rays returned no pseudocode for 0x1C000ECF4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000ECF4: mov     [rsp+arg_0], rbx
 * 00000001C000ECF9: mov     [rsp+arg_8], rbp
 * 00000001C000ECFE: mov     [rsp+arg_10], rsi
 * 00000001C000ED03: push    rdi
 * 00000001C000ED04: push    r14
 * 00000001C000ED06: push    r15
 * 00000001C000ED08: sub     rsp, 50h
 * 00000001C000ED0C: mov     r14d, r8d
 * 00000001C000ED0F: mov     r15, rcx
 * 00000001C000ED12: mov     edi, r8d
 * 00000001C000ED15: shr     rdi, 10h
 * 00000001C000ED19: movzx   esi, dl
 * 00000001C000ED1C: lea     ebx, [r14-1]
 * 00000001C000ED20: movzx   ebp, r9w
 * 00000001C000ED24: mov     r10d, ebx
 * 00000001C000ED27: and     ebx, 1Fh
 * 00000001C000ED2A: shr     r10, 5
 * 00000001C000ED2E: lea     rax, [rdi+rdi*4]
 * 00000001C000ED32: and     r10d, 7FFh
 * 00000001C000ED39: mov     edx, ebx
 * 00000001C000ED3B: mov     ebx, 4
 * 00000001C000ED40: lea     r11, [r10+rax*4]
 * 00000001C000ED44: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000ED4B: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000ED50: bt      eax, edx
 * 00000001C000ED53: jb      loc_1C0016C2C
 * 00000001C000ED59: and     [rsp+68h+var_20], 0
 * 00000001C000ED5F: lea     rax, [rsp+68h+arg_30]
 * 00000001C000ED67: mov     r9, [rsp+68h+arg_20]
 * 00000001C000ED6F: mov     r8d, r14d
 * 00000001C000ED72: mov     [rsp+68h+var_28], rbx
 * 00000001C000ED77: mov     edx, esi
 * 00000001C000ED79: mov     [rsp+68h+var_30], rax
 * 00000001C000ED7E: mov     rcx, r15
 * 00000001C000ED81: lea     rax, [rsp+68h+arg_28]
 * 00000001C000ED89: mov     [rsp+68h+var_38], 8
 * 00000001C000ED92: mov     [rsp+68h+var_40], rax
 * 00000001C000ED97: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C000ED9C: call    cs:__imp_WppAutoLogTrace
 * 00000001C000EDA3: nop     dword ptr [rax+rax+00h]
 * 00000001C000EDA8: lea     r11, [rsp+68h+var_18]
 * 00000001C000EDAD: mov     rbx, [r11+20h]
 * 00000001C000EDB1: mov     rbp, [r11+28h]
 * 00000001C000EDB5: mov     rsi, [r11+30h]
 * 00000001C000EDB9: mov     rsp, r11
 * 00000001C000EDBC: pop     r15
 * 00000001C000EDBE: pop     r14
 * 00000001C000EDC0: pop     rdi
 * 00000001C000EDC1: retn
 * 00000001C0016C2C: lea     rcx, [rdi+rdi*4]
 * 00000001C0016C30: add     rcx, rcx
 * 00000001C0016C33: cmp     [r10+rcx*8+29h], sil
 * 00000001C0016C38: jb      loc_1C000ED59
 * 00000001C0016C3E: and     [rsp+68h+var_28], 0
 * 00000001C0016C44: lea     rdx, [rsp+68h+arg_30]
 * 00000001C0016C4C: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0016C53: mov     r9d, ebp
 * 00000001C0016C56: mov     r8, [rsp+68h+arg_20]
 * 00000001C0016C5E: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0016C63: mov     [rsp+68h+var_30], rbx
 * 00000001C0016C68: mov     [rsp+68h+var_38], rdx
 * 00000001C0016C6D: lea     rdx, [rsp+68h+arg_28]
 * 00000001C0016C75: mov     [rsp+68h+var_40], 8
 * 00000001C0016C7E: mov     [rsp+68h+var_48], rdx
 * 00000001C0016C83: mov     edx, 2Bh ; '+'
 * 00000001C0016C88: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0016C8E: nop
 * 00000001C0016C8F: jmp     loc_1C000ED59
 */
