/*
 * XREFs of WPP_RECORDER_SF_qdqqcc @ 0x1C00021A0
 * Callers:
 *     HidpPdoPower @ 0x1C00046B0 (HidpPdoPower.c)
 *     HidpPdoPnp @ 0x1C0034430 (HidpPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqcc @ 0x1C00021A0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00021A0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00021A0: mov     [rsp+arg_0], rbx
 * 00000001C00021A5: mov     [rsp+arg_8], rbp
 * 00000001C00021AA: mov     [rsp+arg_10], rsi
 * 00000001C00021AF: mov     [rsp+arg_18], rdi
 * 00000001C00021B4: push    r15
 * 00000001C00021B6: sub     rsp, 90h
 * 00000001C00021BD: mov     ebx, r8d
 * 00000001C00021C0: mov     r15, rcx
 * 00000001C00021C3: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00021CA: mov     edi, r8d
 * 00000001C00021CD: shr     rdi, 10h
 * 00000001C00021D1: lea     r11d, [rbx-1]
 * 00000001C00021D5: movzx   ebp, r9w
 * 00000001C00021D9: mov     r8d, r11d
 * 00000001C00021DC: movzx   esi, dl
 * 00000001C00021DF: shr     r8, 5
 * 00000001C00021E3: and     r11d, 1Fh
 * 00000001C00021E7: and     r8d, 7FFh
 * 00000001C00021EE: lea     rax, [rdi+rdi*4]
 * 00000001C00021F2: lea     r10, [r8+rax*4]
 * 00000001C00021F6: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C00021FB: bt      eax, r11d
 * 00000001C00021FF: jb      loc_1C0016876
 * 00000001C0002205: mov     r9, [rsp+98h+arg_20]
 * 00000001C000220D: lea     rax, [rsp+98h+arg_50]
 * 00000001C0002215: mov     [rsp+98h+var_10], 0
 * 00000001C0002221: mov     r8d, ebx
 * 00000001C0002224: mov     [rsp+98h+var_18], 1
 * 00000001C0002230: mov     edx, esi
 * 00000001C0002232: mov     [rsp+98h+var_20], rax
 * 00000001C0002237: mov     rcx, r15
 * 00000001C000223A: mov     [rsp+98h+var_28], 1
 * 00000001C0002243: lea     rax, [rsp+98h+arg_48]
 * 00000001C000224B: mov     [rsp+98h+var_30], rax
 * 00000001C0002250: lea     rax, [rsp+98h+arg_40]
 * 00000001C0002258: mov     [rsp+98h+var_38], 8
 * 00000001C0002261: mov     [rsp+98h+var_40], rax
 * 00000001C0002266: lea     rax, [rsp+98h+arg_38]
 * 00000001C000226E: mov     [rsp+98h+var_48], 8
 * 00000001C0002277: mov     [rsp+98h+var_50], rax
 * 00000001C000227C: lea     rax, [rsp+98h+arg_30]
 * 00000001C0002284: mov     [rsp+98h+var_58], 4
 * 00000001C000228D: mov     [rsp+98h+var_60], rax
 * 00000001C0002292: lea     rax, [rsp+98h+arg_28]
 * 00000001C000229A: mov     [rsp+98h+var_68], 8
 * 00000001C00022A3: mov     [rsp+98h+var_70], rax
 * 00000001C00022A8: mov     word ptr [rsp+98h+var_78], bp
 * 00000001C00022AD: call    cs:__imp_WppAutoLogTrace
 * 00000001C00022B4: nop     dword ptr [rax+rax+00h]
 * 00000001C00022B9: lea     r11, [rsp+98h+var_8]
 * 00000001C00022C1: mov     rbx, [r11+10h]
 * 00000001C00022C5: mov     rbp, [r11+18h]
 * 00000001C00022C9: mov     rsi, [r11+20h]
 * 00000001C00022CD: mov     rdi, [r11+28h]
 * 00000001C00022D1: mov     rsp, r11
 * 00000001C00022D4: pop     r15
 * 00000001C00022D6: retn
 * 00000001C0016876: lea     rax, [rdi+rdi*4]
 * 00000001C001687A: shl     rax, 4
 * 00000001C001687E: add     rcx, rax
 * 00000001C0016881: cmp     [rcx+29h], sil
 * 00000001C0016885: jb      loc_1C0002205
 * 00000001C001688B: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0016892: lea     rdx, [rsp+98h+arg_50]
 * 00000001C001689A: mov     r8, [rsp+98h+arg_20]
 * 00000001C00168A2: mov     r9d, ebp
 * 00000001C00168A5: mov     rcx, [rcx+18h]
 * 00000001C00168A9: mov     [rsp+98h+var_18], 0
 * 00000001C00168B5: mov     [rsp+98h+var_20], 1
 * 00000001C00168BE: mov     [rsp+98h+var_28], rdx
 * 00000001C00168C3: lea     rdx, [rsp+98h+arg_48]
 * 00000001C00168CB: mov     [rsp+98h+var_30], 1
 * 00000001C00168D4: mov     [rsp+98h+var_38], rdx
 * 00000001C00168D9: lea     rdx, [rsp+98h+arg_40]
 * 00000001C00168E1: mov     [rsp+98h+var_40], 8
 * 00000001C00168EA: mov     [rsp+98h+var_48], rdx
 * 00000001C00168EF: lea     rdx, [rsp+98h+arg_38]
 * 00000001C00168F7: mov     [rsp+98h+var_50], 8
 * 00000001C0016900: mov     [rsp+98h+var_58], rdx
 * 00000001C0016905: lea     rdx, [rsp+98h+arg_30]
 * 00000001C001690D: mov     [rsp+98h+var_60], 4
 * 00000001C0016916: mov     [rsp+98h+var_68], rdx
 * 00000001C001691B: lea     rdx, [rsp+98h+arg_28]
 * 00000001C0016923: mov     [rsp+98h+var_70], 8
 * 00000001C001692C: mov     [rsp+98h+var_78], rdx
 * 00000001C0016931: mov     edx, 2Bh ; '+'
 * 00000001C0016936: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001693C: nop
 * 00000001C001693D: jmp     loc_1C0002205
 */
