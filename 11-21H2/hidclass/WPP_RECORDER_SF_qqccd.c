/*
 * XREFs of WPP_RECORDER_SF_qqccd @ 0x1C00199B0
 * Callers:
 *     HidpFdoPower @ 0x1C0003FD0 (HidpFdoPower.c)
 *     HidpFdoPnp @ 0x1C0036320 (HidpFdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqccd @ 0x1C00199B0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00199B0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00199B0: mov     [rsp+arg_0], rbx
 * 00000001C00199B5: mov     [rsp+arg_8], rbp
 * 00000001C00199BA: mov     [rsp+arg_10], rsi
 * 00000001C00199BF: push    rdi
 * 00000001C00199C0: push    r12
 * 00000001C00199C2: push    r15
 * 00000001C00199C4: sub     rsp, 80h
 * 00000001C00199CB: mov     esi, r8d
 * 00000001C00199CE: mov     r15d, 1
 * 00000001C00199D4: mov     ebx, r8d
 * 00000001C00199D7: mov     rbp, rcx
 * 00000001C00199DA: shr     rbx, 10h
 * 00000001C00199DE: movzx   edi, r9w
 * 00000001C00199E2: lea     r11d, [rsi-1]
 * 00000001C00199E6: mov     edx, r11d
 * 00000001C00199E9: lea     r12d, [r15+7]
 * 00000001C00199ED: shr     rdx, 5
 * 00000001C00199F1: lea     rax, [rbx+rbx*4]
 * 00000001C00199F5: and     edx, 7FFh
 * 00000001C00199FB: and     r11d, 1Fh
 * 00000001C00199FF: lea     r10, [rdx+rax*4]
 * 00000001C0019A03: mov     edx, r11d
 * 00000001C0019A06: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C0019A0D: mov     eax, [r11+r10*4+2Ch]
 * 00000001C0019A12: bt      eax, edx
 * 00000001C0019A15: jnb     loc_1C0019AB3
 * 00000001C0019A1B: lea     rcx, [rbx+rbx*4]
 * 00000001C0019A1F: add     rcx, rcx
 * 00000001C0019A22: cmp     byte ptr [r11+rcx*8+29h], 4
 * 00000001C0019A28: jb      loc_1C0019AB3
 * 00000001C0019A2E: and     [rsp+98h+var_28], 0
 * 00000001C0019A34: lea     rdx, [rsp+98h+arg_48]
 * 00000001C0019A3C: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0019A43: mov     r9d, edi
 * 00000001C0019A46: mov     r8, [rsp+98h+arg_20]
 * 00000001C0019A4E: mov     rcx, [r11+rcx*8+18h]
 * 00000001C0019A53: mov     [rsp+98h+var_30], 4
 * 00000001C0019A5C: mov     [rsp+98h+var_38], rdx
 * 00000001C0019A61: lea     rdx, [rsp+98h+arg_40]
 * 00000001C0019A69: mov     [rsp+98h+var_40], r15
 * 00000001C0019A6E: mov     [rsp+98h+var_48], rdx
 * 00000001C0019A73: lea     rdx, [rsp+98h+arg_38]
 * 00000001C0019A7B: mov     [rsp+98h+var_50], r15
 * 00000001C0019A80: mov     [rsp+98h+var_58], rdx
 * 00000001C0019A85: lea     rdx, [rsp+98h+arg_30]
 * 00000001C0019A8D: mov     [rsp+98h+var_60], r12
 * 00000001C0019A92: mov     [rsp+98h+var_68], rdx
 * 00000001C0019A97: lea     rdx, [rsp+98h+arg_28]
 * 00000001C0019A9F: mov     [rsp+98h+var_70], r12
 * 00000001C0019AA4: mov     [rsp+98h+var_78], rdx
 * 00000001C0019AA9: lea     edx, [r15+2Ah]
 * 00000001C0019AAD: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0019AB3: and     [rsp+98h+var_20], 0
 * 00000001C0019AB9: lea     rax, [rsp+98h+arg_48]
 * 00000001C0019AC1: mov     r9, [rsp+98h+arg_20]
 * 00000001C0019AC9: mov     r8d, esi
 * 00000001C0019ACC: mov     [rsp+98h+var_28], 4
 * 00000001C0019AD5: mov     edx, 4
 * 00000001C0019ADA: mov     [rsp+98h+var_30], rax
 * 00000001C0019ADF: mov     rcx, rbp
 * 00000001C0019AE2: mov     [rsp+98h+var_38], r15
 * 00000001C0019AE7: lea     rax, [rsp+98h+arg_40]
 * 00000001C0019AEF: mov     [rsp+98h+var_40], rax
 * 00000001C0019AF4: lea     rax, [rsp+98h+arg_38]
 * 00000001C0019AFC: mov     [rsp+98h+var_48], r15
 * 00000001C0019B01: mov     [rsp+98h+var_50], rax
 * 00000001C0019B06: lea     rax, [rsp+98h+arg_30]
 * 00000001C0019B0E: mov     [rsp+98h+var_58], r12
 * 00000001C0019B13: mov     [rsp+98h+var_60], rax
 * 00000001C0019B18: lea     rax, [rsp+98h+arg_28]
 * 00000001C0019B20: mov     [rsp+98h+var_68], r12
 * 00000001C0019B25: mov     [rsp+98h+var_70], rax
 * 00000001C0019B2A: mov     word ptr [rsp+98h+var_78], di
 * 00000001C0019B2F: call    cs:__imp_WppAutoLogTrace
 * 00000001C0019B36: nop     dword ptr [rax+rax+00h]
 * 00000001C0019B3B: lea     r11, [rsp+98h+var_18]
 * 00000001C0019B43: mov     rbx, [r11+20h]
 * 00000001C0019B47: mov     rbp, [r11+28h]
 * 00000001C0019B4B: mov     rsi, [r11+30h]
 * 00000001C0019B4F: mov     rsp, r11
 * 00000001C0019B52: pop     r15
 * 00000001C0019B54: pop     r12
 * 00000001C0019B56: pop     rdi
 * 00000001C0019B57: retn
 */
