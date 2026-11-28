/*
 * XREFs of WPP_RECORDER_SF_Dq @ 0x1C00172AC
 * Callers:
 *     RootHub_Pdo_EvtDeviceControlIrpPreprocessCallback @ 0x1C00155C0 (RootHub_Pdo_EvtDeviceControlIrpPreprocessCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_Dq @ 0x1C00172AC
 * Reason: Hex-Rays returned no pseudocode for 0x1C00172AC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00172AC: mov     r11, rsp
 * 00000001C00172AF: mov     [r11+8], rbx
 * 00000001C00172B3: push    rbp
 * 00000001C00172B4: sub     rsp, 50h
 * 00000001C00172B8: mov     rbx, rcx
 * 00000001C00172BB: mov     ebp, 3Ch ; '<'
 * 00000001C00172C0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00172C7: mov     eax, [rcx+2Ch]
 * 00000001C00172CA: test    al, 4
 * 00000001C00172CC: jz      short loc_1C0017317
 * 00000001C00172CE: cmp     byte ptr [rcx+29h], 5
 * 00000001C00172D2: jb      short loc_1C0017317
 * 00000001C00172D4: and     qword ptr [r11-18h], 0
 * 00000001C00172D9: lea     rdx, [r11+38h]
 * 00000001C00172DD: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00172E4: lea     r8, WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids
 * 00000001C00172EB: mov     rcx, [rcx+18h]
 * 00000001C00172EF: mov     r9d, ebp
 * 00000001C00172F2: mov     qword ptr [r11-20h], 8
 * 00000001C00172FA: mov     [r11-28h], rdx
 * 00000001C00172FE: lea     rdx, [r11+30h]
 * 00000001C0017302: mov     qword ptr [r11-30h], 4
 * 00000001C001730A: mov     [r11-38h], rdx
 * 00000001C001730E: lea     edx, [rbp-11h]
 * 00000001C0017311: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0017317: and     [rsp+58h+var_10], 0
 * 00000001C001731D: lea     rax, [rsp+58h+arg_30]
 * 00000001C0017325: mov     [rsp+58h+var_18], 8
 * 00000001C001732E: lea     r9, WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids
 * 00000001C0017335: mov     [rsp+58h+var_20], rax
 * 00000001C001733A: mov     edx, 5
 * 00000001C001733F: lea     rax, [rsp+58h+arg_28]
 * 00000001C0017347: mov     [rsp+58h+var_28], 4
 * 00000001C0017350: mov     [rsp+58h+var_30], rax
 * 00000001C0017355: mov     rcx, rbx
 * 00000001C0017358: mov     [rsp+58h+var_38], bp
 * 00000001C001735D: lea     r8d, [rdx-2]
 * 00000001C0017361: call    cs:__imp_WppAutoLogTrace
 * 00000001C0017368: nop     dword ptr [rax+rax+00h]
 * 00000001C001736D: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0017372: add     rsp, 50h
 * 00000001C0017376: pop     rbp
 * 00000001C0017377: retn
 */
