/*
 * XREFs of WPP_RECORDER_SF_qqq @ 0x1C0019B60
 * Callers:
 *     HidpQueryIdForClientPdo @ 0x1C0034EF0 (HidpQueryIdForClientPdo.c)
 *     HidpCallDriverSynchronous @ 0x1C0038EF0 (HidpCallDriverSynchronous.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqq @ 0x1C0019B60
 * Reason: Hex-Rays returned no pseudocode for 0x1C0019B60
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0019B60: mov     r11, rsp
 * 00000001C0019B63: mov     [r11+8], rbx
 * 00000001C0019B67: mov     [r11+10h], rsi
 * 00000001C0019B6B: push    rdi
 * 00000001C0019B6C: sub     rsp, 60h
 * 00000001C0019B70: mov     rbx, rcx
 * 00000001C0019B73: mov     esi, 0Eh
 * 00000001C0019B78: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0019B7F: lea     edi, [rsi-6]
 * 00000001C0019B82: mov     eax, [rcx+2Ch]
 * 00000001C0019B85: test    dil, al
 * 00000001C0019B88: jz      short loc_1C0019BD8
 * 00000001C0019B8A: cmp     byte ptr [rcx+29h], 3
 * 00000001C0019B8E: jb      short loc_1C0019BD8
 * 00000001C0019B90: and     qword ptr [r11-18h], 0
 * 00000001C0019B95: lea     rdx, [r11+40h]
 * 00000001C0019B99: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0019BA0: lea     r8, WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids
 * 00000001C0019BA7: mov     rcx, [rcx+18h]
 * 00000001C0019BAB: mov     [r11-20h], rdi
 * 00000001C0019BAF: mov     [r11-28h], rdx
 * 00000001C0019BB3: lea     rdx, [r11+38h]
 * 00000001C0019BB7: mov     [r11-30h], rdi
 * 00000001C0019BBB: mov     [r11-38h], rdx
 * 00000001C0019BBF: lea     rdx, [r11+30h]
 * 00000001C0019BC3: mov     [r11-40h], rdi
 * 00000001C0019BC7: mov     [r11-48h], rdx
 * 00000001C0019BCB: lea     edx, [rsi+1Dh]
 * 00000001C0019BCE: movzx   r9d, si
 * 00000001C0019BD2: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0019BD8: and     [rsp+68h+var_10], 0
 * 00000001C0019BDE: lea     rax, [rsp+68h+arg_38]
 * 00000001C0019BE6: mov     [rsp+68h+var_18], rdi
 * 00000001C0019BEB: lea     r9, WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids
 * 00000001C0019BF2: mov     [rsp+68h+var_20], rax
 * 00000001C0019BF7: mov     edx, 3
 * 00000001C0019BFC: mov     [rsp+68h+var_28], rdi
 * 00000001C0019C01: lea     rax, [rsp+68h+arg_30]
 * 00000001C0019C09: mov     [rsp+68h+var_30], rax
 * 00000001C0019C0E: mov     rcx, rbx
 * 00000001C0019C11: lea     rax, [rsp+68h+arg_28]
 * 00000001C0019C19: mov     [rsp+68h+var_38], rdi
 * 00000001C0019C1E: mov     [rsp+68h+var_40], rax
 * 00000001C0019C23: lea     r8d, [rdx+1]
 * 00000001C0019C27: mov     [rsp+68h+var_48], si
 * 00000001C0019C2C: call    cs:__imp_WppAutoLogTrace
 * 00000001C0019C33: nop     dword ptr [rax+rax+00h]
 * 00000001C0019C38: mov     rbx, [rsp+68h+arg_0]
 * 00000001C0019C3D: mov     rsi, [rsp+68h+arg_8]
 * 00000001C0019C42: add     rsp, 60h
 * 00000001C0019C46: pop     rdi
 * 00000001C0019C47: retn
 */
