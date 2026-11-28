/*
 * XREFs of WPP_RECORDER_SF_qdqq @ 0x1C0008030
 * Callers:
 *     HidpPdoPower @ 0x1C00046B0 (HidpPdoPower.c)
 *     HidpIrpMajorRead @ 0x1C0006630 (HidpIrpMajorRead.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0008140 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpFdoEnqueuePdoDevicePresenceNotification @ 0x1C000ED9C (HidpFdoEnqueuePdoDevicePresenceNotification.c)
 *     HidpPdoDevicePresenceNotificationCancelRoutine @ 0x1C0022B00 (HidpPdoDevicePresenceNotificationCancelRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqq @ 0x1C0008030
 * Reason: Hex-Rays returned no pseudocode for 0x1C0008030
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0008030: mov     [rsp+arg_0], rbx
 * 00000001C0008035: mov     [rsp+arg_8], rbp
 * 00000001C000803A: mov     [rsp+arg_10], rsi
 * 00000001C000803F: mov     [rsp+arg_18], rdi
 * 00000001C0008044: push    r15
 * 00000001C0008046: sub     rsp, 70h
 * 00000001C000804A: mov     ebx, r8d
 * 00000001C000804D: mov     r15, rcx
 * 00000001C0008050: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0008057: mov     edi, r8d
 * 00000001C000805A: shr     rdi, 10h
 * 00000001C000805E: lea     r11d, [rbx-1]
 * 00000001C0008062: movzx   ebp, r9w
 * 00000001C0008066: mov     r8d, r11d
 * 00000001C0008069: movzx   esi, dl
 * 00000001C000806C: shr     r8, 5
 * 00000001C0008070: and     r11d, 1Fh
 * 00000001C0008074: and     r8d, 7FFh
 * 00000001C000807B: lea     rax, [rdi+rdi*4]
 * 00000001C000807F: lea     r10, [r8+rax*4]
 * 00000001C0008083: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0008088: bt      eax, r11d
 * 00000001C000808C: jb      loc_1C00166C4
 * 00000001C0008092: mov     r9, [rsp+78h+arg_20]
 * 00000001C000809A: lea     rax, [rsp+78h+arg_40]
 * 00000001C00080A2: mov     [rsp+78h+var_10], 0
 * 00000001C00080AB: mov     r8d, ebx
 * 00000001C00080AE: mov     [rsp+78h+var_18], 8
 * 00000001C00080B7: mov     edx, esi
 * 00000001C00080B9: mov     [rsp+78h+var_20], rax
 * 00000001C00080BE: mov     rcx, r15
 * 00000001C00080C1: mov     [rsp+78h+var_28], 8
 * 00000001C00080CA: lea     rax, [rsp+78h+arg_38]
 * 00000001C00080D2: mov     [rsp+78h+var_30], rax
 * 00000001C00080D7: lea     rax, [rsp+78h+arg_30]
 * 00000001C00080DF: mov     [rsp+78h+var_38], 4
 * 00000001C00080E8: mov     [rsp+78h+var_40], rax
 * 00000001C00080ED: lea     rax, [rsp+78h+arg_28]
 * 00000001C00080F5: mov     [rsp+78h+var_48], 8
 * 00000001C00080FE: mov     [rsp+78h+var_50], rax
 * 00000001C0008103: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C0008108: call    cs:__imp_WppAutoLogTrace
 * 00000001C000810F: nop     dword ptr [rax+rax+00h]
 * 00000001C0008114: lea     r11, [rsp+78h+var_8]
 * 00000001C0008119: mov     rbx, [r11+10h]
 * 00000001C000811D: mov     rbp, [r11+18h]
 * 00000001C0008121: mov     rsi, [r11+20h]
 * 00000001C0008125: mov     rdi, [r11+28h]
 * 00000001C0008129: mov     rsp, r11
 * 00000001C000812C: pop     r15
 * 00000001C000812E: retn
 * 00000001C00166C4: lea     rax, [rdi+rdi*4]
 * 00000001C00166C8: shl     rax, 4
 * 00000001C00166CC: add     rcx, rax
 * 00000001C00166CF: cmp     [rcx+29h], sil
 * 00000001C00166D3: jb      loc_1C0008092
 * 00000001C00166D9: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00166E0: lea     rdx, [rsp+78h+arg_40]
 * 00000001C00166E8: mov     r8, [rsp+78h+arg_20]
 * 00000001C00166F0: mov     r9d, ebp
 * 00000001C00166F3: mov     rcx, [rcx+18h]
 * 00000001C00166F7: mov     [rsp+78h+var_18], 0
 * 00000001C0016700: mov     [rsp+78h+var_20], 8
 * 00000001C0016709: mov     [rsp+78h+var_28], rdx
 * 00000001C001670E: lea     rdx, [rsp+78h+arg_38]
 * 00000001C0016716: mov     [rsp+78h+var_30], 8
 * 00000001C001671F: mov     [rsp+78h+var_38], rdx
 * 00000001C0016724: lea     rdx, [rsp+78h+arg_30]
 * 00000001C001672C: mov     [rsp+78h+var_40], 4
 * 00000001C0016735: mov     [rsp+78h+var_48], rdx
 * 00000001C001673A: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0016742: mov     [rsp+78h+var_50], 8
 * 00000001C001674B: mov     [rsp+78h+var_58], rdx
 * 00000001C0016750: mov     edx, 2Bh ; '+'
 * 00000001C0016755: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001675B: nop
 * 00000001C001675C: jmp     loc_1C0008092
 */
