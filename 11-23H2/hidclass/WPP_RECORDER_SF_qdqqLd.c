/*
 * XREFs of WPP_RECORDER_SF_qdqqLd @ 0x1C0019758
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C00022E0 (HidpIrpMajorCreate.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqLd @ 0x1C0019758
 * Reason: Hex-Rays returned no pseudocode for 0x1C0019758
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0019758: mov     r11, rsp
 * 00000001C001975B: mov     [r11+8], rbx
 * 00000001C001975F: mov     [r11+10h], rsi
 * 00000001C0019763: mov     [r11+18h], rdi
 * 00000001C0019767: mov     [r11+20h], r14
 * 00000001C001976B: push    rbp
 * 00000001C001976C: lea     rbp, [r11-27h]
 * 00000001C0019770: sub     rsp, 0A0h
 * 00000001C0019777: mov     esi, 4
 * 00000001C001977C: mov     [rbp+1Fh+var_10], 0C000009Dh
 * 00000001C0019783: mov     rbx, rcx
 * 00000001C0019786: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001978D: lea     edi, [rsi+4]
 * 00000001C0019790: mov     eax, [rcx+2Ch]
 * 00000001C0019793: lea     r14d, [rsi+1Dh]
 * 00000001C0019797: test    dil, al
 * 00000001C001979A: jz      short loc_1C001980E
 * 00000001C001979C: cmp     byte ptr [rcx+29h], 2
 * 00000001C00197A0: jb      short loc_1C001980E
 * 00000001C00197A2: and     qword ptr [r11-28h], 0
 * 00000001C00197A7: lea     rdx, [rbp+1Fh+var_10]
 * 00000001C00197AB: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00197B2: lea     r8, WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids
 * 00000001C00197B9: mov     rcx, [rcx+18h]
 * 00000001C00197BD: mov     r9d, r14d
 * 00000001C00197C0: mov     [r11-30h], rsi
 * 00000001C00197C4: mov     [r11-38h], rdx
 * 00000001C00197C8: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C00197CC: mov     [r11-40h], rsi
 * 00000001C00197D0: mov     [r11-48h], rdx
 * 00000001C00197D4: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C00197D8: mov     [r11-50h], rdi
 * 00000001C00197DC: mov     [r11-58h], rdx
 * 00000001C00197E0: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C00197E4: mov     [r11-60h], rdi
 * 00000001C00197E8: mov     [r11-68h], rdx
 * 00000001C00197EC: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C00197F0: mov     [r11-70h], rsi
 * 00000001C00197F4: mov     [r11-78h], rdx
 * 00000001C00197F8: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C00197FC: mov     [r11-80h], rdi
 * 00000001C0019800: mov     [rsp+0A0h+var_80], rdx
 * 00000001C0019805: lea     edx, [rsi+27h]
 * 00000001C0019808: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001980E: and     [rsp+0A0h+var_18], 0
 * 00000001C0019817: lea     rax, [rbp+1Fh+var_10]
 * 00000001C001981B: mov     [rsp+0A0h+var_20], rsi
 * 00000001C0019823: lea     r9, WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids
 * 00000001C001982A: mov     [rsp+0A0h+var_28], rax
 * 00000001C001982F: mov     r8d, esi
 * 00000001C0019832: mov     [rsp+0A0h+var_30], rsi
 * 00000001C0019837: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C001983B: mov     [rsp+0A0h+var_38], rax
 * 00000001C0019840: mov     edx, 2
 * 00000001C0019845: mov     [rsp+0A0h+var_40], rdi
 * 00000001C001984A: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C001984E: mov     [rsp+0A0h+var_48], rax
 * 00000001C0019853: mov     rcx, rbx
 * 00000001C0019856: mov     [rsp+0A0h+var_50], rdi
 * 00000001C001985B: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C001985F: mov     [rsp+0A0h+var_58], rax
 * 00000001C0019864: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C0019868: mov     [rsp+0A0h+var_60], rsi
 * 00000001C001986D: mov     [rsp+0A0h+var_68], rax
 * 00000001C0019872: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C0019876: mov     [rsp+0A0h+var_70], rdi
 * 00000001C001987B: mov     [rsp+0A0h+var_78], rax
 * 00000001C0019880: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C0019886: call    cs:__imp_WppAutoLogTrace
 * 00000001C001988D: nop     dword ptr [rax+rax+00h]
 * 00000001C0019892: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C001989A: mov     rbx, [r11+10h]
 * 00000001C001989E: mov     rsi, [r11+18h]
 * 00000001C00198A2: mov     rdi, [r11+20h]
 * 00000001C00198A6: mov     r14, [r11+28h]
 * 00000001C00198AA: mov     rsp, r11
 * 00000001C00198AD: pop     rbp
 * 00000001C00198AE: retn
 */
