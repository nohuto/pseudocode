/*
 * XREFs of WPP_RECORDER_SF_qDddddd @ 0x1C001C81C
 * Callers:
 *     LogParserError @ 0x1C0039F54 (LogParserError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qDddddd @ 0x1C001C81C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001C81C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001C81C: mov     r11, rsp
 * 00000001C001C81F: mov     [r11+8], rbx
 * 00000001C001C823: mov     [r11+10h], rdi
 * 00000001C001C827: mov     [r11+18h], r14
 * 00000001C001C82B: push    rbp
 * 00000001C001C82C: lea     rbp, [r11-1Fh]
 * 00000001C001C830: sub     rsp, 0A0h
 * 00000001C001C837: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001C83E: mov     edi, 4
 * 00000001C001C843: mov     rbx, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink
 * 00000001C001C84A: mov     eax, [rcx+2Ch]
 * 00000001C001C84D: lea     r14d, [rdi+39h]
 * 00000001C001C851: test    dil, al
 * 00000001C001C854: jz      loc_1C001C8DD
 * 00000001C001C85A: cmp     byte ptr [rcx+29h], 2
 * 00000001C001C85E: jb      short loc_1C001C8DD
 * 00000001C001C860: and     qword ptr [r11-18h], 0
 * 00000001C001C865: lea     rdx, [rbp+17h+arg_58]
 * 00000001C001C869: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001C870: lea     r8, WPP_33212a2010d935d8acb04538133ca1fc_Traceguids
 * 00000001C001C877: mov     rcx, [rcx+18h]
 * 00000001C001C87B: mov     [r11-20h], rdi
 * 00000001C001C87F: mov     [r11-28h], rdx
 * 00000001C001C883: lea     rdx, [rbp+17h+arg_50]
 * 00000001C001C887: mov     [r11-30h], rdi
 * 00000001C001C88B: mov     [r11-38h], rdx
 * 00000001C001C88F: lea     rdx, [rbp+17h+arg_48]
 * 00000001C001C893: mov     [r11-40h], rdi
 * 00000001C001C897: mov     [r11-48h], rdx
 * 00000001C001C89B: lea     rdx, [rbp+17h+arg_40]
 * 00000001C001C89F: mov     [r11-50h], rdi
 * 00000001C001C8A3: mov     [r11-58h], rdx
 * 00000001C001C8A7: lea     rdx, [rbp+17h+arg_38]
 * 00000001C001C8AB: mov     [r11-60h], rdi
 * 00000001C001C8AF: mov     [r11-68h], rdx
 * 00000001C001C8B3: lea     rdx, [rbp+17h+arg_30]
 * 00000001C001C8B7: mov     [r11-70h], rdi
 * 00000001C001C8BB: mov     [r11-78h], rdx
 * 00000001C001C8BF: lea     rdx, [rbp+17h+arg_28]
 * 00000001C001C8C3: mov     qword ptr [r11-80h], 8
 * 00000001C001C8CB: mov     [rsp+0A0h+var_80], rdx
 * 00000001C001C8D0: lea     edx, [rdi+27h]
 * 00000001C001C8D3: movzx   r9d, r14w
 * 00000001C001C8D7: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001C8DD: and     qword ptr [rsp+0A0h+var_8], 0
 * 00000001C001C8E6: lea     rax, [rbp+17h+arg_58]
 * 00000001C001C8EA: mov     [rsp+0A0h+var_10], rdi
 * 00000001C001C8F2: lea     r9, WPP_33212a2010d935d8acb04538133ca1fc_Traceguids
 * 00000001C001C8F9: mov     [rsp+0A0h+var_18], rax
 * 00000001C001C901: mov     edx, 2
 * 00000001C001C906: mov     [rsp+0A0h+var_20], rdi
 * 00000001C001C90E: lea     rax, [rbp+17h+arg_50]
 * 00000001C001C912: mov     [rsp+0A0h+var_28], rax
 * 00000001C001C917: mov     rcx, rbx
 * 00000001C001C91A: mov     [rsp+0A0h+var_30], rdi
 * 00000001C001C91F: lea     rax, [rbp+17h+arg_48]
 * 00000001C001C923: mov     [rsp+0A0h+var_38], rax
 * 00000001C001C928: lea     r8d, [rdx+1]
 * 00000001C001C92C: mov     [rsp+0A0h+var_40], rdi
 * 00000001C001C931: lea     rax, [rbp+17h+arg_40]
 * 00000001C001C935: mov     [rsp+0A0h+var_48], rax
 * 00000001C001C93A: lea     rax, [rbp+17h+arg_38]
 * 00000001C001C93E: mov     [rsp+0A0h+var_50], rdi
 * 00000001C001C943: mov     [rsp+0A0h+var_58], rax
 * 00000001C001C948: lea     rax, [rbp+17h+arg_30]
 * 00000001C001C94C: mov     [rsp+0A0h+var_60], rdi
 * 00000001C001C951: mov     [rsp+0A0h+var_68], rax
 * 00000001C001C956: lea     rax, [rbp+17h+arg_28]
 * 00000001C001C95A: mov     [rsp+0A0h+var_70], 8
 * 00000001C001C963: mov     [rsp+0A0h+var_78], rax
 * 00000001C001C968: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C001C96E: call    cs:__imp_WppAutoLogTrace
 * 00000001C001C975: nop     dword ptr [rax+rax+00h]
 * 00000001C001C97A: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C001C982: mov     rbx, [r11+10h]
 * 00000001C001C986: mov     rdi, [r11+18h]
 * 00000001C001C98A: mov     r14, [r11+20h]
 * 00000001C001C98E: mov     rsp, r11
 * 00000001C001C991: pop     rbp
 * 00000001C001C992: retn
 */
