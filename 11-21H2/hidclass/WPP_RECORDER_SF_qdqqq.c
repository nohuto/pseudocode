/*
 * XREFs of WPP_RECORDER_SF_qdqqq @ 0x1C00201B8
 * Callers:
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C00097A0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     EnqueueCollectionWaitWakeIrp @ 0x1C001EF00 (EnqueueCollectionWaitWakeIrp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqq @ 0x1C00201B8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00201B8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00201B8: mov     [rsp+arg_0], rbx
 * 00000001C00201BD: mov     [rsp+arg_8], rbp
 * 00000001C00201C2: mov     [rsp+arg_10], rsi
 * 00000001C00201C7: push    rdi
 * 00000001C00201C8: push    r14
 * 00000001C00201CA: push    r15
 * 00000001C00201CC: sub     rsp, 80h
 * 00000001C00201D3: mov     r14d, r8d
 * 00000001C00201D6: mov     r15, rcx
 * 00000001C00201D9: mov     edi, r8d
 * 00000001C00201DC: shr     rdi, 10h
 * 00000001C00201E0: movzx   esi, dl
 * 00000001C00201E3: lea     ebx, [r14-1]
 * 00000001C00201E7: movzx   ebp, r9w
 * 00000001C00201EB: mov     r10d, ebx
 * 00000001C00201EE: and     ebx, 1Fh
 * 00000001C00201F1: shr     r10, 5
 * 00000001C00201F5: lea     rax, [rdi+rdi*4]
 * 00000001C00201F9: and     r10d, 7FFh
 * 00000001C0020200: mov     edx, ebx
 * 00000001C0020202: mov     ebx, 8
 * 00000001C0020207: lea     r11, [r10+rax*4]
 * 00000001C002020B: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0020212: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0020217: bt      eax, edx
 * 00000001C002021A: jnb     loc_1C00202B6
 * 00000001C0020220: lea     rcx, [rdi+rdi*4]
 * 00000001C0020224: add     rcx, rcx
 * 00000001C0020227: cmp     [r10+rcx*8+29h], sil
 * 00000001C002022C: jb      loc_1C00202B6
 * 00000001C0020232: and     [rsp+98h+var_28], 0
 * 00000001C0020238: lea     rdx, [rsp+98h+arg_48]
 * 00000001C0020240: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0020247: mov     r9d, ebp
 * 00000001C002024A: mov     r8, [rsp+98h+arg_20]
 * 00000001C0020252: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0020257: mov     [rsp+98h+var_30], rbx
 * 00000001C002025C: mov     [rsp+98h+var_38], rdx
 * 00000001C0020261: lea     rdx, [rsp+98h+arg_40]
 * 00000001C0020269: mov     [rsp+98h+var_40], rbx
 * 00000001C002026E: mov     [rsp+98h+var_48], rdx
 * 00000001C0020273: lea     rdx, [rsp+98h+arg_38]
 * 00000001C002027B: mov     [rsp+98h+var_50], rbx
 * 00000001C0020280: mov     [rsp+98h+var_58], rdx
 * 00000001C0020285: lea     rdx, [rsp+98h+arg_30]
 * 00000001C002028D: mov     [rsp+98h+var_60], 4
 * 00000001C0020296: mov     [rsp+98h+var_68], rdx
 * 00000001C002029B: lea     rdx, [rsp+98h+arg_28]
 * 00000001C00202A3: mov     [rsp+98h+var_70], rbx
 * 00000001C00202A8: mov     [rsp+98h+var_78], rdx
 * 00000001C00202AD: lea     edx, [rbx+23h]
 * 00000001C00202B0: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00202B6: and     [rsp+98h+var_20], 0
 * 00000001C00202BC: lea     rax, [rsp+98h+arg_48]
 * 00000001C00202C4: mov     r9, [rsp+98h+arg_20]
 * 00000001C00202CC: mov     r8d, r14d
 * 00000001C00202CF: mov     [rsp+98h+var_28], rbx
 * 00000001C00202D4: mov     edx, esi
 * 00000001C00202D6: mov     [rsp+98h+var_30], rax
 * 00000001C00202DB: mov     rcx, r15
 * 00000001C00202DE: mov     [rsp+98h+var_38], rbx
 * 00000001C00202E3: lea     rax, [rsp+98h+arg_40]
 * 00000001C00202EB: mov     [rsp+98h+var_40], rax
 * 00000001C00202F0: lea     rax, [rsp+98h+arg_38]
 * 00000001C00202F8: mov     [rsp+98h+var_48], rbx
 * 00000001C00202FD: mov     [rsp+98h+var_50], rax
 * 00000001C0020302: lea     rax, [rsp+98h+arg_30]
 * 00000001C002030A: mov     [rsp+98h+var_58], 4
 * 00000001C0020313: mov     [rsp+98h+var_60], rax
 * 00000001C0020318: lea     rax, [rsp+98h+arg_28]
 * 00000001C0020320: mov     [rsp+98h+var_68], rbx
 * 00000001C0020325: mov     [rsp+98h+var_70], rax
 * 00000001C002032A: mov     word ptr [rsp+98h+var_78], bp
 * 00000001C002032F: call    cs:__imp_WppAutoLogTrace
 * 00000001C0020336: nop     dword ptr [rax+rax+00h]
 * 00000001C002033B: lea     r11, [rsp+98h+var_18]
 * 00000001C0020343: mov     rbx, [r11+20h]
 * 00000001C0020347: mov     rbp, [r11+28h]
 * 00000001C002034B: mov     rsi, [r11+30h]
 * 00000001C002034F: mov     rsp, r11
 * 00000001C0020352: pop     r15
 * 00000001C0020354: pop     r14
 * 00000001C0020356: pop     rdi
 * 00000001C0020357: retn
 */
