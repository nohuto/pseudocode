/*
 * XREFs of WPP_RECORDER_SF_qDlll @ 0x1C0007A50
 * Callers:
 *     HidpWppDumpFdoPowerTracker @ 0x1C0003BDC (HidpWppDumpFdoPowerTracker.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qDlll @ 0x1C0007A50
 * Reason: Hex-Rays returned no pseudocode for 0x1C0007A50
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0007A50: mov     [rsp+arg_0], rbx
 * 00000001C0007A55: push    rsi
 * 00000001C0007A56: sub     rsp, 80h
 * 00000001C0007A5D: mov     rbx, rcx
 * 00000001C0007A60: mov     esi, 5Dh ; ']'
 * 00000001C0007A65: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0007A6C: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0007A73: jnz     loc_1C001661C
 * 00000001C0007A79: mov     [rsp+88h+var_10], 0
 * 00000001C0007A82: lea     rax, [rsp+88h+arg_48]
 * 00000001C0007A8A: mov     [rsp+88h+var_18], 4
 * 00000001C0007A93: lea     r9, WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids
 * 00000001C0007A9A: mov     [rsp+88h+var_20], rax
 * 00000001C0007A9F: mov     edx, 4
 * 00000001C0007AA4: mov     [rsp+88h+var_28], 4
 * 00000001C0007AAD: lea     rax, [rsp+88h+arg_40]
 * 00000001C0007AB5: mov     [rsp+88h+var_30], rax
 * 00000001C0007ABA: mov     rcx, rbx
 * 00000001C0007ABD: mov     [rsp+88h+var_38], 4
 * 00000001C0007AC6: lea     rax, [rsp+88h+arg_38]
 * 00000001C0007ACE: mov     [rsp+88h+var_40], rax
 * 00000001C0007AD3: lea     r8d, [rdx+5]
 * 00000001C0007AD7: mov     [rsp+88h+var_48], 4
 * 00000001C0007AE0: lea     rax, [rsp+88h+arg_30]
 * 00000001C0007AE8: mov     [rsp+88h+var_50], rax
 * 00000001C0007AED: lea     rax, [rsp+88h+arg_28]
 * 00000001C0007AF5: mov     [rsp+88h+var_58], 8
 * 00000001C0007AFE: mov     [rsp+88h+var_60], rax
 * 00000001C0007B03: mov     word ptr [rsp+88h+var_68], si
 * 00000001C0007B08: call    cs:__imp_WppAutoLogTrace
 * 00000001C0007B0F: nop     dword ptr [rax+rax+00h]
 * 00000001C0007B14: mov     rbx, [rsp+88h+arg_0]
 * 00000001C0007B1C: add     rsp, 80h
 * 00000001C0007B23: pop     rsi
 * 00000001C0007B24: retn
 * 00000001C001661C: cmp     byte ptr [rcx+29h], 4
 * 00000001C0016620: jb      loc_1C0007A79
 * 00000001C0016626: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001662D: lea     rdx, [rsp+88h+arg_48]
 * 00000001C0016635: mov     rcx, [rcx+18h]
 * 00000001C0016639: lea     r8, WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids
 * 00000001C0016640: mov     [rsp+88h+var_18], 0
 * 00000001C0016649: mov     r9d, esi
 * 00000001C001664C: mov     [rsp+88h+var_20], 4
 * 00000001C0016655: mov     [rsp+88h+var_28], rdx
 * 00000001C001665A: lea     rdx, [rsp+88h+arg_40]
 * 00000001C0016662: mov     [rsp+88h+var_30], 4
 * 00000001C001666B: mov     [rsp+88h+var_38], rdx
 * 00000001C0016670: lea     rdx, [rsp+88h+arg_38]
 * 00000001C0016678: mov     [rsp+88h+var_40], 4
 * 00000001C0016681: mov     [rsp+88h+var_48], rdx
 * 00000001C0016686: lea     rdx, [rsp+88h+arg_30]
 * 00000001C001668E: mov     [rsp+88h+var_50], 4
 * 00000001C0016697: mov     [rsp+88h+var_58], rdx
 * 00000001C001669C: lea     rdx, [rsp+88h+arg_28]
 * 00000001C00166A4: mov     [rsp+88h+var_60], 8
 * 00000001C00166AD: mov     [rsp+88h+var_68], rdx
 * 00000001C00166B2: mov     edx, 2Bh ; '+'
 * 00000001C00166B7: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00166BD: nop
 * 00000001C00166BE: jmp     loc_1C0007A79
 */
