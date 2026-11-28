/*
 * XREFs of WPP_RECORDER_SF_qLd @ 0x1C001A030
 * Callers:
 *     HidpStartAllPingPongs @ 0x1C0009480 (HidpStartAllPingPongs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLd @ 0x1C001A030
 * Reason: Hex-Rays returned no pseudocode for 0x1C001A030
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001A030: mov     r11, rsp
 * 00000001C001A033: mov     [r11+8], rbx
 * 00000001C001A037: mov     [r11+10h], rbp
 * 00000001C001A03B: push    rdi
 * 00000001C001A03C: sub     rsp, 70h
 * 00000001C001A040: mov     rbx, rcx
 * 00000001C001A043: mov     [rsp+78h+var_18], 0C0000184h
 * 00000001C001A04B: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001A052: mov     ebp, 25h ; '%'
 * 00000001C001A057: mov     eax, [rcx+2Ch]
 * 00000001C001A05A: lea     edi, [rbp-21h]
 * 00000001C001A05D: test    al, 10h
 * 00000001C001A05F: jz      short loc_1C001A0B3
 * 00000001C001A061: cmp     byte ptr [rcx+29h], 3
 * 00000001C001A065: jb      short loc_1C001A0B3
 * 00000001C001A067: and     qword ptr [r11-28h], 0
 * 00000001C001A06C: lea     rdx, [r11-18h]
 * 00000001C001A070: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001A077: lea     r8, WPP_bd61c7f72cc836e51daeaa4d8e68466b_Traceguids
 * 00000001C001A07E: mov     rcx, [rcx+18h]
 * 00000001C001A082: mov     [r11-30h], rdi
 * 00000001C001A086: mov     [r11-38h], rdx
 * 00000001C001A08A: lea     rdx, [r11+38h]
 * 00000001C001A08E: mov     [r11-40h], rdi
 * 00000001C001A092: mov     [r11-48h], rdx
 * 00000001C001A096: lea     rdx, [r11+30h]
 * 00000001C001A09A: mov     qword ptr [r11-50h], 8
 * 00000001C001A0A2: mov     [r11-58h], rdx
 * 00000001C001A0A6: lea     edx, [rbp+6]
 * 00000001C001A0A9: movzx   r9d, bp
 * 00000001C001A0AD: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001A0B3: and     [rsp+78h+var_20], 0
 * 00000001C001A0B9: lea     rax, [rsp+78h+var_18]
 * 00000001C001A0BE: mov     [rsp+78h+var_28], rdi
 * 00000001C001A0C3: lea     r9, WPP_bd61c7f72cc836e51daeaa4d8e68466b_Traceguids
 * 00000001C001A0CA: mov     [rsp+78h+var_30], rax
 * 00000001C001A0CF: mov     edx, 3
 * 00000001C001A0D4: mov     [rsp+78h+var_38], rdi
 * 00000001C001A0D9: lea     rax, [rsp+78h+arg_30]
 * 00000001C001A0E1: mov     [rsp+78h+var_40], rax
 * 00000001C001A0E6: mov     rcx, rbx
 * 00000001C001A0E9: lea     rax, [rsp+78h+arg_28]
 * 00000001C001A0F1: mov     [rsp+78h+var_48], 8
 * 00000001C001A0FA: mov     [rsp+78h+var_50], rax
 * 00000001C001A0FF: lea     r8d, [rdx+2]
 * 00000001C001A103: mov     [rsp+78h+var_58], bp
 * 00000001C001A108: call    cs:__imp_WppAutoLogTrace
 * 00000001C001A10F: nop     dword ptr [rax+rax+00h]
 * 00000001C001A114: lea     r11, [rsp+78h+var_8]
 * 00000001C001A119: mov     rbx, [r11+10h]
 * 00000001C001A11D: mov     rbp, [r11+18h]
 * 00000001C001A121: mov     rsp, r11
 * 00000001C001A124: pop     rdi
 * 00000001C001A125: retn
 */
