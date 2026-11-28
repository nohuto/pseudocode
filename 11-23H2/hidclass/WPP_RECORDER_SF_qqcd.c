/*
 * XREFs of WPP_RECORDER_SF_qqcd @ 0x1C00070C0
 * Callers:
 *     HidpMajorHandler @ 0x1C0001DE0 (HidpMajorHandler.c)
 *     HidpCallDriver @ 0x1C0003950 (HidpCallDriver.c)
 *     HidpFdoPower @ 0x1C0004030 (HidpFdoPower.c)
 *     HidpFdoPowerCompletion @ 0x1C0005050 (HidpFdoPowerCompletion.c)
 *     HidpSubmitInterruptRead @ 0x1C000B120 (HidpSubmitInterruptRead.c)
 *     HidpFdoQueryDeviceRelations @ 0x1C0010E74 (HidpFdoQueryDeviceRelations.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqcd @ 0x1C00070C0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00070C0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00070C0: mov     [rsp+arg_0], rbx
 * 00000001C00070C5: mov     [rsp+arg_8], rbp
 * 00000001C00070CA: mov     [rsp+arg_10], rsi
 * 00000001C00070CF: mov     [rsp+arg_18], rdi
 * 00000001C00070D4: push    r15
 * 00000001C00070D6: sub     rsp, 70h
 * 00000001C00070DA: mov     ebx, r8d
 * 00000001C00070DD: mov     r15, rcx
 * 00000001C00070E0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00070E7: mov     edi, r8d
 * 00000001C00070EA: shr     rdi, 10h
 * 00000001C00070EE: lea     r11d, [rbx-1]
 * 00000001C00070F2: movzx   ebp, r9w
 * 00000001C00070F6: mov     r8d, r11d
 * 00000001C00070F9: movzx   esi, dl
 * 00000001C00070FC: shr     r8, 5
 * 00000001C0007100: and     r11d, 1Fh
 * 00000001C0007104: and     r8d, 7FFh
 * 00000001C000710B: lea     rax, [rdi+rdi*4]
 * 00000001C000710F: lea     r10, [r8+rax*4]
 * 00000001C0007113: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0007118: bt      eax, r11d
 * 00000001C000711C: jb      loc_1C001615E
 * 00000001C0007122: mov     r9, [rsp+78h+arg_20]
 * 00000001C000712A: lea     rax, [rsp+78h+arg_40]
 * 00000001C0007132: mov     [rsp+78h+var_10], 0
 * 00000001C000713B: mov     r8d, ebx
 * 00000001C000713E: mov     [rsp+78h+var_18], 4
 * 00000001C0007147: mov     edx, esi
 * 00000001C0007149: mov     [rsp+78h+var_20], rax
 * 00000001C000714E: mov     rcx, r15
 * 00000001C0007151: mov     [rsp+78h+var_28], 1
 * 00000001C000715A: lea     rax, [rsp+78h+arg_38]
 * 00000001C0007162: mov     [rsp+78h+var_30], rax
 * 00000001C0007167: lea     rax, [rsp+78h+arg_30]
 * 00000001C000716F: mov     [rsp+78h+var_38], 8
 * 00000001C0007178: mov     [rsp+78h+var_40], rax
 * 00000001C000717D: lea     rax, [rsp+78h+arg_28]
 * 00000001C0007185: mov     [rsp+78h+var_48], 8
 * 00000001C000718E: mov     [rsp+78h+var_50], rax
 * 00000001C0007193: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C0007198: call    cs:__imp_WppAutoLogTrace
 * 00000001C000719F: nop     dword ptr [rax+rax+00h]
 * 00000001C00071A4: lea     r11, [rsp+78h+var_8]
 * 00000001C00071A9: mov     rbx, [r11+10h]
 * 00000001C00071AD: mov     rbp, [r11+18h]
 * 00000001C00071B1: mov     rsi, [r11+20h]
 * 00000001C00071B5: mov     rdi, [r11+28h]
 * 00000001C00071B9: mov     rsp, r11
 * 00000001C00071BC: pop     r15
 * 00000001C00071BE: retn
 * 00000001C001615E: lea     rax, [rdi+rdi*4]
 * 00000001C0016162: shl     rax, 4
 * 00000001C0016166: add     rcx, rax
 * 00000001C0016169: cmp     [rcx+29h], sil
 * 00000001C001616D: jb      loc_1C0007122
 * 00000001C0016173: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001617A: lea     rdx, [rsp+78h+arg_40]
 * 00000001C0016182: mov     r8, [rsp+78h+arg_20]
 * 00000001C001618A: mov     r9d, ebp
 * 00000001C001618D: mov     rcx, [rcx+18h]
 * 00000001C0016191: mov     [rsp+78h+var_18], 0
 * 00000001C001619A: mov     [rsp+78h+var_20], 4
 * 00000001C00161A3: mov     [rsp+78h+var_28], rdx
 * 00000001C00161A8: lea     rdx, [rsp+78h+arg_38]
 * 00000001C00161B0: mov     [rsp+78h+var_30], 1
 * 00000001C00161B9: mov     [rsp+78h+var_38], rdx
 * 00000001C00161BE: lea     rdx, [rsp+78h+arg_30]
 * 00000001C00161C6: mov     [rsp+78h+var_40], 8
 * 00000001C00161CF: mov     [rsp+78h+var_48], rdx
 * 00000001C00161D4: lea     rdx, [rsp+78h+arg_28]
 * 00000001C00161DC: mov     [rsp+78h+var_50], 8
 * 00000001C00161E5: mov     [rsp+78h+var_58], rdx
 * 00000001C00161EA: mov     edx, 2Bh ; '+'
 * 00000001C00161EF: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00161F5: nop
 * 00000001C00161F6: jmp     loc_1C0007122
 */
