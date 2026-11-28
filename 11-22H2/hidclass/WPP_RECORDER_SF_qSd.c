/*
 * XREFs of WPP_RECORDER_SF_qSd @ 0x1C000D350
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C0036200 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qSd @ 0x1C000D350
 * Reason: Hex-Rays returned no pseudocode for 0x1C000D350
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000D350: mov     [rsp+arg_0], rbx
 * 00000001C000D355: mov     [rsp+arg_8], rbp
 * 00000001C000D35A: mov     [rsp+arg_10], rsi
 * 00000001C000D35F: mov     [rsp+arg_18], rdi
 * 00000001C000D364: push    r12
 * 00000001C000D366: push    r14
 * 00000001C000D368: push    r15
 * 00000001C000D36A: sub     rsp, 60h
 * 00000001C000D36E: mov     r8, cs:WPP_GLOBAL_Control
 * 00000001C000D375: lea     r12, aNull_0; "NULL"
 * 00000001C000D37C: mov     rdi, [rsp+78h+arg_30]
 * 00000001C000D384: mov     rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C000D38B: movzx   r14d, r9w
 * 00000001C000D38F: mov     r15, rcx
 * 00000001C000D392: movzx   ebp, dl
 * 00000001C000D395: test    dword ptr [r8+2Ch], 100h
 * 00000001C000D39D: lea     esi, [rbx+0Bh]
 * 00000001C000D3A0: jnz     loc_1C0017074
 * 00000001C000D3A6: test    rdi, rdi
 * 00000001C000D3A9: jz      loc_1C000D447
 * 00000001C000D3AF: nop
 * 00000001C000D3B0: cmp     word ptr [rdi+rbx*2+2], 0
 * 00000001C000D3B6: lea     rbx, [rbx+1]
 * 00000001C000D3BA: jnz     short loc_1C000D3B0
 * 00000001C000D3BC: lea     rsi, ds:2[rbx*2]
 * 00000001C000D3C4: mov     [rsp+78h+var_20], 0
 * 00000001C000D3CD: lea     rax, [rsp+78h+arg_38]
 * 00000001C000D3D5: mov     [rsp+78h+var_28], 4
 * 00000001C000D3DE: lea     r9, WPP_bf5a577156b7397c7ad6ea14446ed258_Traceguids
 * 00000001C000D3E5: mov     [rsp+78h+var_30], rax
 * 00000001C000D3EA: mov     r8d, 9
 * 00000001C000D3F0: mov     [rsp+78h+var_38], rsi
 * 00000001C000D3F5: lea     rax, [rsp+78h+arg_28]
 * 00000001C000D3FD: mov     [rsp+78h+var_40], rdi
 * 00000001C000D402: mov     edx, ebp
 * 00000001C000D404: mov     [rsp+78h+var_48], 8
 * 00000001C000D40D: mov     rcx, r15
 * 00000001C000D410: mov     [rsp+78h+var_50], rax
 * 00000001C000D415: mov     word ptr [rsp+78h+var_58], r14w
 * 00000001C000D41B: call    cs:__imp_WppAutoLogTrace
 * 00000001C000D422: nop     dword ptr [rax+rax+00h]
 * 00000001C000D427: lea     r11, [rsp+78h+var_18]
 * 00000001C000D42C: mov     rbx, [r11+20h]
 * 00000001C000D430: mov     rbp, [r11+28h]
 * 00000001C000D434: mov     rsi, [r11+30h]
 * 00000001C000D438: mov     rdi, [r11+38h]
 * 00000001C000D43C: mov     rsp, r11
 * 00000001C000D43F: pop     r15
 * 00000001C000D441: pop     r14
 * 00000001C000D443: pop     r12
 * 00000001C000D445: retn
 * 00000001C000D447: mov     rdi, r12
 * 00000001C000D44A: jmp     loc_1C000D3C4
 * 00000001C0017074: cmp     [r8+29h], bpl
 * 00000001C0017078: jb      loc_1C000D3A6
 * 00000001C001707E: test    rdi, rdi
 * 00000001C0017081: jz      short loc_1C001709C
 * 00000001C0017083: mov     rax, rbx
 * 00000001C0017086: cmp     word ptr [rdi+rax*2+2], 0
 * 00000001C001708C: lea     rax, [rax+1]
 * 00000001C0017090: jnz     short loc_1C0017086
 * 00000001C0017092: lea     rdx, ds:2[rax*2]
 * 00000001C001709A: jmp     short loc_1C001709F
 * 00000001C001709C: mov     rdx, rsi
 * 00000001C001709F: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00170A6: lea     r8, [rsp+78h+arg_38]
 * 00000001C00170AE: mov     [rsp+78h+var_28], 0
 * 00000001C00170B7: test    rdi, rdi
 * 00000001C00170BA: mov     [rsp+78h+var_30], 4
 * 00000001C00170C3: mov     rcx, rdi
 * 00000001C00170C6: mov     [rsp+78h+var_38], r8
 * 00000001C00170CB: cmovz   rcx, r12
 * 00000001C00170CF: mov     [rsp+78h+var_40], rdx
 * 00000001C00170D4: lea     r8, WPP_bf5a577156b7397c7ad6ea14446ed258_Traceguids
 * 00000001C00170DB: mov     [rsp+78h+var_48], rcx
 * 00000001C00170E0: mov     r9d, r14d
 * 00000001C00170E3: lea     rcx, [rsp+78h+arg_28]
 * 00000001C00170EB: mov     [rsp+78h+var_50], 8
 * 00000001C00170F4: mov     [rsp+78h+var_58], rcx
 * 00000001C00170F9: mov     edx, 2Bh ; '+'
 * 00000001C00170FE: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0017105: mov     rcx, [rcx+18h]
 * 00000001C0017109: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001710F: nop
 * 00000001C0017110: jmp     loc_1C000D3A6
 */
