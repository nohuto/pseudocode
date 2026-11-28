/*
 * XREFs of WPP_RECORDER_SF_qdqqcc @ 0x1C0001E30
 * Callers:
 *     HidpPdoPower @ 0x1C0004660 (HidpPdoPower.c)
 *     HidpPdoPnp @ 0x1C0034620 (HidpPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqcc @ 0x1C0001E30
 * Reason: Hex-Rays returned no pseudocode for 0x1C0001E30
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0001E30: mov     [rsp+arg_0], rbx
 * 00000001C0001E35: mov     [rsp+arg_8], rbp
 * 00000001C0001E3A: mov     [rsp+arg_10], rsi
 * 00000001C0001E3F: mov     [rsp+arg_18], rdi
 * 00000001C0001E44: push    r15
 * 00000001C0001E46: sub     rsp, 90h
 * 00000001C0001E4D: mov     ebx, r8d
 * 00000001C0001E50: mov     r15, rcx
 * 00000001C0001E53: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0001E5A: mov     edi, r8d
 * 00000001C0001E5D: shr     rdi, 10h
 * 00000001C0001E61: lea     r11d, [rbx-1]
 * 00000001C0001E65: movzx   ebp, r9w
 * 00000001C0001E69: mov     r8d, r11d
 * 00000001C0001E6C: movzx   esi, dl
 * 00000001C0001E6F: shr     r8, 5
 * 00000001C0001E73: and     r11d, 1Fh
 * 00000001C0001E77: and     r8d, 7FFh
 * 00000001C0001E7E: lea     rax, [rdi+rdi*4]
 * 00000001C0001E82: lea     r10, [r8+rax*4]
 * 00000001C0001E86: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0001E8B: bt      eax, r11d
 * 00000001C0001E8F: jb      loc_1C00158B8
 * 00000001C0001E95: mov     r9, [rsp+98h+arg_20]
 * 00000001C0001E9D: lea     rax, [rsp+98h+arg_50]
 * 00000001C0001EA5: mov     [rsp+98h+var_10], 0
 * 00000001C0001EB1: mov     r8d, ebx
 * 00000001C0001EB4: mov     [rsp+98h+var_18], 1
 * 00000001C0001EC0: mov     edx, esi
 * 00000001C0001EC2: mov     [rsp+98h+var_20], rax
 * 00000001C0001EC7: mov     rcx, r15
 * 00000001C0001ECA: mov     [rsp+98h+var_28], 1
 * 00000001C0001ED3: lea     rax, [rsp+98h+arg_48]
 * 00000001C0001EDB: mov     [rsp+98h+var_30], rax
 * 00000001C0001EE0: lea     rax, [rsp+98h+arg_40]
 * 00000001C0001EE8: mov     [rsp+98h+var_38], 8
 * 00000001C0001EF1: mov     [rsp+98h+var_40], rax
 * 00000001C0001EF6: lea     rax, [rsp+98h+arg_38]
 * 00000001C0001EFE: mov     [rsp+98h+var_48], 8
 * 00000001C0001F07: mov     [rsp+98h+var_50], rax
 * 00000001C0001F0C: lea     rax, [rsp+98h+arg_30]
 * 00000001C0001F14: mov     [rsp+98h+var_58], 4
 * 00000001C0001F1D: mov     [rsp+98h+var_60], rax
 * 00000001C0001F22: lea     rax, [rsp+98h+arg_28]
 * 00000001C0001F2A: mov     [rsp+98h+var_68], 8
 * 00000001C0001F33: mov     [rsp+98h+var_70], rax
 * 00000001C0001F38: mov     word ptr [rsp+98h+var_78], bp
 * 00000001C0001F3D: call    cs:__imp_WppAutoLogTrace
 * 00000001C0001F44: nop     dword ptr [rax+rax+00h]
 * 00000001C0001F49: lea     r11, [rsp+98h+var_8]
 * 00000001C0001F51: mov     rbx, [r11+10h]
 * 00000001C0001F55: mov     rbp, [r11+18h]
 * 00000001C0001F59: mov     rsi, [r11+20h]
 * 00000001C0001F5D: mov     rdi, [r11+28h]
 * 00000001C0001F61: mov     rsp, r11
 * 00000001C0001F64: pop     r15
 * 00000001C0001F66: retn
 * 00000001C00158B8: lea     rax, [rdi+rdi*4]
 * 00000001C00158BC: shl     rax, 4
 * 00000001C00158C0: add     rcx, rax
 * 00000001C00158C3: cmp     [rcx+29h], sil
 * 00000001C00158C7: jb      loc_1C0001E95
 * 00000001C00158CD: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00158D4: lea     rdx, [rsp+98h+arg_50]
 * 00000001C00158DC: mov     r8, [rsp+98h+arg_20]
 * 00000001C00158E4: mov     r9d, ebp
 * 00000001C00158E7: mov     rcx, [rcx+18h]
 * 00000001C00158EB: mov     [rsp+98h+var_18], 0
 * 00000001C00158F7: mov     [rsp+98h+var_20], 1
 * 00000001C0015900: mov     [rsp+98h+var_28], rdx
 * 00000001C0015905: lea     rdx, [rsp+98h+arg_48]
 * 00000001C001590D: mov     [rsp+98h+var_30], 1
 * 00000001C0015916: mov     [rsp+98h+var_38], rdx
 * 00000001C001591B: lea     rdx, [rsp+98h+arg_40]
 * 00000001C0015923: mov     [rsp+98h+var_40], 8
 * 00000001C001592C: mov     [rsp+98h+var_48], rdx
 * 00000001C0015931: lea     rdx, [rsp+98h+arg_38]
 * 00000001C0015939: mov     [rsp+98h+var_50], 8
 * 00000001C0015942: mov     [rsp+98h+var_58], rdx
 * 00000001C0015947: lea     rdx, [rsp+98h+arg_30]
 * 00000001C001594F: mov     [rsp+98h+var_60], 4
 * 00000001C0015958: mov     [rsp+98h+var_68], rdx
 * 00000001C001595D: lea     rdx, [rsp+98h+arg_28]
 * 00000001C0015965: mov     [rsp+98h+var_70], 8
 * 00000001C001596E: mov     [rsp+98h+var_78], rdx
 * 00000001C0015973: mov     edx, 2Bh ; '+'
 * 00000001C0015978: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001597E: nop
 * 00000001C001597F: jmp     loc_1C0001E95
 */
