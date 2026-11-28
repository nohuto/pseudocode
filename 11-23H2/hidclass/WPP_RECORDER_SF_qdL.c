/*
 * XREFs of WPP_RECORDER_SF_qdL @ 0x1C0011A50
 * Callers:
 *     HidpFdoPowerSettingCallback @ 0x1C00130A0 (HidpFdoPowerSettingCallback.c)
 *     HidpFdoNotifySystemInputSuppression @ 0x1C001361C (HidpFdoNotifySystemInputSuppression.c)
 *     HidNotifyPresence @ 0x1C0017D80 (HidNotifyPresence.c)
 *     HidpProcessInterruptReportForCollection @ 0x1C001A66C (HidpProcessInterruptReportForCollection.c)
 *     HidpEtwRundown @ 0x1C001B2A0 (HidpEtwRundown.c)
 *     HidpFdoShouldDeviceBeArmedForWakeForS0Idle @ 0x1C001FE3C (HidpFdoShouldDeviceBeArmedForWakeForS0Idle.c)
 *     HidpGetComboHardwareIdV2Enabled @ 0x1C003117C (HidpGetComboHardwareIdV2Enabled.c)
 *     HidpGetPdoReenumerateSelfInterfaceEnabled @ 0x1C0031398 (HidpGetPdoReenumerateSelfInterfaceEnabled.c)
 *     HidpFdoAllocCollectionResources @ 0x1C0031CE0 (HidpFdoAllocCollectionResources.c)
 *     HidpFdoAllocDeviceResources @ 0x1C0031F30 (HidpFdoAllocDeviceResources.c)
 *     HidpPdoUnregisterDeviceInterface @ 0x1C0033B18 (HidpPdoUnregisterDeviceInterface.c)
 *     GetHIDRawReportDescriptor @ 0x1C0035870 (GetHIDRawReportDescriptor.c)
 *     HidpGetIoctlSupportabilities @ 0x1C0037E70 (HidpGetIoctlSupportabilities.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdL @ 0x1C0011A50
 * Reason: Hex-Rays returned no pseudocode for 0x1C0011A50
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0011A50: mov     [rsp+arg_0], rbx
 * 00000001C0011A55: mov     [rsp+arg_8], rbp
 * 00000001C0011A5A: mov     [rsp+arg_10], rsi
 * 00000001C0011A5F: push    rdi
 * 00000001C0011A60: push    r14
 * 00000001C0011A62: push    r15
 * 00000001C0011A64: sub     rsp, 60h
 * 00000001C0011A68: mov     r14d, r8d
 * 00000001C0011A6B: mov     r15, rcx
 * 00000001C0011A6E: mov     edi, r8d
 * 00000001C0011A71: shr     rdi, 10h
 * 00000001C0011A75: movzx   esi, dl
 * 00000001C0011A78: lea     ebx, [r14-1]
 * 00000001C0011A7C: movzx   ebp, r9w
 * 00000001C0011A80: mov     r10d, ebx
 * 00000001C0011A83: and     ebx, 1Fh
 * 00000001C0011A86: shr     r10, 5
 * 00000001C0011A8A: lea     rax, [rdi+rdi*4]
 * 00000001C0011A8E: and     r10d, 7FFh
 * 00000001C0011A95: mov     edx, ebx
 * 00000001C0011A97: mov     ebx, 4
 * 00000001C0011A9C: lea     r11, [r10+rax*4]
 * 00000001C0011AA0: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0011AA7: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0011AAC: bt      eax, edx
 * 00000001C0011AAF: jnb     short loc_1C0011B1F
 * 00000001C0011AB1: lea     rcx, [rdi+rdi*4]
 * 00000001C0011AB5: add     rcx, rcx
 * 00000001C0011AB8: cmp     [r10+rcx*8+29h], sil
 * 00000001C0011ABD: jb      short loc_1C0011B1F
 * 00000001C0011ABF: and     [rsp+78h+var_28], 0
 * 00000001C0011AC5: lea     rdx, [rsp+78h+arg_38]
 * 00000001C0011ACD: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0011AD4: mov     r9d, ebp
 * 00000001C0011AD7: mov     r8, [rsp+78h+arg_20]
 * 00000001C0011ADF: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0011AE4: mov     [rsp+78h+var_30], rbx
 * 00000001C0011AE9: mov     [rsp+78h+var_38], rdx
 * 00000001C0011AEE: lea     rdx, [rsp+78h+arg_30]
 * 00000001C0011AF6: mov     [rsp+78h+var_40], rbx
 * 00000001C0011AFB: mov     [rsp+78h+var_48], rdx
 * 00000001C0011B00: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0011B08: mov     [rsp+78h+var_50], 8
 * 00000001C0011B11: mov     [rsp+78h+var_58], rdx
 * 00000001C0011B16: lea     edx, [rbx+27h]
 * 00000001C0011B19: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0011B1F: and     [rsp+78h+var_20], 0
 * 00000001C0011B25: lea     rax, [rsp+78h+arg_38]
 * 00000001C0011B2D: mov     r9, [rsp+78h+arg_20]
 * 00000001C0011B35: mov     r8d, r14d
 * 00000001C0011B38: mov     [rsp+78h+var_28], rbx
 * 00000001C0011B3D: mov     edx, esi
 * 00000001C0011B3F: mov     [rsp+78h+var_30], rax
 * 00000001C0011B44: mov     rcx, r15
 * 00000001C0011B47: mov     [rsp+78h+var_38], rbx
 * 00000001C0011B4C: lea     rax, [rsp+78h+arg_30]
 * 00000001C0011B54: mov     [rsp+78h+var_40], rax
 * 00000001C0011B59: lea     rax, [rsp+78h+arg_28]
 * 00000001C0011B61: mov     [rsp+78h+var_48], 8
 * 00000001C0011B6A: mov     [rsp+78h+var_50], rax
 * 00000001C0011B6F: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C0011B74: call    cs:__imp_WppAutoLogTrace
 * 00000001C0011B7B: nop     dword ptr [rax+rax+00h]
 * 00000001C0011B80: lea     r11, [rsp+78h+var_18]
 * 00000001C0011B85: mov     rbx, [r11+20h]
 * 00000001C0011B89: mov     rbp, [r11+28h]
 * 00000001C0011B8D: mov     rsi, [r11+30h]
 * 00000001C0011B91: mov     rsp, r11
 * 00000001C0011B94: pop     r15
 * 00000001C0011B96: pop     r14
 * 00000001C0011B98: pop     rdi
 * 00000001C0011B99: retn
 */
