/*
 * XREFs of WPP_RECORDER_SF_dqZ @ 0x1C000E65C
 * Callers:
 *     HidRegisterMinidriver @ 0x1C00381B0 (HidRegisterMinidriver.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_dqZ @ 0x1C000E65C
 * Reason: Hex-Rays returned no pseudocode for 0x1C000E65C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000E65C: mov     [rsp+arg_0], rbx
 * 00000001C000E661: mov     [rsp+arg_8], rbp
 * 00000001C000E666: mov     [rsp+arg_10], rsi
 * 00000001C000E66B: push    rdi
 * 00000001C000E66C: push    r13
 * 00000001C000E66E: push    r14
 * 00000001C000E670: sub     rsp, 70h
 * 00000001C000E674: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000E67B: lea     rdi, aNull_0; "NULL"
 * 00000001C000E682: mov     rbx, [rsp+88h+arg_38]
 * 00000001C000E68A: lea     r13, asc_1C0027010; "\b"
 * 00000001C000E691: mov     rsi, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink
 * 00000001C000E698: xor     ebp, ebp
 * 00000001C000E69A: mov     eax, [r10+2Ch]
 * 00000001C000E69E: lea     r14d, [rbp+8]
 * 00000001C000E6A2: lea     r9d, [rbp+0Eh]
 * 00000001C000E6A6: test    al, 1
 * 00000001C000E6A8: jnz     loc_1C00172F6
 * 00000001C000E6AE: test    rbx, rbx
 * 00000001C000E6B1: jz      loc_1C0017391
 * 00000001C000E6B7: movzx   eax, word ptr [rbx]
 * 00000001C000E6BA: cmp     [rbx], bp
 * 00000001C000E6BD: jz      short loc_1C000E6C3
 * 00000001C000E6BF: mov     rdi, [rbx+8]
 * 00000001C000E6C3: mov     [rsp+88h+var_20], rbp
 * 00000001C000E6C8: test    rbx, rbx
 * 00000001C000E6CB: mov     [rsp+88h+var_28], rax
 * 00000001C000E6D0: mov     edx, 4
 * 00000001C000E6D5: mov     [rsp+88h+var_30], rdi
 * 00000001C000E6DA: lea     rax, [rsp+88h+arg_30]
 * 00000001C000E6E2: mov     [rsp+88h+var_38], 2
 * 00000001C000E6EB: cmovz   rbx, r13
 * 00000001C000E6EF: mov     [rsp+88h+var_40], rbx
 * 00000001C000E6F4: mov     rcx, rsi
 * 00000001C000E6F7: mov     [rsp+88h+var_48], r14
 * 00000001C000E6FC: lea     r8d, [rdx-3]
 * 00000001C000E700: mov     [rsp+88h+var_50], rax
 * 00000001C000E705: lea     rax, [rsp+88h+arg_28]
 * 00000001C000E70D: mov     [rsp+88h+var_58], 4
 * 00000001C000E716: mov     [rsp+88h+var_60], rax
 * 00000001C000E71B: mov     word ptr [rsp+88h+var_68], r9w
 * 00000001C000E721: lea     r9, WPP_9674cf5b13aa370b131489785b12dfdf_Traceguids
 * 00000001C000E728: call    cs:__imp_WppAutoLogTrace
 * 00000001C000E72F: nop     dword ptr [rax+rax+00h]
 * 00000001C000E734: lea     r11, [rsp+88h+var_18]
 * 00000001C000E739: mov     rbx, [r11+20h]
 * 00000001C000E73D: mov     rbp, [r11+28h]
 * 00000001C000E741: mov     rsi, [r11+30h]
 * 00000001C000E745: mov     rsp, r11
 * 00000001C000E748: pop     r14
 * 00000001C000E74A: pop     r13
 * 00000001C000E74C: pop     rdi
 * 00000001C000E74D: retn
 * 00000001C00172F6: cmp     byte ptr [r10+29h], 4
 * 00000001C00172FB: jb      loc_1C000E6AE
 * 00000001C0017301: test    rbx, rbx
 * 00000001C0017304: jz      short loc_1C0017314
 * 00000001C0017306: movzx   edx, word ptr [rbx]
 * 00000001C0017309: cmp     [rbx], bp
 * 00000001C001730C: jz      short loc_1C0017317
 * 00000001C001730E: mov     r8, [rbx+8]
 * 00000001C0017312: jmp     short loc_1C001731A
 * 00000001C0017314: mov     rdx, r14
 * 00000001C0017317: mov     r8, rdi
 * 00000001C001731A: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0017321: test    rbx, rbx
 * 00000001C0017324: mov     [rsp+88h+var_28], rbp
 * 00000001C0017329: mov     rcx, rbx
 * 00000001C001732C: mov     [rsp+88h+var_30], rdx
 * 00000001C0017331: cmovz   rcx, r13
 * 00000001C0017335: mov     [rsp+88h+var_38], r8
 * 00000001C001733A: mov     edx, 2Bh ; '+'
 * 00000001C001733F: mov     [rsp+88h+var_40], 2
 * 00000001C0017348: lea     r8, WPP_9674cf5b13aa370b131489785b12dfdf_Traceguids
 * 00000001C001734F: mov     [rsp+88h+var_48], rcx
 * 00000001C0017354: lea     rcx, [rsp+88h+arg_30]
 * 00000001C001735C: mov     [rsp+88h+var_50], r14
 * 00000001C0017361: mov     [rsp+88h+var_58], rcx
 * 00000001C0017366: lea     rcx, [rsp+88h+arg_28]
 * 00000001C001736E: mov     [rsp+88h+var_60], 4
 * 00000001C0017377: mov     [rsp+88h+var_68], rcx
 * 00000001C001737C: mov     rcx, [r10+18h]
 * 00000001C0017380: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0017386: mov     r9d, 0Eh
 * 00000001C001738C: jmp     loc_1C000E6AE
 * 00000001C0017391: mov     rax, r14
 * 00000001C0017394: jmp     loc_1C000E6C3
 */
