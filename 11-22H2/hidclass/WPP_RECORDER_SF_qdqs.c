/*
 * XREFs of WPP_RECORDER_SF_qdqs @ 0x1C001D8B0
 * Callers:
 *     HidpWaitForSignal @ 0x1C000F1CC (HidpWaitForSignal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqs @ 0x1C001D8B0
 * Reason: Hex-Rays returned no pseudocode for 0x1C001D8B0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001D8B0: mov     [rsp+arg_0], rbx
 * 00000001C001D8B5: mov     [rsp+arg_8], rsi
 * 00000001C001D8BA: mov     [rsp+arg_10], rdi
 * 00000001C001D8BF: push    r12
 * 00000001C001D8C1: sub     rsp, 70h
 * 00000001C001D8C5: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C001D8CC: lea     r8, aNull; "NULL"
 * 00000001C001D8D3: mov     rdi, [rsp+78h+arg_40]
 * 00000001C001D8DB: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C001D8DF: mov     rsi, rcx
 * 00000001C001D8E2: mov     eax, [rdx+2Ch]
 * 00000001C001D8E5: lea     r9d, [rbx+4Dh]
 * 00000001C001D8E9: lea     r12d, [rbx+9]
 * 00000001C001D8ED: test    al, 2
 * 00000001C001D8EF: jz      loc_1C001D99F
 * 00000001C001D8F5: cmp     byte ptr [rdx+29h], 2
 * 00000001C001D8F9: jb      loc_1C001D99F
 * 00000001C001D8FF: test    rdi, rdi
 * 00000001C001D902: jz      short loc_1C001D915
 * 00000001C001D904: mov     rcx, rbx
 * 00000001C001D907: inc     rcx
 * 00000001C001D90A: cmp     byte ptr [rdi+rcx], 0
 * 00000001C001D90E: jnz     short loc_1C001D907
 * 00000001C001D910: inc     rcx
 * 00000001C001D913: jmp     short loc_1C001D91A
 * 00000001C001D915: mov     ecx, 5
 * 00000001C001D91A: test    rdi, rdi
 * 00000001C001D91D: mov     rax, rdi
 * 00000001C001D920: mov     edx, 2Bh ; '+'
 * 00000001C001D925: cmovz   rax, r8
 * 00000001C001D929: and     [rsp+78h+var_18], 0
 * 00000001C001D92F: mov     [rsp+78h+var_20], rcx
 * 00000001C001D934: lea     r8, WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids
 * 00000001C001D93B: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001D942: mov     [rsp+78h+var_28], rax
 * 00000001C001D947: lea     rax, [rsp+78h+arg_38]
 * 00000001C001D94F: mov     [rsp+78h+var_30], r12
 * 00000001C001D954: mov     [rsp+78h+var_38], rax
 * 00000001C001D959: lea     rax, [rsp+78h+arg_30]
 * 00000001C001D961: mov     rcx, [rcx+18h]
 * 00000001C001D965: mov     [rsp+78h+var_40], 4
 * 00000001C001D96E: mov     [rsp+78h+var_48], rax
 * 00000001C001D973: lea     rax, [rsp+78h+arg_28]
 * 00000001C001D97B: mov     [rsp+78h+var_50], r12
 * 00000001C001D980: mov     [rsp+78h+var_58], rax
 * 00000001C001D985: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001D98C: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001D992: lea     r8, aNull; "NULL"
 * 00000001C001D999: mov     r9d, 4Ch ; 'L'
 * 00000001C001D99F: test    rdi, rdi
 * 00000001C001D9A2: jz      short loc_1C001D9B2
 * 00000001C001D9A4: inc     rbx
 * 00000001C001D9A7: cmp     byte ptr [rdi+rbx], 0
 * 00000001C001D9AB: jnz     short loc_1C001D9A4
 * 00000001C001D9AD: inc     rbx
 * 00000001C001D9B0: jmp     short loc_1C001D9B7
 * 00000001C001D9B2: mov     ebx, 5
 * 00000001C001D9B7: test    rdi, rdi
 * 00000001C001D9BA: lea     rax, [rsp+78h+arg_38]
 * 00000001C001D9C2: mov     edx, 2
 * 00000001C001D9C7: mov     rcx, rsi
 * 00000001C001D9CA: cmovz   rdi, r8
 * 00000001C001D9CE: and     [rsp+78h+var_10], 0
 * 00000001C001D9D4: mov     [rsp+78h+var_18], rbx
 * 00000001C001D9D9: mov     r8d, edx
 * 00000001C001D9DC: mov     [rsp+78h+var_20], rdi
 * 00000001C001D9E1: mov     [rsp+78h+var_28], r12
 * 00000001C001D9E6: mov     [rsp+78h+var_30], rax
 * 00000001C001D9EB: lea     rax, [rsp+78h+arg_30]
 * 00000001C001D9F3: mov     [rsp+78h+var_38], 4
 * 00000001C001D9FC: mov     [rsp+78h+var_40], rax
 * 00000001C001DA01: lea     rax, [rsp+78h+arg_28]
 * 00000001C001DA09: mov     [rsp+78h+var_48], r12
 * 00000001C001DA0E: mov     [rsp+78h+var_50], rax
 * 00000001C001DA13: mov     word ptr [rsp+78h+var_58], r9w
 * 00000001C001DA19: lea     r9, WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids
 * 00000001C001DA20: call    cs:__imp_WppAutoLogTrace
 * 00000001C001DA27: nop     dword ptr [rax+rax+00h]
 * 00000001C001DA2C: lea     r11, [rsp+78h+var_8]
 * 00000001C001DA31: mov     rbx, [r11+10h]
 * 00000001C001DA35: mov     rsi, [r11+18h]
 * 00000001C001DA39: mov     rdi, [r11+20h]
 * 00000001C001DA3D: mov     rsp, r11
 * 00000001C001DA40: pop     r12
 * 00000001C001DA42: retn
 */
