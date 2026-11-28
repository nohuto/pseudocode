/*
 * XREFs of WPP_RECORDER_SF_qdqqdL @ 0x1C0006340
 * Callers:
 *     HidpWriteReport @ 0x1C0005E40 (HidpWriteReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqdL @ 0x1C0006340
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006340
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006340: mov     [rsp+arg_0], rbx
 * 00000001C0006345: push    rsi
 * 00000001C0006346: sub     rsp, 90h
 * 00000001C000634D: mov     rbx, rcx
 * 00000001C0006350: mov     esi, 65h ; 'e'
 * 00000001C0006355: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000635C: mov     eax, [rcx+2Ch]
 * 00000001C000635F: test    al, al
 * 00000001C0006361: js      loc_1C00155A8
 * 00000001C0006367: mov     [rsp+98h+var_10], 0
 * 00000001C0006373: lea     rax, [rsp+98h+arg_50]
 * 00000001C000637B: mov     [rsp+98h+var_18], 4
 * 00000001C0006387: lea     r9, WPP_33212a2010d935d8acb04538133ca1fc_Traceguids
 * 00000001C000638E: mov     [rsp+98h+var_20], rax
 * 00000001C0006393: mov     edx, 4
 * 00000001C0006398: mov     [rsp+98h+var_28], 4
 * 00000001C00063A1: lea     rax, [rsp+98h+arg_48]
 * 00000001C00063A9: mov     [rsp+98h+var_30], rax
 * 00000001C00063AE: mov     rcx, rbx
 * 00000001C00063B1: mov     [rsp+98h+var_38], 8
 * 00000001C00063BA: lea     rax, [rsp+98h+arg_40]
 * 00000001C00063C2: mov     [rsp+98h+var_40], rax
 * 00000001C00063C7: lea     r8d, [rdx+4]
 * 00000001C00063CB: mov     [rsp+98h+var_48], 8
 * 00000001C00063D4: lea     rax, [rsp+98h+arg_38]
 * 00000001C00063DC: mov     [rsp+98h+var_50], rax
 * 00000001C00063E1: lea     rax, [rsp+98h+arg_30]
 * 00000001C00063E9: mov     [rsp+98h+var_58], 4
 * 00000001C00063F2: mov     [rsp+98h+var_60], rax
 * 00000001C00063F7: lea     rax, [rsp+98h+arg_28]
 * 00000001C00063FF: mov     [rsp+98h+var_68], 8
 * 00000001C0006408: mov     [rsp+98h+var_70], rax
 * 00000001C000640D: mov     word ptr [rsp+98h+var_78], si
 * 00000001C0006412: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006419: nop     dword ptr [rax+rax+00h]
 * 00000001C000641E: mov     rbx, [rsp+98h+arg_0]
 * 00000001C0006426: add     rsp, 90h
 * 00000001C000642D: pop     rsi
 * 00000001C000642E: retn
 * 00000001C00155A8: cmp     byte ptr [rcx+29h], 4
 * 00000001C00155AC: jb      loc_1C0006367
 * 00000001C00155B2: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00155B9: lea     rdx, [rsp+98h+arg_50]
 * 00000001C00155C1: mov     rcx, [rcx+18h]
 * 00000001C00155C5: lea     r8, WPP_33212a2010d935d8acb04538133ca1fc_Traceguids
 * 00000001C00155CC: mov     [rsp+98h+var_18], 0
 * 00000001C00155D8: mov     [rsp+98h+var_20], 4
 * 00000001C00155E1: mov     [rsp+98h+var_28], rdx
 * 00000001C00155E6: lea     rdx, [rsp+98h+arg_48]
 * 00000001C00155EE: mov     [rsp+98h+var_30], 4
 * 00000001C00155F7: mov     [rsp+98h+var_38], rdx
 * 00000001C00155FC: lea     rdx, [rsp+98h+arg_40]
 * 00000001C0015604: mov     [rsp+98h+var_40], 8
 * 00000001C001560D: mov     [rsp+98h+var_48], rdx
 * 00000001C0015612: lea     rdx, [rsp+98h+arg_38]
 * 00000001C001561A: mov     [rsp+98h+var_50], 8
 * 00000001C0015623: mov     [rsp+98h+var_58], rdx
 * 00000001C0015628: lea     rdx, [rsp+98h+arg_30]
 * 00000001C0015630: mov     [rsp+98h+var_60], 4
 * 00000001C0015639: mov     [rsp+98h+var_68], rdx
 * 00000001C001563E: lea     rdx, [rsp+98h+arg_28]
 * 00000001C0015646: mov     [rsp+98h+var_70], 8
 * 00000001C001564F: mov     [rsp+98h+var_78], rdx
 * 00000001C0015654: mov     edx, 2Bh ; '+'
 * 00000001C0015659: movzx   r9d, si
 * 00000001C001565D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015663: nop
 * 00000001C0015664: jmp     loc_1C0006367
 */
