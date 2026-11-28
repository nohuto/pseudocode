/*
 * XREFs of WPP_RECORDER_SF_qqcd @ 0x1C000C650
 * Callers:
 *     HidpMajorHandler @ 0x1C0001AA0 (HidpMajorHandler.c)
 *     HidpCallDriver @ 0x1C0002D90 (HidpCallDriver.c)
 *     HidpFdoPower @ 0x1C0003FD0 (HidpFdoPower.c)
 *     HidpFdoPowerCompletion @ 0x1C0005040 (HidpFdoPowerCompletion.c)
 *     HidpSubmitInterruptRead @ 0x1C0008F40 (HidpSubmitInterruptRead.c)
 *     HidpFdoQueryDeviceRelations @ 0x1C0010BE4 (HidpFdoQueryDeviceRelations.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqcd @ 0x1C000C650
 * Reason: Hex-Rays returned no pseudocode for 0x1C000C650
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000C650: mov     [rsp+arg_0], rbx
 * 00000001C000C655: mov     [rsp+arg_8], rbp
 * 00000001C000C65A: mov     [rsp+arg_10], rsi
 * 00000001C000C65F: mov     [rsp+arg_18], rdi
 * 00000001C000C664: push    r15
 * 00000001C000C666: sub     rsp, 70h
 * 00000001C000C66A: mov     ebx, r8d
 * 00000001C000C66D: mov     r15, rcx
 * 00000001C000C670: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000C677: mov     edi, r8d
 * 00000001C000C67A: shr     rdi, 10h
 * 00000001C000C67E: lea     r11d, [rbx-1]
 * 00000001C000C682: movzx   ebp, r9w
 * 00000001C000C686: mov     r8d, r11d
 * 00000001C000C689: movzx   esi, dl
 * 00000001C000C68C: shr     r8, 5
 * 00000001C000C690: and     r11d, 1Fh
 * 00000001C000C694: and     r8d, 7FFh
 * 00000001C000C69B: lea     rax, [rdi+rdi*4]
 * 00000001C000C69F: lea     r10, [r8+rax*4]
 * 00000001C000C6A3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C000C6A8: bt      eax, r11d
 * 00000001C000C6AC: jb      loc_1C00167E0
 * 00000001C000C6B2: mov     r9, [rsp+78h+arg_20]
 * 00000001C000C6BA: lea     rax, [rsp+78h+arg_40]
 * 00000001C000C6C2: mov     [rsp+78h+var_10], 0
 * 00000001C000C6CB: mov     r8d, ebx
 * 00000001C000C6CE: mov     [rsp+78h+var_18], 4
 * 00000001C000C6D7: mov     edx, esi
 * 00000001C000C6D9: mov     [rsp+78h+var_20], rax
 * 00000001C000C6DE: mov     rcx, r15
 * 00000001C000C6E1: mov     [rsp+78h+var_28], 1
 * 00000001C000C6EA: lea     rax, [rsp+78h+arg_38]
 * 00000001C000C6F2: mov     [rsp+78h+var_30], rax
 * 00000001C000C6F7: lea     rax, [rsp+78h+arg_30]
 * 00000001C000C6FF: mov     [rsp+78h+var_38], 8
 * 00000001C000C708: mov     [rsp+78h+var_40], rax
 * 00000001C000C70D: lea     rax, [rsp+78h+arg_28]
 * 00000001C000C715: mov     [rsp+78h+var_48], 8
 * 00000001C000C71E: mov     [rsp+78h+var_50], rax
 * 00000001C000C723: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C000C728: call    cs:__imp_WppAutoLogTrace
 * 00000001C000C72F: nop     dword ptr [rax+rax+00h]
 * 00000001C000C734: lea     r11, [rsp+78h+var_8]
 * 00000001C000C739: mov     rbx, [r11+10h]
 * 00000001C000C73D: mov     rbp, [r11+18h]
 * 00000001C000C741: mov     rsi, [r11+20h]
 * 00000001C000C745: mov     rdi, [r11+28h]
 * 00000001C000C749: mov     rsp, r11
 * 00000001C000C74C: pop     r15
 * 00000001C000C74E: retn
 * 00000001C00167E0: lea     rax, [rdi+rdi*4]
 * 00000001C00167E4: shl     rax, 4
 * 00000001C00167E8: add     rcx, rax
 * 00000001C00167EB: cmp     [rcx+29h], sil
 * 00000001C00167EF: jb      loc_1C000C6B2
 * 00000001C00167F5: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00167FC: lea     rdx, [rsp+78h+arg_40]
 * 00000001C0016804: mov     r8, [rsp+78h+arg_20]
 * 00000001C001680C: mov     r9d, ebp
 * 00000001C001680F: mov     rcx, [rcx+18h]
 * 00000001C0016813: mov     [rsp+78h+var_18], 0
 * 00000001C001681C: mov     [rsp+78h+var_20], 4
 * 00000001C0016825: mov     [rsp+78h+var_28], rdx
 * 00000001C001682A: lea     rdx, [rsp+78h+arg_38]
 * 00000001C0016832: mov     [rsp+78h+var_30], 1
 * 00000001C001683B: mov     [rsp+78h+var_38], rdx
 * 00000001C0016840: lea     rdx, [rsp+78h+arg_30]
 * 00000001C0016848: mov     [rsp+78h+var_40], 8
 * 00000001C0016851: mov     [rsp+78h+var_48], rdx
 * 00000001C0016856: lea     rdx, [rsp+78h+arg_28]
 * 00000001C001685E: mov     [rsp+78h+var_50], 8
 * 00000001C0016867: mov     [rsp+78h+var_58], rdx
 * 00000001C001686C: mov     edx, 2Bh ; '+'
 * 00000001C0016871: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0016877: nop
 * 00000001C0016878: jmp     loc_1C000C6B2
 */
