/*
 * XREFs of WPP_RECORDER_SF_Lq @ 0x1C0013160
 * Callers:
 *     RootHub_Pdo_DeviceMgmtIrpCompletion @ 0x1C00034A0 (RootHub_Pdo_DeviceMgmtIrpCompletion.c)
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C0006ED0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 *     RootHub_Pdo_IrpCompletion @ 0x1C0015AE0 (RootHub_Pdo_IrpCompletion.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_Lq @ 0x1C0013160
 * Reason: Hex-Rays returned no pseudocode for 0x1C0013160
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0013160: mov     r11, rsp
 * 00000001C0013163: mov     [r11+8], rbx
 * 00000001C0013167: push    rdi
 * 00000001C0013168: sub     rsp, 50h
 * 00000001C001316C: mov     rdi, rcx
 * 00000001C001316F: movzx   ebx, r9w
 * 00000001C0013173: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001317A: mov     eax, [rcx+2Ch]
 * 00000001C001317D: test    al, 4
 * 00000001C001317F: jz      short loc_1C00131CC
 * 00000001C0013181: cmp     byte ptr [rcx+29h], 5
 * 00000001C0013185: jb      short loc_1C00131CC
 * 00000001C0013187: and     qword ptr [r11-18h], 0
 * 00000001C001318C: lea     rdx, [r11+38h]
 * 00000001C0013190: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0013197: lea     r8, WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids
 * 00000001C001319E: mov     rcx, [rcx+18h]
 * 00000001C00131A2: mov     r9d, ebx
 * 00000001C00131A5: mov     qword ptr [r11-20h], 8
 * 00000001C00131AD: mov     [r11-28h], rdx
 * 00000001C00131B1: lea     rdx, [r11+30h]
 * 00000001C00131B5: mov     qword ptr [r11-30h], 4
 * 00000001C00131BD: mov     [r11-38h], rdx
 * 00000001C00131C1: mov     edx, 2Bh ; '+'
 * 00000001C00131C6: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00131CC: and     [rsp+58h+var_10], 0
 * 00000001C00131D2: lea     rax, [rsp+58h+arg_30]
 * 00000001C00131DA: mov     [rsp+58h+var_18], 8
 * 00000001C00131E3: lea     r9, WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids
 * 00000001C00131EA: mov     [rsp+58h+var_20], rax
 * 00000001C00131EF: mov     edx, 5
 * 00000001C00131F4: lea     rax, [rsp+58h+arg_28]
 * 00000001C00131FC: mov     [rsp+58h+var_28], 4
 * 00000001C0013205: mov     [rsp+58h+var_30], rax
 * 00000001C001320A: mov     rcx, rdi
 * 00000001C001320D: mov     [rsp+58h+var_38], bx
 * 00000001C0013212: lea     r8d, [rdx-2]
 * 00000001C0013216: call    cs:__imp_WppAutoLogTrace
 * 00000001C001321D: nop     dword ptr [rax+rax+00h]
 * 00000001C0013222: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0013227: add     rsp, 50h
 * 00000001C001322B: pop     rdi
 * 00000001C001322C: retn
 */
