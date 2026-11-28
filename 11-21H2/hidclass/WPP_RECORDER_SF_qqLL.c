/*
 * XREFs of WPP_RECORDER_SF_qqLL @ 0x1C0020D60
 * Callers:
 *     HIDSM_LogUnhandledEvent @ 0x1C0020C3C (HIDSM_LogUnhandledEvent.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqLL @ 0x1C0020D60
 * Reason: Hex-Rays returned no pseudocode for 0x1C0020D60
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0020D60: mov     r11, rsp
 * 00000001C0020D63: mov     [r11+8], rbx
 * 00000001C0020D67: mov     [r11+10h], rbp
 * 00000001C0020D6B: mov     [r11+18h], rsi
 * 00000001C0020D6F: push    rdi
 * 00000001C0020D70: sub     rsp, 70h
 * 00000001C0020D74: mov     ebp, 0Ah
 * 00000001C0020D79: mov     rbx, rcx
 * 00000001C0020D7C: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0020D83: lea     edi, [rbp-6]
 * 00000001C0020D86: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0020D8D: lea     esi, [rbp-2]
 * 00000001C0020D90: jz      short loc_1C0020DEC
 * 00000001C0020D92: cmp     byte ptr [rcx+29h], 2
 * 00000001C0020D96: jb      short loc_1C0020DEC
 * 00000001C0020D98: and     qword ptr [r11-18h], 0
 * 00000001C0020D9D: lea     rdx, [r11+48h]
 * 00000001C0020DA1: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0020DA8: lea     r8, WPP_f42040bb991b3e95d6c62b961b09000a_Traceguids
 * 00000001C0020DAF: mov     rcx, [rcx+18h]
 * 00000001C0020DB3: mov     [r11-20h], rdi
 * 00000001C0020DB7: mov     [r11-28h], rdx
 * 00000001C0020DBB: lea     rdx, [r11+40h]
 * 00000001C0020DBF: mov     [r11-30h], rdi
 * 00000001C0020DC3: mov     [r11-38h], rdx
 * 00000001C0020DC7: lea     rdx, [r11+38h]
 * 00000001C0020DCB: mov     [r11-40h], rsi
 * 00000001C0020DCF: mov     [r11-48h], rdx
 * 00000001C0020DD3: lea     rdx, [r11+30h]
 * 00000001C0020DD7: mov     [r11-50h], rsi
 * 00000001C0020DDB: mov     [r11-58h], rdx
 * 00000001C0020DDF: lea     edx, [rbp+21h]
 * 00000001C0020DE2: movzx   r9d, bp
 * 00000001C0020DE6: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0020DEC: and     [rsp+78h+var_10], 0
 * 00000001C0020DF2: lea     rax, [rsp+78h+arg_40]
 * 00000001C0020DFA: mov     [rsp+78h+var_18], rdi
 * 00000001C0020DFF: lea     r9, WPP_f42040bb991b3e95d6c62b961b09000a_Traceguids
 * 00000001C0020E06: mov     [rsp+78h+var_20], rax
 * 00000001C0020E0B: mov     edx, 2
 * 00000001C0020E10: mov     [rsp+78h+var_28], rdi
 * 00000001C0020E15: lea     rax, [rsp+78h+arg_38]
 * 00000001C0020E1D: mov     [rsp+78h+var_30], rax
 * 00000001C0020E22: mov     rcx, rbx
 * 00000001C0020E25: mov     [rsp+78h+var_38], rsi
 * 00000001C0020E2A: lea     rax, [rsp+78h+arg_30]
 * 00000001C0020E32: mov     [rsp+78h+var_40], rax
 * 00000001C0020E37: lea     r8d, [rdx+7]
 * 00000001C0020E3B: lea     rax, [rsp+78h+arg_28]
 * 00000001C0020E43: mov     [rsp+78h+var_48], rsi
 * 00000001C0020E48: mov     [rsp+78h+var_50], rax
 * 00000001C0020E4D: mov     [rsp+78h+var_58], bp
 * 00000001C0020E52: call    cs:__imp_WppAutoLogTrace
 * 00000001C0020E59: nop     dword ptr [rax+rax+00h]
 * 00000001C0020E5E: lea     r11, [rsp+78h+var_8]
 * 00000001C0020E63: mov     rbx, [r11+10h]
 * 00000001C0020E67: mov     rbp, [r11+18h]
 * 00000001C0020E6B: mov     rsi, [r11+20h]
 * 00000001C0020E6F: mov     rsp, r11
 * 00000001C0020E72: pop     rdi
 * 00000001C0020E73: retn
 */
