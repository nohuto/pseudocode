/*
 * XREFs of WPP_RECORDER_SF_qdqqLd @ 0x1C0018EB0
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C0001F70 (HidpIrpMajorCreate.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqLd @ 0x1C0018EB0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0018EB0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0018EB0: mov     r11, rsp
 * 00000001C0018EB3: mov     [r11+8], rbx
 * 00000001C0018EB7: mov     [r11+10h], rsi
 * 00000001C0018EBB: mov     [r11+18h], rdi
 * 00000001C0018EBF: mov     [r11+20h], r14
 * 00000001C0018EC3: push    rbp
 * 00000001C0018EC4: lea     rbp, [r11-27h]
 * 00000001C0018EC8: sub     rsp, 0A0h
 * 00000001C0018ECF: mov     esi, 4
 * 00000001C0018ED4: mov     [rbp+1Fh+var_10], 0C000009Dh
 * 00000001C0018EDB: mov     rbx, rcx
 * 00000001C0018EDE: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0018EE5: lea     edi, [rsi+4]
 * 00000001C0018EE8: mov     eax, [rcx+2Ch]
 * 00000001C0018EEB: lea     r14d, [rsi+1Dh]
 * 00000001C0018EEF: test    dil, al
 * 00000001C0018EF2: jz      short loc_1C0018F67
 * 00000001C0018EF4: cmp     byte ptr [rcx+29h], 2
 * 00000001C0018EF8: jb      short loc_1C0018F67
 * 00000001C0018EFA: and     qword ptr [r11-28h], 0
 * 00000001C0018EFF: lea     rdx, [rbp+1Fh+var_10]
 * 00000001C0018F03: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0018F0A: lea     r8, WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids
 * 00000001C0018F11: mov     rcx, [rcx+18h]
 * 00000001C0018F15: mov     [r11-30h], rsi
 * 00000001C0018F19: mov     [r11-38h], rdx
 * 00000001C0018F1D: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0018F21: mov     [r11-40h], rsi
 * 00000001C0018F25: mov     [r11-48h], rdx
 * 00000001C0018F29: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0018F2D: mov     [r11-50h], rdi
 * 00000001C0018F31: mov     [r11-58h], rdx
 * 00000001C0018F35: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0018F39: mov     [r11-60h], rdi
 * 00000001C0018F3D: mov     [r11-68h], rdx
 * 00000001C0018F41: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0018F45: mov     [r11-70h], rsi
 * 00000001C0018F49: mov     [r11-78h], rdx
 * 00000001C0018F4D: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0018F51: mov     [r11-80h], rdi
 * 00000001C0018F55: mov     [rsp+0A0h+var_80], rdx
 * 00000001C0018F5A: lea     edx, [rsi+27h]
 * 00000001C0018F5D: movzx   r9d, r14w
 * 00000001C0018F61: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0018F67: and     [rsp+0A0h+var_18], 0
 * 00000001C0018F70: lea     rax, [rbp+1Fh+var_10]
 * 00000001C0018F74: mov     [rsp+0A0h+var_20], rsi
 * 00000001C0018F7C: lea     r9, WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids
 * 00000001C0018F83: mov     [rsp+0A0h+var_28], rax
 * 00000001C0018F88: mov     r8d, esi
 * 00000001C0018F8B: mov     [rsp+0A0h+var_30], rsi
 * 00000001C0018F90: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C0018F94: mov     [rsp+0A0h+var_38], rax
 * 00000001C0018F99: mov     edx, 2
 * 00000001C0018F9E: mov     [rsp+0A0h+var_40], rdi
 * 00000001C0018FA3: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C0018FA7: mov     [rsp+0A0h+var_48], rax
 * 00000001C0018FAC: mov     rcx, rbx
 * 00000001C0018FAF: mov     [rsp+0A0h+var_50], rdi
 * 00000001C0018FB4: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0018FB8: mov     [rsp+0A0h+var_58], rax
 * 00000001C0018FBD: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C0018FC1: mov     [rsp+0A0h+var_60], rsi
 * 00000001C0018FC6: mov     [rsp+0A0h+var_68], rax
 * 00000001C0018FCB: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C0018FCF: mov     [rsp+0A0h+var_70], rdi
 * 00000001C0018FD4: mov     [rsp+0A0h+var_78], rax
 * 00000001C0018FD9: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C0018FDF: call    cs:__imp_WppAutoLogTrace
 * 00000001C0018FE6: nop     dword ptr [rax+rax+00h]
 * 00000001C0018FEB: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C0018FF3: mov     rbx, [r11+10h]
 * 00000001C0018FF7: mov     rsi, [r11+18h]
 * 00000001C0018FFB: mov     rdi, [r11+20h]
 * 00000001C0018FFF: mov     r14, [r11+28h]
 * 00000001C0019003: mov     rsp, r11
 * 00000001C0019006: pop     rbp
 * 00000001C0019007: retn
 */
