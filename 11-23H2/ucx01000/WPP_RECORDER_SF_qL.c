/*
 * XREFs of WPP_RECORDER_SF_qL @ 0x1C00176A8
 * Callers:
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C0006ED0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qL @ 0x1C00176A8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00176A8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00176A8: mov     r11, rsp
 * 00000001C00176AB: mov     [r11+8], rbx
 * 00000001C00176AF: mov     [r11+10h], rbp
 * 00000001C00176B3: push    rdi
 * 00000001C00176B4: sub     rsp, 50h
 * 00000001C00176B8: mov     rbx, rcx
 * 00000001C00176BB: mov     ebp, 40h ; '@'
 * 00000001C00176C0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00176C7: lea     edi, [rbp-3Ch]
 * 00000001C00176CA: mov     eax, [rcx+2Ch]
 * 00000001C00176CD: test    dil, al
 * 00000001C00176D0: jz      short loc_1C0017717
 * 00000001C00176D2: cmp     [rcx+29h], dil
 * 00000001C00176D6: jb      short loc_1C0017717
 * 00000001C00176D8: and     qword ptr [r11-18h], 0
 * 00000001C00176DD: lea     rdx, [r11+38h]
 * 00000001C00176E1: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00176E8: lea     r8, WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids
 * 00000001C00176EF: mov     rcx, [rcx+18h]
 * 00000001C00176F3: mov     r9d, ebp
 * 00000001C00176F6: mov     [r11-20h], rdi
 * 00000001C00176FA: mov     [r11-28h], rdx
 * 00000001C00176FE: lea     rdx, [r11+30h]
 * 00000001C0017702: mov     qword ptr [r11-30h], 8
 * 00000001C001770A: mov     [r11-38h], rdx
 * 00000001C001770E: lea     edx, [rbp-15h]
 * 00000001C0017711: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0017717: and     [rsp+58h+var_10], 0
 * 00000001C001771D: lea     rax, [rsp+58h+arg_30]
 * 00000001C0017725: mov     [rsp+58h+var_18], rdi
 * 00000001C001772A: lea     r9, WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids
 * 00000001C0017731: mov     [rsp+58h+var_20], rax
 * 00000001C0017736: mov     r8d, 3
 * 00000001C001773C: lea     rax, [rsp+58h+arg_28]
 * 00000001C0017744: mov     [rsp+58h+var_28], 8
 * 00000001C001774D: mov     [rsp+58h+var_30], rax
 * 00000001C0017752: mov     edx, edi
 * 00000001C0017754: mov     rcx, rbx
 * 00000001C0017757: mov     [rsp+58h+var_38], bp
 * 00000001C001775C: call    cs:__imp_WppAutoLogTrace
 * 00000001C0017763: nop     dword ptr [rax+rax+00h]
 * 00000001C0017768: mov     rbx, [rsp+58h+arg_0]
 * 00000001C001776D: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0017772: add     rsp, 50h
 * 00000001C0017776: pop     rdi
 * 00000001C0017777: retn
 */
