/*
 * XREFs of WPP_RECORDER_SF_qLLdddd @ 0x1C001D128
 * Callers:
 *     HidpPdoPnp @ 0x1C0034430 (HidpPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLLdddd @ 0x1C001D128
 * Reason: Hex-Rays returned no pseudocode for 0x1C001D128
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001D128: mov     r11, rsp
 * 00000001C001D12B: mov     [r11+8], rbx
 * 00000001C001D12F: mov     [r11+10h], rdi
 * 00000001C001D133: mov     [r11+18h], r14
 * 00000001C001D137: push    rbp
 * 00000001C001D138: lea     rbp, [r11-1Fh]
 * 00000001C001D13C: sub     rsp, 0A0h
 * 00000001C001D143: mov     rbx, rcx
 * 00000001C001D146: mov     edi, 4
 * 00000001C001D14B: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001D152: lea     r14d, [rdi+2Bh]
 * 00000001C001D156: mov     eax, [rcx+2Ch]
 * 00000001C001D159: test    al, 2
 * 00000001C001D15B: jz      loc_1C001D1E3
 * 00000001C001D161: cmp     byte ptr [rcx+29h], 5
 * 00000001C001D165: jb      short loc_1C001D1E3
 * 00000001C001D167: and     qword ptr [r11-18h], 0
 * 00000001C001D16C: lea     rdx, [rbp+17h+arg_58]
 * 00000001C001D170: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001D177: lea     r8, WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids
 * 00000001C001D17E: mov     rcx, [rcx+18h]
 * 00000001C001D182: mov     r9d, r14d
 * 00000001C001D185: mov     [r11-20h], rdi
 * 00000001C001D189: mov     [r11-28h], rdx
 * 00000001C001D18D: lea     rdx, [rbp+17h+arg_50]
 * 00000001C001D191: mov     [r11-30h], rdi
 * 00000001C001D195: mov     [r11-38h], rdx
 * 00000001C001D199: lea     rdx, [rbp+17h+arg_48]
 * 00000001C001D19D: mov     [r11-40h], rdi
 * 00000001C001D1A1: mov     [r11-48h], rdx
 * 00000001C001D1A5: lea     rdx, [rbp+17h+arg_40]
 * 00000001C001D1A9: mov     [r11-50h], rdi
 * 00000001C001D1AD: mov     [r11-58h], rdx
 * 00000001C001D1B1: lea     rdx, [rbp+17h+arg_38]
 * 00000001C001D1B5: mov     [r11-60h], rdi
 * 00000001C001D1B9: mov     [r11-68h], rdx
 * 00000001C001D1BD: lea     rdx, [rbp+17h+arg_30]
 * 00000001C001D1C1: mov     [r11-70h], rdi
 * 00000001C001D1C5: mov     [r11-78h], rdx
 * 00000001C001D1C9: lea     rdx, [rbp+17h+arg_28]
 * 00000001C001D1CD: mov     qword ptr [r11-80h], 8
 * 00000001C001D1D5: mov     [rsp+0A0h+var_80], rdx
 * 00000001C001D1DA: lea     edx, [rdi+27h]
 * 00000001C001D1DD: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001D1E3: and     qword ptr [rsp+0A0h+var_8], 0
 * 00000001C001D1EC: lea     rax, [rbp+17h+arg_58]
 * 00000001C001D1F0: mov     [rsp+0A0h+var_10], rdi
 * 00000001C001D1F8: lea     r9, WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids
 * 00000001C001D1FF: mov     [rsp+0A0h+var_18], rax
 * 00000001C001D207: mov     edx, 5
 * 00000001C001D20C: mov     [rsp+0A0h+var_20], rdi
 * 00000001C001D214: lea     rax, [rbp+17h+arg_50]
 * 00000001C001D218: mov     [rsp+0A0h+var_28], rax
 * 00000001C001D21D: mov     rcx, rbx
 * 00000001C001D220: mov     [rsp+0A0h+var_30], rdi
 * 00000001C001D225: lea     rax, [rbp+17h+arg_48]
 * 00000001C001D229: mov     [rsp+0A0h+var_38], rax
 * 00000001C001D22E: lea     r8d, [rdx-3]
 * 00000001C001D232: mov     [rsp+0A0h+var_40], rdi
 * 00000001C001D237: lea     rax, [rbp+17h+arg_40]
 * 00000001C001D23B: mov     [rsp+0A0h+var_48], rax
 * 00000001C001D240: lea     rax, [rbp+17h+arg_38]
 * 00000001C001D244: mov     [rsp+0A0h+var_50], rdi
 * 00000001C001D249: mov     [rsp+0A0h+var_58], rax
 * 00000001C001D24E: lea     rax, [rbp+17h+arg_30]
 * 00000001C001D252: mov     [rsp+0A0h+var_60], rdi
 * 00000001C001D257: mov     [rsp+0A0h+var_68], rax
 * 00000001C001D25C: lea     rax, [rbp+17h+arg_28]
 * 00000001C001D260: mov     [rsp+0A0h+var_70], 8
 * 00000001C001D269: mov     [rsp+0A0h+var_78], rax
 * 00000001C001D26E: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C001D274: call    cs:__imp_WppAutoLogTrace
 * 00000001C001D27B: nop     dword ptr [rax+rax+00h]
 * 00000001C001D280: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C001D288: mov     rbx, [r11+10h]
 * 00000001C001D28C: mov     rdi, [r11+18h]
 * 00000001C001D290: mov     r14, [r11+20h]
 * 00000001C001D294: mov     rsp, r11
 * 00000001C001D297: pop     rbp
 * 00000001C001D298: retn
 */
