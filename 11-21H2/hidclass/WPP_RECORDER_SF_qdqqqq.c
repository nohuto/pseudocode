/*
 * XREFs of WPP_RECORDER_SF_qdqqqq @ 0x1C0019640
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C0001F70 (HidpIrpMajorCreate.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqqq @ 0x1C0019640
 * Reason: Hex-Rays returned no pseudocode for 0x1C0019640
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0019640: mov     r11, rsp
 * 00000001C0019643: mov     [r11+8], rbx
 * 00000001C0019647: mov     [r11+10h], rsi
 * 00000001C001964B: mov     [r11+18h], rdi
 * 00000001C001964F: push    rbp
 * 00000001C0019650: lea     rbp, [r11-27h]
 * 00000001C0019654: sub     rsp, 90h
 * 00000001C001965B: mov     rdi, rcx
 * 00000001C001965E: movzx   ebx, r9w
 * 00000001C0019662: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0019669: mov     esi, 8
 * 00000001C001966E: mov     eax, [rcx+2Ch]
 * 00000001C0019671: test    sil, al
 * 00000001C0019674: jz      short loc_1C00196EB
 * 00000001C0019676: cmp     byte ptr [rcx+29h], 3
 * 00000001C001967A: jb      short loc_1C00196EB
 * 00000001C001967C: and     qword ptr [r11-18h], 0
 * 00000001C0019681: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0019685: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001968C: lea     r8, WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids
 * 00000001C0019693: mov     rcx, [rcx+18h]
 * 00000001C0019697: mov     r9d, ebx
 * 00000001C001969A: mov     [r11-20h], rsi
 * 00000001C001969E: mov     [r11-28h], rdx
 * 00000001C00196A2: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C00196A6: mov     [r11-30h], rsi
 * 00000001C00196AA: mov     [r11-38h], rdx
 * 00000001C00196AE: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C00196B2: mov     [r11-40h], rsi
 * 00000001C00196B6: mov     [r11-48h], rdx
 * 00000001C00196BA: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C00196BE: mov     [r11-50h], rsi
 * 00000001C00196C2: mov     [r11-58h], rdx
 * 00000001C00196C6: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C00196CA: mov     qword ptr [r11-60h], 4
 * 00000001C00196D2: mov     [r11-68h], rdx
 * 00000001C00196D6: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C00196DA: mov     [r11-70h], rsi
 * 00000001C00196DE: mov     [r11-78h], rdx
 * 00000001C00196E2: lea     edx, [rsi+23h]
 * 00000001C00196E5: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00196EB: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C00196F4: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C00196F8: mov     [rsp+90h+var_10], rsi
 * 00000001C0019700: lea     r9, WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids
 * 00000001C0019707: mov     [rsp+90h+var_18], rax
 * 00000001C001970C: mov     edx, 3
 * 00000001C0019711: mov     [rsp+90h+var_20], rsi
 * 00000001C0019716: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C001971A: mov     [rsp+90h+var_28], rax
 * 00000001C001971F: mov     rcx, rdi
 * 00000001C0019722: mov     [rsp+90h+var_30], rsi
 * 00000001C0019727: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C001972B: mov     [rsp+90h+var_38], rax
 * 00000001C0019730: lea     r8d, [rdx+1]
 * 00000001C0019734: mov     [rsp+90h+var_40], rsi
 * 00000001C0019739: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C001973D: mov     [rsp+90h+var_48], rax
 * 00000001C0019742: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C0019746: mov     [rsp+90h+var_50], 4
 * 00000001C001974F: mov     [rsp+90h+var_58], rax
 * 00000001C0019754: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C0019758: mov     [rsp+90h+var_60], rsi
 * 00000001C001975D: mov     [rsp+90h+var_68], rax
 * 00000001C0019762: mov     word ptr [rsp+90h+var_70], bx
 * 00000001C0019767: call    cs:__imp_WppAutoLogTrace
 * 00000001C001976E: nop     dword ptr [rax+rax+00h]
 * 00000001C0019773: lea     r11, [rsp+90h+var_s0]
 * 00000001C001977B: mov     rbx, [r11+10h]
 * 00000001C001977F: mov     rsi, [r11+18h]
 * 00000001C0019783: mov     rdi, [r11+20h]
 * 00000001C0019787: mov     rsp, r11
 * 00000001C001978A: pop     rbp
 * 00000001C001978B: retn
 */
