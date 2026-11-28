/*
 * XREFs of WPP_RECORDER_SF_qdL @ 0x1C00117D0
 * Callers:
 *     HidpFdoPowerSettingCallback @ 0x1C0012B30 (HidpFdoPowerSettingCallback.c)
 *     HidpFdoNotifySystemInputSuppression @ 0x1C001306C (HidpFdoNotifySystemInputSuppression.c)
 *     HidNotifyPresence @ 0x1C00174C0 (HidNotifyPresence.c)
 *     HidpProcessInterruptReportForCollection @ 0x1C0019DD0 (HidpProcessInterruptReportForCollection.c)
 *     HidpEtwRundown @ 0x1C001AA10 (HidpEtwRundown.c)
 *     HidpFdoShouldDeviceBeArmedForWakeForS0Idle @ 0x1C001F6BC (HidpFdoShouldDeviceBeArmedForWakeForS0Idle.c)
 *     HidpGetComboHardwareIdV2Enabled @ 0x1C003117C (HidpGetComboHardwareIdV2Enabled.c)
 *     HidpGetPdoReenumerateSelfInterfaceEnabled @ 0x1C0031398 (HidpGetPdoReenumerateSelfInterfaceEnabled.c)
 *     HidpFdoAllocCollectionResources @ 0x1C0031F84 (HidpFdoAllocCollectionResources.c)
 *     HidpFdoAllocDeviceResources @ 0x1C00321B4 (HidpFdoAllocDeviceResources.c)
 *     HidpPdoUnregisterDeviceInterface @ 0x1C0033F9C (HidpPdoUnregisterDeviceInterface.c)
 *     GetHIDRawReportDescriptor @ 0x1C0035A90 (GetHIDRawReportDescriptor.c)
 *     HidpGetIoctlSupportabilities @ 0x1C0038090 (HidpGetIoctlSupportabilities.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdL @ 0x1C00117D0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00117D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00117D0: mov     [rsp+arg_0], rbx
 * 00000001C00117D5: mov     [rsp+arg_8], rbp
 * 00000001C00117DA: mov     [rsp+arg_10], rsi
 * 00000001C00117DF: push    rdi
 * 00000001C00117E0: push    r14
 * 00000001C00117E2: push    r15
 * 00000001C00117E4: sub     rsp, 60h
 * 00000001C00117E8: mov     r14d, r8d
 * 00000001C00117EB: mov     r15, rcx
 * 00000001C00117EE: mov     edi, r8d
 * 00000001C00117F1: shr     rdi, 10h
 * 00000001C00117F5: movzx   esi, dl
 * 00000001C00117F8: lea     ebx, [r14-1]
 * 00000001C00117FC: movzx   ebp, r9w
 * 00000001C0011800: mov     r10d, ebx
 * 00000001C0011803: and     ebx, 1Fh
 * 00000001C0011806: shr     r10, 5
 * 00000001C001180A: lea     rax, [rdi+rdi*4]
 * 00000001C001180E: and     r10d, 7FFh
 * 00000001C0011815: mov     edx, ebx
 * 00000001C0011817: mov     ebx, 4
 * 00000001C001181C: lea     r11, [r10+rax*4]
 * 00000001C0011820: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0011827: mov     eax, [r10+r11*4+2Ch]
 * 00000001C001182C: bt      eax, edx
 * 00000001C001182F: jnb     short loc_1C001189F
 * 00000001C0011831: lea     rcx, [rdi+rdi*4]
 * 00000001C0011835: add     rcx, rcx
 * 00000001C0011838: cmp     [r10+rcx*8+29h], sil
 * 00000001C001183D: jb      short loc_1C001189F
 * 00000001C001183F: and     [rsp+78h+var_28], 0
 * 00000001C0011845: lea     rdx, [rsp+78h+arg_38]
 * 00000001C001184D: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0011854: mov     r9d, ebp
 * 00000001C0011857: mov     r8, [rsp+78h+arg_20]
 * 00000001C001185F: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0011864: mov     [rsp+78h+var_30], rbx
 * 00000001C0011869: mov     [rsp+78h+var_38], rdx
 * 00000001C001186E: lea     rdx, [rsp+78h+arg_30]
 * 00000001C0011876: mov     [rsp+78h+var_40], rbx
 * 00000001C001187B: mov     [rsp+78h+var_48], rdx
 * 00000001C0011880: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0011888: mov     [rsp+78h+var_50], 8
 * 00000001C0011891: mov     [rsp+78h+var_58], rdx
 * 00000001C0011896: lea     edx, [rbx+27h]
 * 00000001C0011899: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001189F: and     [rsp+78h+var_20], 0
 * 00000001C00118A5: lea     rax, [rsp+78h+arg_38]
 * 00000001C00118AD: mov     r9, [rsp+78h+arg_20]
 * 00000001C00118B5: mov     r8d, r14d
 * 00000001C00118B8: mov     [rsp+78h+var_28], rbx
 * 00000001C00118BD: mov     edx, esi
 * 00000001C00118BF: mov     [rsp+78h+var_30], rax
 * 00000001C00118C4: mov     rcx, r15
 * 00000001C00118C7: mov     [rsp+78h+var_38], rbx
 * 00000001C00118CC: lea     rax, [rsp+78h+arg_30]
 * 00000001C00118D4: mov     [rsp+78h+var_40], rax
 * 00000001C00118D9: lea     rax, [rsp+78h+arg_28]
 * 00000001C00118E1: mov     [rsp+78h+var_48], 8
 * 00000001C00118EA: mov     [rsp+78h+var_50], rax
 * 00000001C00118EF: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C00118F4: call    cs:__imp_WppAutoLogTrace
 * 00000001C00118FB: nop     dword ptr [rax+rax+00h]
 * 00000001C0011900: lea     r11, [rsp+78h+var_18]
 * 00000001C0011905: mov     rbx, [r11+20h]
 * 00000001C0011909: mov     rbp, [r11+28h]
 * 00000001C001190D: mov     rsi, [r11+30h]
 * 00000001C0011911: mov     rsp, r11
 * 00000001C0011914: pop     r15
 * 00000001C0011916: pop     r14
 * 00000001C0011918: pop     rdi
 * 00000001C0011919: retn
 */
