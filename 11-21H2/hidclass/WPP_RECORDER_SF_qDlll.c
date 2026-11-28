/*
 * XREFs of WPP_RECORDER_SF_qDlll @ 0x1C0006510
 * Callers:
 *     HidpWppDumpFdoPowerTracker @ 0x1C0003B88 (HidpWppDumpFdoPowerTracker.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qDlll @ 0x1C0006510
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006510
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006510: mov     [rsp+arg_0], rbx
 * 00000001C0006515: push    rsi
 * 00000001C0006516: sub     rsp, 80h
 * 00000001C000651D: mov     rbx, rcx
 * 00000001C0006520: mov     esi, 5Dh ; ']'
 * 00000001C0006525: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000652C: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0006533: jnz     loc_1C00156FA
 * 00000001C0006539: mov     [rsp+88h+var_10], 0
 * 00000001C0006542: lea     rax, [rsp+88h+arg_48]
 * 00000001C000654A: mov     [rsp+88h+var_18], 4
 * 00000001C0006553: lea     r9, WPP_33212a2010d935d8acb04538133ca1fc_Traceguids
 * 00000001C000655A: mov     [rsp+88h+var_20], rax
 * 00000001C000655F: mov     edx, 4
 * 00000001C0006564: mov     [rsp+88h+var_28], 4
 * 00000001C000656D: lea     rax, [rsp+88h+arg_40]
 * 00000001C0006575: mov     [rsp+88h+var_30], rax
 * 00000001C000657A: mov     rcx, rbx
 * 00000001C000657D: mov     [rsp+88h+var_38], 4
 * 00000001C0006586: lea     rax, [rsp+88h+arg_38]
 * 00000001C000658E: mov     [rsp+88h+var_40], rax
 * 00000001C0006593: lea     r8d, [rdx+5]
 * 00000001C0006597: mov     [rsp+88h+var_48], 4
 * 00000001C00065A0: lea     rax, [rsp+88h+arg_30]
 * 00000001C00065A8: mov     [rsp+88h+var_50], rax
 * 00000001C00065AD: lea     rax, [rsp+88h+arg_28]
 * 00000001C00065B5: mov     [rsp+88h+var_58], 8
 * 00000001C00065BE: mov     [rsp+88h+var_60], rax
 * 00000001C00065C3: mov     word ptr [rsp+88h+var_68], si
 * 00000001C00065C8: call    cs:__imp_WppAutoLogTrace
 * 00000001C00065CF: nop     dword ptr [rax+rax+00h]
 * 00000001C00065D4: mov     rbx, [rsp+88h+arg_0]
 * 00000001C00065DC: add     rsp, 80h
 * 00000001C00065E3: pop     rsi
 * 00000001C00065E4: retn
 * 00000001C00156FA: cmp     byte ptr [rcx+29h], 4
 * 00000001C00156FE: jb      loc_1C0006539
 * 00000001C0015704: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001570B: lea     rdx, [rsp+88h+arg_48]
 * 00000001C0015713: mov     rcx, [rcx+18h]
 * 00000001C0015717: lea     r8, WPP_33212a2010d935d8acb04538133ca1fc_Traceguids
 * 00000001C001571E: mov     [rsp+88h+var_18], 0
 * 00000001C0015727: mov     [rsp+88h+var_20], 4
 * 00000001C0015730: mov     [rsp+88h+var_28], rdx
 * 00000001C0015735: lea     rdx, [rsp+88h+arg_40]
 * 00000001C001573D: mov     [rsp+88h+var_30], 4
 * 00000001C0015746: mov     [rsp+88h+var_38], rdx
 * 00000001C001574B: lea     rdx, [rsp+88h+arg_38]
 * 00000001C0015753: mov     [rsp+88h+var_40], 4
 * 00000001C001575C: mov     [rsp+88h+var_48], rdx
 * 00000001C0015761: lea     rdx, [rsp+88h+arg_30]
 * 00000001C0015769: mov     [rsp+88h+var_50], 4
 * 00000001C0015772: mov     [rsp+88h+var_58], rdx
 * 00000001C0015777: lea     rdx, [rsp+88h+arg_28]
 * 00000001C001577F: mov     [rsp+88h+var_60], 8
 * 00000001C0015788: mov     [rsp+88h+var_68], rdx
 * 00000001C001578D: mov     edx, 2Bh ; '+'
 * 00000001C0015792: movzx   r9d, si
 * 00000001C0015796: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001579C: nop
 * 00000001C001579D: jmp     loc_1C0006539
 */
