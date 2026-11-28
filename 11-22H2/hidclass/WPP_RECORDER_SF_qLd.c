/*
 * XREFs of WPP_RECORDER_SF_qLd @ 0x1C001A8CC
 * Callers:
 *     HidpStartAllPingPongs @ 0x1C000B660 (HidpStartAllPingPongs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLd @ 0x1C001A8CC
 * Reason: Hex-Rays returned no pseudocode for 0x1C001A8CC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001A8CC: mov     r11, rsp
 * 00000001C001A8CF: mov     [r11+8], rbx
 * 00000001C001A8D3: mov     [r11+10h], rbp
 * 00000001C001A8D7: push    rdi
 * 00000001C001A8D8: sub     rsp, 70h
 * 00000001C001A8DC: mov     rbx, rcx
 * 00000001C001A8DF: mov     [rsp+78h+var_18], 0C0000184h
 * 00000001C001A8E7: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001A8EE: mov     ebp, 25h ; '%'
 * 00000001C001A8F3: mov     eax, [rcx+2Ch]
 * 00000001C001A8F6: lea     edi, [rbp-21h]
 * 00000001C001A8F9: test    al, 10h
 * 00000001C001A8FB: jz      short loc_1C001A94E
 * 00000001C001A8FD: cmp     byte ptr [rcx+29h], 3
 * 00000001C001A901: jb      short loc_1C001A94E
 * 00000001C001A903: and     qword ptr [r11-28h], 0
 * 00000001C001A908: lea     rdx, [r11-18h]
 * 00000001C001A90C: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001A913: lea     r8, WPP_9459a26a9d7e37b54f08daff083d76c5_Traceguids
 * 00000001C001A91A: mov     rcx, [rcx+18h]
 * 00000001C001A91E: mov     r9d, ebp
 * 00000001C001A921: mov     [r11-30h], rdi
 * 00000001C001A925: mov     [r11-38h], rdx
 * 00000001C001A929: lea     rdx, [r11+38h]
 * 00000001C001A92D: mov     [r11-40h], rdi
 * 00000001C001A931: mov     [r11-48h], rdx
 * 00000001C001A935: lea     rdx, [r11+30h]
 * 00000001C001A939: mov     qword ptr [r11-50h], 8
 * 00000001C001A941: mov     [r11-58h], rdx
 * 00000001C001A945: lea     edx, [rbp+6]
 * 00000001C001A948: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001A94E: and     [rsp+78h+var_20], 0
 * 00000001C001A954: lea     rax, [rsp+78h+var_18]
 * 00000001C001A959: mov     [rsp+78h+var_28], rdi
 * 00000001C001A95E: lea     r9, WPP_9459a26a9d7e37b54f08daff083d76c5_Traceguids
 * 00000001C001A965: mov     [rsp+78h+var_30], rax
 * 00000001C001A96A: mov     edx, 3
 * 00000001C001A96F: mov     [rsp+78h+var_38], rdi
 * 00000001C001A974: lea     rax, [rsp+78h+arg_30]
 * 00000001C001A97C: mov     [rsp+78h+var_40], rax
 * 00000001C001A981: mov     rcx, rbx
 * 00000001C001A984: lea     rax, [rsp+78h+arg_28]
 * 00000001C001A98C: mov     [rsp+78h+var_48], 8
 * 00000001C001A995: mov     [rsp+78h+var_50], rax
 * 00000001C001A99A: lea     r8d, [rdx+2]
 * 00000001C001A99E: mov     [rsp+78h+var_58], bp
 * 00000001C001A9A3: call    cs:__imp_WppAutoLogTrace
 * 00000001C001A9AA: nop     dword ptr [rax+rax+00h]
 * 00000001C001A9AF: lea     r11, [rsp+78h+var_8]
 * 00000001C001A9B4: mov     rbx, [r11+10h]
 * 00000001C001A9B8: mov     rbp, [r11+18h]
 * 00000001C001A9BC: mov     rsp, r11
 * 00000001C001A9BF: pop     rdi
 * 00000001C001A9C0: retn
 */
