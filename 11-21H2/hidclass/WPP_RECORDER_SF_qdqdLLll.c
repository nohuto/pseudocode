/*
 * XREFs of WPP_RECORDER_SF_qdqdLLll @ 0x1C00136E4
 * Callers:
 *     HidpFdoNotifyPdoClientInputSuppression @ 0x1C0012F28 (HidpFdoNotifyPdoClientInputSuppression.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqdLLll @ 0x1C00136E4
 * Reason: Hex-Rays returned no pseudocode for 0x1C00136E4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00136E4: mov     r11, rsp
 * 00000001C00136E7: mov     [r11+8], rbx
 * 00000001C00136EB: mov     [r11+10h], rsi
 * 00000001C00136EF: mov     [r11+18h], rdi
 * 00000001C00136F3: mov     [r11+20h], r14
 * 00000001C00136F7: push    rbp
 * 00000001C00136F8: lea     rbp, [r11-17h]
 * 00000001C00136FC: sub     rsp, 0B0h
 * 00000001C0013703: mov     edi, 4
 * 00000001C0013708: mov     rbx, rcx
 * 00000001C001370B: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0013712: lea     esi, [rdi+4]
 * 00000001C0013715: test    dword ptr [rcx+2Ch], 100h
 * 00000001C001371C: lea     r14d, [rdi+23h]
 * 00000001C0013720: jz      loc_1C00137B7
 * 00000001C0013726: cmp     [rcx+29h], dil
 * 00000001C001372A: jb      loc_1C00137B7
 * 00000001C0013730: and     qword ptr [r11-18h], 0
 * 00000001C0013735: lea     rdx, [rbp+0Fh+arg_60]
 * 00000001C0013739: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0013740: lea     r8, WPP_d4784616578b32a4c485cebac23f322c_Traceguids
 * 00000001C0013747: mov     rcx, [rcx+18h]
 * 00000001C001374B: mov     [r11-20h], rdi
 * 00000001C001374F: mov     [r11-28h], rdx
 * 00000001C0013753: lea     rdx, [rbp+0Fh+arg_58]
 * 00000001C0013757: mov     [r11-30h], rdi
 * 00000001C001375B: mov     [r11-38h], rdx
 * 00000001C001375F: lea     rdx, [rbp+0Fh+arg_50]
 * 00000001C0013763: mov     [r11-40h], rdi
 * 00000001C0013767: mov     [r11-48h], rdx
 * 00000001C001376B: lea     rdx, [rbp+0Fh+arg_48]
 * 00000001C001376F: mov     [r11-50h], rdi
 * 00000001C0013773: mov     [r11-58h], rdx
 * 00000001C0013777: lea     rdx, [rbp+0Fh+arg_40]
 * 00000001C001377B: mov     [r11-60h], rdi
 * 00000001C001377F: mov     [r11-68h], rdx
 * 00000001C0013783: lea     rdx, [rbp+0Fh+arg_38]
 * 00000001C0013787: mov     [r11-70h], rsi
 * 00000001C001378B: mov     [r11-78h], rdx
 * 00000001C001378F: lea     rdx, [rbp+0Fh+arg_30]
 * 00000001C0013793: mov     [r11-80h], rdi
 * 00000001C0013797: mov     [rsp+0B0h+var_80], rdx
 * 00000001C001379C: lea     rdx, [rbp+0Fh+arg_28]
 * 00000001C00137A0: mov     [rsp+0B0h+var_88], rsi
 * 00000001C00137A5: mov     [rsp+0B0h+var_90], rdx
 * 00000001C00137AA: lea     edx, [rdi+27h]
 * 00000001C00137AD: movzx   r9d, r14w
 * 00000001C00137B1: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00137B7: and     qword ptr [rsp+0B0h+var_8], 0
 * 00000001C00137C0: lea     rax, [rbp+0Fh+arg_60]
 * 00000001C00137C4: mov     [rsp+0B0h+var_10], rdi
 * 00000001C00137CC: lea     r9, WPP_d4784616578b32a4c485cebac23f322c_Traceguids
 * 00000001C00137D3: mov     [rsp+0B0h+var_18], rax
 * 00000001C00137DB: mov     r8d, 9
 * 00000001C00137E1: mov     [rsp+0B0h+var_20], rdi
 * 00000001C00137E9: lea     rax, [rbp+0Fh+arg_58]
 * 00000001C00137ED: mov     [rsp+0B0h+var_28], rax
 * 00000001C00137F5: mov     edx, edi
 * 00000001C00137F7: mov     [rsp+0B0h+var_30], rdi
 * 00000001C00137FF: lea     rax, [rbp+0Fh+arg_50]
 * 00000001C0013803: mov     [rsp+0B0h+var_38], rax
 * 00000001C0013808: mov     rcx, rbx
 * 00000001C001380B: mov     [rsp+0B0h+var_40], rdi
 * 00000001C0013810: lea     rax, [rbp+0Fh+arg_48]
 * 00000001C0013814: mov     [rsp+0B0h+var_48], rax
 * 00000001C0013819: lea     rax, [rbp+0Fh+arg_40]
 * 00000001C001381D: mov     [rsp+0B0h+var_50], rdi
 * 00000001C0013822: mov     [rsp+0B0h+var_58], rax
 * 00000001C0013827: lea     rax, [rbp+0Fh+arg_38]
 * 00000001C001382B: mov     [rsp+0B0h+var_60], rsi
 * 00000001C0013830: mov     [rsp+0B0h+var_68], rax
 * 00000001C0013835: lea     rax, [rbp+0Fh+arg_30]
 * 00000001C0013839: mov     [rsp+0B0h+var_70], rdi
 * 00000001C001383E: mov     [rsp+0B0h+var_78], rax
 * 00000001C0013843: lea     rax, [rbp+0Fh+arg_28]
 * 00000001C0013847: mov     [rsp+0B0h+var_80], rsi
 * 00000001C001384C: mov     [rsp+0B0h+var_88], rax
 * 00000001C0013851: mov     word ptr [rsp+0B0h+var_90], r14w
 * 00000001C0013857: call    cs:__imp_WppAutoLogTrace
 * 00000001C001385E: nop     dword ptr [rax+rax+00h]
 * 00000001C0013863: lea     r11, [rsp+0B0h+var_s0]
 * 00000001C001386B: mov     rbx, [r11+10h]
 * 00000001C001386F: mov     rsi, [r11+18h]
 * 00000001C0013873: mov     rdi, [r11+20h]
 * 00000001C0013877: mov     r14, [r11+28h]
 * 00000001C001387B: mov     rsp, r11
 * 00000001C001387E: pop     rbp
 * 00000001C001387F: retn
 */
