/*
 * XREFs of WPP_RECORDER_SF_qc @ 0x1C0020A48
 * Callers:
 *     HidFdoUpdateIdleEnabledInWmi @ 0x1C00203F4 (HidFdoUpdateIdleEnabledInWmi.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qc @ 0x1C0020A48
 * Reason: Hex-Rays returned no pseudocode for 0x1C0020A48
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0020A48: mov     r11, rsp
 * 00000001C0020A4B: mov     [r11+8], rbx
 * 00000001C0020A4F: push    rbp
 * 00000001C0020A50: sub     rsp, 50h
 * 00000001C0020A54: mov     rbx, rcx
 * 00000001C0020A57: mov     ebp, 29h ; ')'
 * 00000001C0020A5C: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0020A63: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0020A6A: jz      short loc_1C0020AB6
 * 00000001C0020A6C: cmp     byte ptr [rcx+29h], 4
 * 00000001C0020A70: jb      short loc_1C0020AB6
 * 00000001C0020A72: and     qword ptr [r11-18h], 0
 * 00000001C0020A77: lea     rdx, [r11+38h]
 * 00000001C0020A7B: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0020A82: lea     r8, WPP_d4784616578b32a4c485cebac23f322c_Traceguids
 * 00000001C0020A89: mov     rcx, [rcx+18h]
 * 00000001C0020A8D: mov     qword ptr [r11-20h], 1
 * 00000001C0020A95: mov     [r11-28h], rdx
 * 00000001C0020A99: lea     rdx, [r11+30h]
 * 00000001C0020A9D: mov     qword ptr [r11-30h], 8
 * 00000001C0020AA5: mov     [r11-38h], rdx
 * 00000001C0020AA9: lea     edx, [rbp+2]
 * 00000001C0020AAC: movzx   r9d, bp
 * 00000001C0020AB0: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0020AB6: and     [rsp+58h+var_10], 0
 * 00000001C0020ABC: lea     rax, [rsp+58h+arg_30]
 * 00000001C0020AC4: mov     [rsp+58h+var_18], 1
 * 00000001C0020ACD: lea     r9, WPP_d4784616578b32a4c485cebac23f322c_Traceguids
 * 00000001C0020AD4: mov     [rsp+58h+var_20], rax
 * 00000001C0020AD9: mov     edx, 4
 * 00000001C0020ADE: lea     rax, [rsp+58h+arg_28]
 * 00000001C0020AE6: mov     [rsp+58h+var_28], 8
 * 00000001C0020AEF: mov     [rsp+58h+var_30], rax
 * 00000001C0020AF4: mov     rcx, rbx
 * 00000001C0020AF7: mov     [rsp+58h+var_38], bp
 * 00000001C0020AFC: lea     r8d, [rdx+5]
 * 00000001C0020B00: call    cs:__imp_WppAutoLogTrace
 * 00000001C0020B07: nop     dword ptr [rax+rax+00h]
 * 00000001C0020B0C: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0020B11: add     rsp, 50h
 * 00000001C0020B15: pop     rbp
 * 00000001C0020B16: retn
 */
