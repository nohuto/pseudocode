/*
 * XREFs of WPP_RECORDER_SF_qqccd @ 0x1C001A254
 * Callers:
 *     HidpFdoPower @ 0x1C0004030 (HidpFdoPower.c)
 *     HidpFdoPnp @ 0x1C0035EC0 (HidpFdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqccd @ 0x1C001A254
 * Reason: Hex-Rays returned no pseudocode for 0x1C001A254
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001A254: mov     [rsp+arg_0], rbx
 * 00000001C001A259: mov     [rsp+arg_8], rbp
 * 00000001C001A25E: mov     [rsp+arg_10], rsi
 * 00000001C001A263: push    rdi
 * 00000001C001A264: push    r12
 * 00000001C001A266: push    r15
 * 00000001C001A268: sub     rsp, 80h
 * 00000001C001A26F: mov     esi, r8d
 * 00000001C001A272: mov     r15d, 1
 * 00000001C001A278: mov     ebx, r8d
 * 00000001C001A27B: mov     rbp, rcx
 * 00000001C001A27E: shr     rbx, 10h
 * 00000001C001A282: movzx   edi, r9w
 * 00000001C001A286: lea     r11d, [rsi-1]
 * 00000001C001A28A: mov     edx, r11d
 * 00000001C001A28D: lea     r12d, [r15+7]
 * 00000001C001A291: shr     rdx, 5
 * 00000001C001A295: lea     rax, [rbx+rbx*4]
 * 00000001C001A299: and     edx, 7FFh
 * 00000001C001A29F: and     r11d, 1Fh
 * 00000001C001A2A3: lea     r10, [rdx+rax*4]
 * 00000001C001A2A7: mov     edx, r11d
 * 00000001C001A2AA: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C001A2B1: mov     eax, [r11+r10*4+2Ch]
 * 00000001C001A2B6: bt      eax, edx
 * 00000001C001A2B9: jnb     loc_1C001A357
 * 00000001C001A2BF: lea     rcx, [rbx+rbx*4]
 * 00000001C001A2C3: add     rcx, rcx
 * 00000001C001A2C6: cmp     byte ptr [r11+rcx*8+29h], 4
 * 00000001C001A2CC: jb      loc_1C001A357
 * 00000001C001A2D2: and     [rsp+98h+var_28], 0
 * 00000001C001A2D8: lea     rdx, [rsp+98h+arg_48]
 * 00000001C001A2E0: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001A2E7: mov     r9d, edi
 * 00000001C001A2EA: mov     r8, [rsp+98h+arg_20]
 * 00000001C001A2F2: mov     rcx, [r11+rcx*8+18h]
 * 00000001C001A2F7: mov     [rsp+98h+var_30], 4
 * 00000001C001A300: mov     [rsp+98h+var_38], rdx
 * 00000001C001A305: lea     rdx, [rsp+98h+arg_40]
 * 00000001C001A30D: mov     [rsp+98h+var_40], r15
 * 00000001C001A312: mov     [rsp+98h+var_48], rdx
 * 00000001C001A317: lea     rdx, [rsp+98h+arg_38]
 * 00000001C001A31F: mov     [rsp+98h+var_50], r15
 * 00000001C001A324: mov     [rsp+98h+var_58], rdx
 * 00000001C001A329: lea     rdx, [rsp+98h+arg_30]
 * 00000001C001A331: mov     [rsp+98h+var_60], r12
 * 00000001C001A336: mov     [rsp+98h+var_68], rdx
 * 00000001C001A33B: lea     rdx, [rsp+98h+arg_28]
 * 00000001C001A343: mov     [rsp+98h+var_70], r12
 * 00000001C001A348: mov     [rsp+98h+var_78], rdx
 * 00000001C001A34D: lea     edx, [r15+2Ah]
 * 00000001C001A351: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001A357: and     [rsp+98h+var_20], 0
 * 00000001C001A35D: lea     rax, [rsp+98h+arg_48]
 * 00000001C001A365: mov     r9, [rsp+98h+arg_20]
 * 00000001C001A36D: mov     r8d, esi
 * 00000001C001A370: mov     [rsp+98h+var_28], 4
 * 00000001C001A379: mov     edx, 4
 * 00000001C001A37E: mov     [rsp+98h+var_30], rax
 * 00000001C001A383: mov     rcx, rbp
 * 00000001C001A386: mov     [rsp+98h+var_38], r15
 * 00000001C001A38B: lea     rax, [rsp+98h+arg_40]
 * 00000001C001A393: mov     [rsp+98h+var_40], rax
 * 00000001C001A398: lea     rax, [rsp+98h+arg_38]
 * 00000001C001A3A0: mov     [rsp+98h+var_48], r15
 * 00000001C001A3A5: mov     [rsp+98h+var_50], rax
 * 00000001C001A3AA: lea     rax, [rsp+98h+arg_30]
 * 00000001C001A3B2: mov     [rsp+98h+var_58], r12
 * 00000001C001A3B7: mov     [rsp+98h+var_60], rax
 * 00000001C001A3BC: lea     rax, [rsp+98h+arg_28]
 * 00000001C001A3C4: mov     [rsp+98h+var_68], r12
 * 00000001C001A3C9: mov     [rsp+98h+var_70], rax
 * 00000001C001A3CE: mov     word ptr [rsp+98h+var_78], di
 * 00000001C001A3D3: call    cs:__imp_WppAutoLogTrace
 * 00000001C001A3DA: nop     dword ptr [rax+rax+00h]
 * 00000001C001A3DF: lea     r11, [rsp+98h+var_18]
 * 00000001C001A3E7: mov     rbx, [r11+20h]
 * 00000001C001A3EB: mov     rbp, [r11+28h]
 * 00000001C001A3EF: mov     rsi, [r11+30h]
 * 00000001C001A3F3: mov     rsp, r11
 * 00000001C001A3F6: pop     r15
 * 00000001C001A3F8: pop     r12
 * 00000001C001A3FA: pop     rdi
 * 00000001C001A3FB: retn
 */
