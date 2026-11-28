/*
 * XREFs of WPP_RECORDER_SF_dqZ @ 0x1C000E640
 * Callers:
 *     HidRegisterMinidriver @ 0x1C00385A0 (HidRegisterMinidriver.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_dqZ @ 0x1C000E640
 * Reason: Hex-Rays returned no pseudocode for 0x1C000E640
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000E640: mov     [rsp+arg_0], rbx
 * 00000001C000E645: mov     [rsp+arg_8], rbp
 * 00000001C000E64A: mov     [rsp+arg_10], rsi
 * 00000001C000E64F: push    rdi
 * 00000001C000E650: push    r13
 * 00000001C000E652: push    r14
 * 00000001C000E654: sub     rsp, 70h
 * 00000001C000E658: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000E65F: lea     rdi, aNull_0; "NULL"
 * 00000001C000E666: mov     rsi, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink
 * 00000001C000E66D: lea     r13, asc_1C0026F58; "\b"
 * 00000001C000E674: mov     rbx, [rsp+88h+arg_38]
 * 00000001C000E67C: xor     ebp, ebp
 * 00000001C000E67E: mov     eax, [r10+2Ch]
 * 00000001C000E682: lea     r14d, [rbp+8]
 * 00000001C000E686: lea     r9d, [rbp+0Eh]
 * 00000001C000E68A: test    al, 1
 * 00000001C000E68C: jnz     loc_1C00169FA
 * 00000001C000E692: test    rbx, rbx
 * 00000001C000E695: jz      loc_1C0016A95
 * 00000001C000E69B: movzx   eax, word ptr [rbx]
 * 00000001C000E69E: cmp     [rbx], bp
 * 00000001C000E6A1: jz      short loc_1C000E6A7
 * 00000001C000E6A3: mov     rdi, [rbx+8]
 * 00000001C000E6A7: mov     [rsp+88h+var_20], rbp
 * 00000001C000E6AC: test    rbx, rbx
 * 00000001C000E6AF: mov     [rsp+88h+var_28], rax
 * 00000001C000E6B4: mov     edx, 4
 * 00000001C000E6B9: mov     [rsp+88h+var_30], rdi
 * 00000001C000E6BE: lea     rax, [rsp+88h+arg_30]
 * 00000001C000E6C6: mov     [rsp+88h+var_38], 2
 * 00000001C000E6CF: cmovz   rbx, r13
 * 00000001C000E6D3: mov     [rsp+88h+var_40], rbx
 * 00000001C000E6D8: mov     rcx, rsi
 * 00000001C000E6DB: mov     [rsp+88h+var_48], r14
 * 00000001C000E6E0: lea     r8d, [rdx-3]
 * 00000001C000E6E4: mov     [rsp+88h+var_50], rax
 * 00000001C000E6E9: lea     rax, [rsp+88h+arg_28]
 * 00000001C000E6F1: mov     [rsp+88h+var_58], 4
 * 00000001C000E6FA: mov     [rsp+88h+var_60], rax
 * 00000001C000E6FF: mov     word ptr [rsp+88h+var_68], r9w
 * 00000001C000E705: lea     r9, WPP_dc94d543565b3569da20d3713efc24db_Traceguids
 * 00000001C000E70C: call    cs:__imp_WppAutoLogTrace
 * 00000001C000E713: nop     dword ptr [rax+rax+00h]
 * 00000001C000E718: lea     r11, [rsp+88h+var_18]
 * 00000001C000E71D: mov     rbx, [r11+20h]
 * 00000001C000E721: mov     rbp, [r11+28h]
 * 00000001C000E725: mov     rsi, [r11+30h]
 * 00000001C000E729: mov     rsp, r11
 * 00000001C000E72C: pop     r14
 * 00000001C000E72E: pop     r13
 * 00000001C000E730: pop     rdi
 * 00000001C000E731: retn
 * 00000001C00169FA: cmp     byte ptr [r10+29h], 4
 * 00000001C00169FF: jb      loc_1C000E692
 * 00000001C0016A05: test    rbx, rbx
 * 00000001C0016A08: jz      short loc_1C0016A18
 * 00000001C0016A0A: movzx   edx, word ptr [rbx]
 * 00000001C0016A0D: cmp     [rbx], bp
 * 00000001C0016A10: jz      short loc_1C0016A1B
 * 00000001C0016A12: mov     r8, [rbx+8]
 * 00000001C0016A16: jmp     short loc_1C0016A1E
 * 00000001C0016A18: mov     rdx, r14
 * 00000001C0016A1B: mov     r8, rdi
 * 00000001C0016A1E: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0016A25: test    rbx, rbx
 * 00000001C0016A28: mov     [rsp+88h+var_28], rbp
 * 00000001C0016A2D: mov     rcx, rbx
 * 00000001C0016A30: mov     [rsp+88h+var_30], rdx
 * 00000001C0016A35: cmovz   rcx, r13
 * 00000001C0016A39: mov     [rsp+88h+var_38], r8
 * 00000001C0016A3E: mov     edx, 2Bh ; '+'
 * 00000001C0016A43: mov     [rsp+88h+var_40], 2
 * 00000001C0016A4C: lea     r8, WPP_dc94d543565b3569da20d3713efc24db_Traceguids
 * 00000001C0016A53: mov     [rsp+88h+var_48], rcx
 * 00000001C0016A58: lea     rcx, [rsp+88h+arg_30]
 * 00000001C0016A60: mov     [rsp+88h+var_50], r14
 * 00000001C0016A65: mov     [rsp+88h+var_58], rcx
 * 00000001C0016A6A: lea     rcx, [rsp+88h+arg_28]
 * 00000001C0016A72: mov     [rsp+88h+var_60], 4
 * 00000001C0016A7B: mov     [rsp+88h+var_68], rcx
 * 00000001C0016A80: mov     rcx, [r10+18h]
 * 00000001C0016A84: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0016A8A: mov     r9d, 0Eh
 * 00000001C0016A90: jmp     loc_1C000E692
 * 00000001C0016A95: mov     rax, r14
 * 00000001C0016A98: jmp     loc_1C000E6A7
 */
