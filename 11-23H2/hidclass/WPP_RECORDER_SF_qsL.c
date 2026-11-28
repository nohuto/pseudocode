/*
 * XREFs of WPP_RECORDER_SF_qsL @ 0x1C000B030
 * Callers:
 *     HidpFdoUpdateOpenCounts @ 0x1C00137A0 (HidpFdoUpdateOpenCounts.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qsL @ 0x1C000B030
 * Reason: Hex-Rays returned no pseudocode for 0x1C000B030
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000B030: mov     [rsp+arg_0], rbx
 * 00000001C000B035: mov     [rsp+arg_8], rbp
 * 00000001C000B03A: mov     [rsp+arg_10], rsi
 * 00000001C000B03F: mov     [rsp+arg_18], rdi
 * 00000001C000B044: push    r14
 * 00000001C000B046: sub     rsp, 60h
 * 00000001C000B04A: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C000B051: lea     rbp, aNull; "NULL"
 * 00000001C000B058: mov     rdi, [rsp+68h+arg_30]
 * 00000001C000B060: mov     rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C000B067: mov     rsi, rcx
 * 00000001C000B06A: test    dword ptr [rdx+2Ch], 100h
 * 00000001C000B071: lea     r14d, [rbx+2Ch]
 * 00000001C000B075: jnz     loc_1C0016F0E
 * 00000001C000B07B: test    rdi, rdi
 * 00000001C000B07E: jz      loc_1C0016FA7
 * 00000001C000B084: inc     rbx
 * 00000001C000B087: cmp     byte ptr [rdi+rbx], 0
 * 00000001C000B08B: jnz     short loc_1C000B084
 * 00000001C000B08D: inc     rbx
 * 00000001C000B090: mov     [rsp+68h+var_10], 0
 * 00000001C000B099: lea     rax, [rsp+68h+arg_38]
 * 00000001C000B0A1: mov     [rsp+68h+var_18], 4
 * 00000001C000B0AA: lea     r9, WPP_bf5a577156b7397c7ad6ea14446ed258_Traceguids
 * 00000001C000B0B1: mov     [rsp+68h+var_20], rax
 * 00000001C000B0B6: mov     edx, 4
 * 00000001C000B0BB: mov     [rsp+68h+var_28], rbx
 * 00000001C000B0C0: lea     rax, [rsp+68h+arg_28]
 * 00000001C000B0C8: mov     [rsp+68h+var_30], rdi
 * 00000001C000B0CD: mov     rcx, rsi
 * 00000001C000B0D0: mov     [rsp+68h+var_38], 8
 * 00000001C000B0D9: mov     [rsp+68h+var_40], rax
 * 00000001C000B0DE: lea     r8d, [rdx+5]
 * 00000001C000B0E2: mov     word ptr [rsp+68h+var_48], r14w
 * 00000001C000B0E8: call    cs:__imp_WppAutoLogTrace
 * 00000001C000B0EF: nop     dword ptr [rax+rax+00h]
 * 00000001C000B0F4: lea     r11, [rsp+68h+var_8]
 * 00000001C000B0F9: mov     rbx, [r11+10h]
 * 00000001C000B0FD: mov     rbp, [r11+18h]
 * 00000001C000B101: mov     rsi, [r11+20h]
 * 00000001C000B105: mov     rdi, [r11+28h]
 * 00000001C000B109: mov     rsp, r11
 * 00000001C000B10C: pop     r14
 * 00000001C000B10E: retn
 * 00000001C0016F0E: cmp     byte ptr [rdx+29h], 4
 * 00000001C0016F12: jb      loc_1C000B07B
 * 00000001C0016F18: test    rdi, rdi
 * 00000001C0016F1B: jz      short loc_1C0016F2E
 * 00000001C0016F1D: mov     rdx, rbx
 * 00000001C0016F20: inc     rdx
 * 00000001C0016F23: cmp     byte ptr [rdi+rdx], 0
 * 00000001C0016F27: jnz     short loc_1C0016F20
 * 00000001C0016F29: inc     rdx
 * 00000001C0016F2C: jmp     short loc_1C0016F33
 * 00000001C0016F2E: mov     edx, 5
 * 00000001C0016F33: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0016F3A: lea     r8, [rsp+68h+arg_38]
 * 00000001C0016F42: mov     [rsp+68h+var_18], 0
 * 00000001C0016F4B: test    rdi, rdi
 * 00000001C0016F4E: mov     [rsp+68h+var_20], 4
 * 00000001C0016F57: mov     rcx, rdi
 * 00000001C0016F5A: mov     [rsp+68h+var_28], r8
 * 00000001C0016F5F: cmovz   rcx, rbp
 * 00000001C0016F63: mov     [rsp+68h+var_30], rdx
 * 00000001C0016F68: lea     r8, WPP_bf5a577156b7397c7ad6ea14446ed258_Traceguids
 * 00000001C0016F6F: mov     [rsp+68h+var_38], rcx
 * 00000001C0016F74: mov     r9d, r14d
 * 00000001C0016F77: lea     rcx, [rsp+68h+arg_28]
 * 00000001C0016F7F: mov     [rsp+68h+var_40], 8
 * 00000001C0016F88: mov     [rsp+68h+var_48], rcx
 * 00000001C0016F8D: mov     edx, r14d
 * 00000001C0016F90: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0016F97: mov     rcx, [rcx+18h]
 * 00000001C0016F9B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0016FA1: nop
 * 00000001C0016FA2: jmp     loc_1C000B07B
 * 00000001C0016FA7: mov     ebx, 5
 * 00000001C0016FAC: mov     rdi, rbp
 * 00000001C0016FAF: jmp     loc_1C000B090
 */
