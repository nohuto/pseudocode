/*
 * XREFs of WPP_RECORDER_SF_qdqLDq @ 0x1C001239C
 * Callers:
 *     HidpGetSetReport @ 0x1C001B2B0 (HidpGetSetReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqLDq @ 0x1C001239C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001239C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001239C: mov     r11, rsp
 * 00000001C001239F: mov     [r11+8], rbx
 * 00000001C00123A3: mov     [r11+10h], rsi
 * 00000001C00123A7: mov     [r11+18h], rdi
 * 00000001C00123AB: mov     [r11+20h], r14
 * 00000001C00123AF: push    rbp
 * 00000001C00123B0: lea     rbp, [r11-27h]
 * 00000001C00123B4: sub     rsp, 90h
 * 00000001C00123BB: mov     edi, 4
 * 00000001C00123C0: mov     rbx, rcx
 * 00000001C00123C3: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00123CA: lea     esi, [rdi+4]
 * 00000001C00123CD: mov     eax, [rcx+2Ch]
 * 00000001C00123D0: lea     r14d, [rdi+18h]
 * 00000001C00123D4: test    al, al
 * 00000001C00123D6: jns     short loc_1C001244A
 * 00000001C00123D8: cmp     [rcx+29h], dil
 * 00000001C00123DC: jb      short loc_1C001244A
 * 00000001C00123DE: and     qword ptr [r11-18h], 0
 * 00000001C00123E3: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C00123E7: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00123EE: lea     r8, WPP_33212a2010d935d8acb04538133ca1fc_Traceguids
 * 00000001C00123F5: mov     rcx, [rcx+18h]
 * 00000001C00123F9: mov     [r11-20h], rsi
 * 00000001C00123FD: mov     [r11-28h], rdx
 * 00000001C0012401: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0012405: mov     [r11-30h], rdi
 * 00000001C0012409: mov     [r11-38h], rdx
 * 00000001C001240D: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0012411: mov     [r11-40h], rdi
 * 00000001C0012415: mov     [r11-48h], rdx
 * 00000001C0012419: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C001241D: mov     [r11-50h], rsi
 * 00000001C0012421: mov     [r11-58h], rdx
 * 00000001C0012425: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0012429: mov     [r11-60h], rdi
 * 00000001C001242D: mov     [r11-68h], rdx
 * 00000001C0012431: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0012435: mov     [r11-70h], rsi
 * 00000001C0012439: mov     [r11-78h], rdx
 * 00000001C001243D: lea     edx, [rdi+27h]
 * 00000001C0012440: movzx   r9d, r14w
 * 00000001C0012444: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001244A: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C0012453: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C0012457: mov     [rsp+90h+var_10], rsi
 * 00000001C001245F: lea     r9, WPP_33212a2010d935d8acb04538133ca1fc_Traceguids
 * 00000001C0012466: mov     [rsp+90h+var_18], rax
 * 00000001C001246B: mov     r8d, esi
 * 00000001C001246E: mov     [rsp+90h+var_20], rdi
 * 00000001C0012473: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C0012477: mov     [rsp+90h+var_28], rax
 * 00000001C001247C: mov     edx, edi
 * 00000001C001247E: mov     [rsp+90h+var_30], rdi
 * 00000001C0012483: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C0012487: mov     [rsp+90h+var_38], rax
 * 00000001C001248C: mov     rcx, rbx
 * 00000001C001248F: mov     [rsp+90h+var_40], rsi
 * 00000001C0012494: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0012498: mov     [rsp+90h+var_48], rax
 * 00000001C001249D: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C00124A1: mov     [rsp+90h+var_50], rdi
 * 00000001C00124A6: mov     [rsp+90h+var_58], rax
 * 00000001C00124AB: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C00124AF: mov     [rsp+90h+var_60], rsi
 * 00000001C00124B4: mov     [rsp+90h+var_68], rax
 * 00000001C00124B9: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C00124BF: call    cs:__imp_WppAutoLogTrace
 * 00000001C00124C6: nop     dword ptr [rax+rax+00h]
 * 00000001C00124CB: lea     r11, [rsp+90h+var_s0]
 * 00000001C00124D3: mov     rbx, [r11+10h]
 * 00000001C00124D7: mov     rsi, [r11+18h]
 * 00000001C00124DB: mov     rdi, [r11+20h]
 * 00000001C00124DF: mov     r14, [r11+28h]
 * 00000001C00124E3: mov     rsp, r11
 * 00000001C00124E6: pop     rbp
 * 00000001C00124E7: retn
 */
