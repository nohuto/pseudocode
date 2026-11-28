/*
 * XREFs of WPP_RECORDER_SF_qdqLDqd @ 0x1C00124F0
 * Callers:
 *     HidpGetSetReport @ 0x1C001B2B0 (HidpGetSetReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqLDqd @ 0x1C00124F0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00124F0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00124F0: mov     r11, rsp
 * 00000001C00124F3: mov     [r11+8], rbx
 * 00000001C00124F7: mov     [r11+10h], rsi
 * 00000001C00124FB: mov     [r11+18h], rdi
 * 00000001C00124FF: mov     [r11+20h], r14
 * 00000001C0012503: push    rbp
 * 00000001C0012504: lea     rbp, [r11-1Fh]
 * 00000001C0012508: sub     rsp, 0A0h
 * 00000001C001250F: mov     edi, 4
 * 00000001C0012514: mov     rbx, rcx
 * 00000001C0012517: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001251E: lea     esi, [rdi+4]
 * 00000001C0012521: mov     eax, [rcx+2Ch]
 * 00000001C0012524: lea     r14d, [rdi+19h]
 * 00000001C0012528: test    al, al
 * 00000001C001252A: jns     short loc_1C00125AB
 * 00000001C001252C: cmp     byte ptr [rcx+29h], 3
 * 00000001C0012530: jb      short loc_1C00125AB
 * 00000001C0012532: and     qword ptr [r11-18h], 0
 * 00000001C0012537: lea     rdx, [rbp+17h+arg_58]
 * 00000001C001253B: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0012542: lea     r8, WPP_33212a2010d935d8acb04538133ca1fc_Traceguids
 * 00000001C0012549: mov     rcx, [rcx+18h]
 * 00000001C001254D: mov     [r11-20h], rdi
 * 00000001C0012551: mov     [r11-28h], rdx
 * 00000001C0012555: lea     rdx, [rbp+17h+arg_50]
 * 00000001C0012559: mov     [r11-30h], rsi
 * 00000001C001255D: mov     [r11-38h], rdx
 * 00000001C0012561: lea     rdx, [rbp+17h+arg_48]
 * 00000001C0012565: mov     [r11-40h], rdi
 * 00000001C0012569: mov     [r11-48h], rdx
 * 00000001C001256D: lea     rdx, [rbp+17h+arg_40]
 * 00000001C0012571: mov     [r11-50h], rdi
 * 00000001C0012575: mov     [r11-58h], rdx
 * 00000001C0012579: lea     rdx, [rbp+17h+arg_38]
 * 00000001C001257D: mov     [r11-60h], rsi
 * 00000001C0012581: mov     [r11-68h], rdx
 * 00000001C0012585: lea     rdx, [rbp+17h+arg_30]
 * 00000001C0012589: mov     [r11-70h], rdi
 * 00000001C001258D: mov     [r11-78h], rdx
 * 00000001C0012591: lea     rdx, [rbp+17h+arg_28]
 * 00000001C0012595: mov     [r11-80h], rsi
 * 00000001C0012599: mov     [rsp+0A0h+var_80], rdx
 * 00000001C001259E: lea     edx, [rdi+27h]
 * 00000001C00125A1: movzx   r9d, r14w
 * 00000001C00125A5: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00125AB: and     qword ptr [rsp+0A0h+var_8], 0
 * 00000001C00125B4: lea     rax, [rbp+17h+arg_58]
 * 00000001C00125B8: mov     [rsp+0A0h+var_10], rdi
 * 00000001C00125C0: lea     r9, WPP_33212a2010d935d8acb04538133ca1fc_Traceguids
 * 00000001C00125C7: mov     [rsp+0A0h+var_18], rax
 * 00000001C00125CF: mov     r8d, esi
 * 00000001C00125D2: mov     [rsp+0A0h+var_20], rsi
 * 00000001C00125DA: lea     rax, [rbp+17h+arg_50]
 * 00000001C00125DE: mov     [rsp+0A0h+var_28], rax
 * 00000001C00125E3: mov     edx, 3
 * 00000001C00125E8: mov     [rsp+0A0h+var_30], rdi
 * 00000001C00125ED: lea     rax, [rbp+17h+arg_48]
 * 00000001C00125F1: mov     [rsp+0A0h+var_38], rax
 * 00000001C00125F6: mov     rcx, rbx
 * 00000001C00125F9: mov     [rsp+0A0h+var_40], rdi
 * 00000001C00125FE: lea     rax, [rbp+17h+arg_40]
 * 00000001C0012602: mov     [rsp+0A0h+var_48], rax
 * 00000001C0012607: lea     rax, [rbp+17h+arg_38]
 * 00000001C001260B: mov     [rsp+0A0h+var_50], rsi
 * 00000001C0012610: mov     [rsp+0A0h+var_58], rax
 * 00000001C0012615: lea     rax, [rbp+17h+arg_30]
 * 00000001C0012619: mov     [rsp+0A0h+var_60], rdi
 * 00000001C001261E: mov     [rsp+0A0h+var_68], rax
 * 00000001C0012623: lea     rax, [rbp+17h+arg_28]
 * 00000001C0012627: mov     [rsp+0A0h+var_70], rsi
 * 00000001C001262C: mov     [rsp+0A0h+var_78], rax
 * 00000001C0012631: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C0012637: call    cs:__imp_WppAutoLogTrace
 * 00000001C001263E: nop     dword ptr [rax+rax+00h]
 * 00000001C0012643: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C001264B: mov     rbx, [r11+10h]
 * 00000001C001264F: mov     rsi, [r11+18h]
 * 00000001C0012653: mov     rdi, [r11+20h]
 * 00000001C0012657: mov     r14, [r11+28h]
 * 00000001C001265B: mov     rsp, r11
 * 00000001C001265E: pop     rbp
 * 00000001C001265F: retn
 */
