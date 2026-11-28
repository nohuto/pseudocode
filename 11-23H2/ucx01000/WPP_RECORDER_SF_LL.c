/*
 * XREFs of WPP_RECORDER_SF_LL @ 0x1C001423C
 * Callers:
 *     Ucx_VerifyClientVersionAndFunctionCount @ 0x1C001407C (Ucx_VerifyClientVersionAndFunctionCount.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_LL @ 0x1C001423C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001423C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001423C: mov     r11, rsp
 * 00000001C001423F: mov     [r11+8], rbx
 * 00000001C0014243: mov     [r11+10h], rsi
 * 00000001C0014247: push    rdi
 * 00000001C0014248: sub     rsp, 50h
 * 00000001C001424C: mov     rdi, rcx
 * 00000001C001424F: movzx   ebx, r9w
 * 00000001C0014253: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001425A: mov     esi, 4
 * 00000001C001425F: mov     eax, [rcx+2Ch]
 * 00000001C0014262: test    al, al
 * 00000001C0014264: jns     short loc_1C00142A7
 * 00000001C0014266: cmp     byte ptr [rcx+29h], 2
 * 00000001C001426A: jb      short loc_1C00142A7
 * 00000001C001426C: and     qword ptr [r11-18h], 0
 * 00000001C0014271: lea     rdx, [r11+38h]
 * 00000001C0014275: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001427C: lea     r8, WPP_a9ed0d947cd334d93e57640e32c4540e_Traceguids
 * 00000001C0014283: mov     rcx, [rcx+18h]
 * 00000001C0014287: mov     r9d, ebx
 * 00000001C001428A: mov     [r11-20h], rsi
 * 00000001C001428E: mov     [r11-28h], rdx
 * 00000001C0014292: lea     rdx, [r11+30h]
 * 00000001C0014296: mov     [r11-30h], rsi
 * 00000001C001429A: mov     [r11-38h], rdx
 * 00000001C001429E: lea     edx, [rsi+27h]
 * 00000001C00142A1: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00142A7: and     [rsp+58h+var_10], 0
 * 00000001C00142AD: lea     rax, [rsp+58h+arg_30]
 * 00000001C00142B5: mov     [rsp+58h+var_18], rsi
 * 00000001C00142BA: lea     r9, WPP_a9ed0d947cd334d93e57640e32c4540e_Traceguids
 * 00000001C00142C1: mov     [rsp+58h+var_20], rax
 * 00000001C00142C6: mov     edx, 2
 * 00000001C00142CB: lea     rax, [rsp+58h+arg_28]
 * 00000001C00142D3: mov     [rsp+58h+var_28], rsi
 * 00000001C00142D8: mov     [rsp+58h+var_30], rax
 * 00000001C00142DD: mov     rcx, rdi
 * 00000001C00142E0: mov     [rsp+58h+var_38], bx
 * 00000001C00142E5: lea     r8d, [rdx+6]
 * 00000001C00142E9: call    cs:__imp_WppAutoLogTrace
 * 00000001C00142F0: nop     dword ptr [rax+rax+00h]
 * 00000001C00142F5: mov     rbx, [rsp+58h+arg_0]
 * 00000001C00142FA: mov     rsi, [rsp+58h+arg_8]
 * 00000001C00142FF: add     rsp, 50h
 * 00000001C0014303: pop     rdi
 * 00000001C0014304: retn
 */
