/*
 * XREFs of WPP_RECORDER_SF_qqc @ 0x1C00198B8
 * Callers:
 *     HidpMajorHandler @ 0x1C0001AA0 (HidpMajorHandler.c)
 *     HidpIrpMajorDefault @ 0x1C00181BC (HidpIrpMajorDefault.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqc @ 0x1C00198B8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00198B8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00198B8: mov     r11, rsp
 * 00000001C00198BB: mov     [r11+8], rbx
 * 00000001C00198BF: mov     [r11+10h], rsi
 * 00000001C00198C3: push    rdi
 * 00000001C00198C4: sub     rsp, 60h
 * 00000001C00198C8: mov     rdi, rcx
 * 00000001C00198CB: movzx   ebx, r9w
 * 00000001C00198CF: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00198D6: mov     esi, 8
 * 00000001C00198DB: mov     eax, [rcx+2Ch]
 * 00000001C00198DE: test    sil, al
 * 00000001C00198E1: jz      short loc_1C0019934
 * 00000001C00198E3: cmp     byte ptr [rcx+29h], 5
 * 00000001C00198E7: jb      short loc_1C0019934
 * 00000001C00198E9: and     qword ptr [r11-18h], 0
 * 00000001C00198EE: lea     rdx, [r11+40h]
 * 00000001C00198F2: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00198F9: lea     r8, WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids
 * 00000001C0019900: mov     rcx, [rcx+18h]
 * 00000001C0019904: mov     r9d, ebx
 * 00000001C0019907: mov     qword ptr [r11-20h], 1
 * 00000001C001990F: mov     [r11-28h], rdx
 * 00000001C0019913: lea     rdx, [r11+38h]
 * 00000001C0019917: mov     [r11-30h], rsi
 * 00000001C001991B: mov     [r11-38h], rdx
 * 00000001C001991F: lea     rdx, [r11+30h]
 * 00000001C0019923: mov     [r11-40h], rsi
 * 00000001C0019927: mov     [r11-48h], rdx
 * 00000001C001992B: lea     edx, [rsi+23h]
 * 00000001C001992E: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0019934: and     [rsp+68h+var_10], 0
 * 00000001C001993A: lea     rax, [rsp+68h+arg_38]
 * 00000001C0019942: mov     [rsp+68h+var_18], 1
 * 00000001C001994B: lea     r9, WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids
 * 00000001C0019952: mov     [rsp+68h+var_20], rax
 * 00000001C0019957: mov     edx, 5
 * 00000001C001995C: mov     [rsp+68h+var_28], rsi
 * 00000001C0019961: lea     rax, [rsp+68h+arg_30]
 * 00000001C0019969: mov     [rsp+68h+var_30], rax
 * 00000001C001996E: mov     rcx, rdi
 * 00000001C0019971: lea     rax, [rsp+68h+arg_28]
 * 00000001C0019979: mov     [rsp+68h+var_38], rsi
 * 00000001C001997E: mov     [rsp+68h+var_40], rax
 * 00000001C0019983: lea     r8d, [rdx-1]
 * 00000001C0019987: mov     [rsp+68h+var_48], bx
 * 00000001C001998C: call    cs:__imp_WppAutoLogTrace
 * 00000001C0019993: nop     dword ptr [rax+rax+00h]
 * 00000001C0019998: mov     rbx, [rsp+68h+arg_0]
 * 00000001C001999D: mov     rsi, [rsp+68h+arg_8]
 * 00000001C00199A2: add     rsp, 60h
 * 00000001C00199A6: pop     rdi
 * 00000001C00199A7: retn
 */
