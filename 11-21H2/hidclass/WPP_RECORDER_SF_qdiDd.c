/*
 * XREFs of WPP_RECORDER_SF_qdiDd @ 0x1C001CB18
 * Callers:
 *     GetHIDRawReportDescriptor @ 0x1C0035A90 (GetHIDRawReportDescriptor.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdiDd @ 0x1C001CB18
 * Reason: Hex-Rays returned no pseudocode for 0x1C001CB18
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001CB18: mov     r11, rsp
 * 00000001C001CB1B: mov     [r11+8], rbx
 * 00000001C001CB1F: mov     [r11+10h], rbp
 * 00000001C001CB23: mov     [r11+18h], rsi
 * 00000001C001CB27: push    rdi
 * 00000001C001CB28: sub     rsp, 90h
 * 00000001C001CB2F: mov     ebp, 0Ah
 * 00000001C001CB34: mov     dword ptr [r11-18h], 0C000009Ch
 * 00000001C001CB3C: mov     rbx, rcx
 * 00000001C001CB3F: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001CB46: lea     edi, [rbp-6]
 * 00000001C001CB49: mov     eax, [rcx+2Ch]
 * 00000001C001CB4C: lea     esi, [rbp-2]
 * 00000001C001CB4F: test    al, 2
 * 00000001C001CB51: jz      short loc_1C001CBB9
 * 00000001C001CB53: cmp     byte ptr [rcx+29h], 3
 * 00000001C001CB57: jb      short loc_1C001CBB9
 * 00000001C001CB59: and     qword ptr [r11-28h], 0
 * 00000001C001CB5E: lea     rdx, [r11-18h]
 * 00000001C001CB62: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001CB69: lea     r8, WPP_33212a2010d935d8acb04538133ca1fc_Traceguids
 * 00000001C001CB70: mov     rcx, [rcx+18h]
 * 00000001C001CB74: mov     [r11-30h], rdi
 * 00000001C001CB78: mov     [r11-38h], rdx
 * 00000001C001CB7C: lea     rdx, [r11+48h]
 * 00000001C001CB80: mov     [r11-40h], rdi
 * 00000001C001CB84: mov     [r11-48h], rdx
 * 00000001C001CB88: lea     rdx, [r11+40h]
 * 00000001C001CB8C: mov     [r11-50h], rsi
 * 00000001C001CB90: mov     [r11-58h], rdx
 * 00000001C001CB94: lea     rdx, [r11+38h]
 * 00000001C001CB98: mov     [r11-60h], rdi
 * 00000001C001CB9C: mov     [r11-68h], rdx
 * 00000001C001CBA0: lea     rdx, [r11+30h]
 * 00000001C001CBA4: mov     [r11-70h], rsi
 * 00000001C001CBA8: mov     [r11-78h], rdx
 * 00000001C001CBAC: lea     edx, [rbp+21h]
 * 00000001C001CBAF: movzx   r9d, bp
 * 00000001C001CBB3: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001CBB9: and     [rsp+98h+var_20], 0
 * 00000001C001CBBF: lea     rax, [rsp+98h+var_18]
 * 00000001C001CBC7: mov     [rsp+98h+var_28], rdi
 * 00000001C001CBCC: lea     r9, WPP_33212a2010d935d8acb04538133ca1fc_Traceguids
 * 00000001C001CBD3: mov     [rsp+98h+var_30], rax
 * 00000001C001CBD8: mov     edx, 3
 * 00000001C001CBDD: mov     [rsp+98h+var_38], rdi
 * 00000001C001CBE2: lea     rax, [rsp+98h+arg_40]
 * 00000001C001CBEA: mov     [rsp+98h+var_40], rax
 * 00000001C001CBEF: mov     rcx, rbx
 * 00000001C001CBF2: mov     [rsp+98h+var_48], rsi
 * 00000001C001CBF7: lea     rax, [rsp+98h+arg_38]
 * 00000001C001CBFF: mov     [rsp+98h+var_50], rax
 * 00000001C001CC04: lea     r8d, [rdx-1]
 * 00000001C001CC08: mov     [rsp+98h+var_58], rdi
 * 00000001C001CC0D: lea     rax, [rsp+98h+arg_30]
 * 00000001C001CC15: mov     [rsp+98h+var_60], rax
 * 00000001C001CC1A: lea     rax, [rsp+98h+arg_28]
 * 00000001C001CC22: mov     [rsp+98h+var_68], rsi
 * 00000001C001CC27: mov     [rsp+98h+var_70], rax
 * 00000001C001CC2C: mov     [rsp+98h+var_78], bp
 * 00000001C001CC31: call    cs:__imp_WppAutoLogTrace
 * 00000001C001CC38: nop     dword ptr [rax+rax+00h]
 * 00000001C001CC3D: lea     r11, [rsp+98h+var_8]
 * 00000001C001CC45: mov     rbx, [r11+10h]
 * 00000001C001CC49: mov     rbp, [r11+18h]
 * 00000001C001CC4D: mov     rsi, [r11+20h]
 * 00000001C001CC51: mov     rsp, r11
 * 00000001C001CC54: pop     rdi
 * 00000001C001CC55: retn
 */
