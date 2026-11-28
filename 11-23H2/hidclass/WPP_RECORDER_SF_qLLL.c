/*
 * XREFs of WPP_RECORDER_SF_qLLL @ 0x1C0006570
 * Callers:
 *     HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x1C0001268 (HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState.c)
 *     HIDSM_FindAndSetTargetState @ 0x1C0001744 (HIDSM_FindAndSetTargetState.c)
 *     HIDSM_AddEvent @ 0x1C0005E50 (HIDSM_AddEvent.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLLL @ 0x1C0006570
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006570
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006570: mov     [rsp+arg_0], rbx
 * 00000001C0006575: push    rsi
 * 00000001C0006576: sub     rsp, 70h
 * 00000001C000657A: mov     rbx, rcx
 * 00000001C000657D: mov     esi, 0Ch
 * 00000001C0006582: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0006589: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0006590: jnz     loc_1C00160CC
 * 00000001C0006596: mov     [rsp+78h+var_10], 0
 * 00000001C000659F: lea     rax, [rsp+78h+arg_40]
 * 00000001C00065A7: mov     [rsp+78h+var_18], 4
 * 00000001C00065B0: lea     r9, WPP_f42040bb991b3e95d6c62b961b09000a_Traceguids
 * 00000001C00065B7: mov     [rsp+78h+var_20], rax
 * 00000001C00065BC: mov     edx, 4
 * 00000001C00065C1: mov     [rsp+78h+var_28], 4
 * 00000001C00065CA: lea     rax, [rsp+78h+arg_38]
 * 00000001C00065D2: mov     [rsp+78h+var_30], rax
 * 00000001C00065D7: mov     rcx, rbx
 * 00000001C00065DA: mov     [rsp+78h+var_38], 4
 * 00000001C00065E3: lea     rax, [rsp+78h+arg_30]
 * 00000001C00065EB: mov     [rsp+78h+var_40], rax
 * 00000001C00065F0: lea     r8d, [rdx+5]
 * 00000001C00065F4: lea     rax, [rsp+78h+arg_28]
 * 00000001C00065FC: mov     [rsp+78h+var_48], 8
 * 00000001C0006605: mov     [rsp+78h+var_50], rax
 * 00000001C000660A: mov     word ptr [rsp+78h+var_58], si
 * 00000001C000660F: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006616: nop     dword ptr [rax+rax+00h]
 * 00000001C000661B: mov     rbx, [rsp+78h+arg_0]
 * 00000001C0006623: add     rsp, 70h
 * 00000001C0006627: pop     rsi
 * 00000001C0006628: retn
 * 00000001C00160CC: cmp     byte ptr [rcx+29h], 4
 * 00000001C00160D0: jb      loc_1C0006596
 * 00000001C00160D6: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00160DD: lea     rdx, [rsp+78h+arg_40]
 * 00000001C00160E5: mov     rcx, [rcx+18h]
 * 00000001C00160E9: lea     r8, WPP_f42040bb991b3e95d6c62b961b09000a_Traceguids
 * 00000001C00160F0: mov     [rsp+78h+var_18], 0
 * 00000001C00160F9: mov     r9d, esi
 * 00000001C00160FC: mov     [rsp+78h+var_20], 4
 * 00000001C0016105: mov     [rsp+78h+var_28], rdx
 * 00000001C001610A: lea     rdx, [rsp+78h+arg_38]
 * 00000001C0016112: mov     [rsp+78h+var_30], 4
 * 00000001C001611B: mov     [rsp+78h+var_38], rdx
 * 00000001C0016120: lea     rdx, [rsp+78h+arg_30]
 * 00000001C0016128: mov     [rsp+78h+var_40], 4
 * 00000001C0016131: mov     [rsp+78h+var_48], rdx
 * 00000001C0016136: lea     rdx, [rsp+78h+arg_28]
 * 00000001C001613E: mov     [rsp+78h+var_50], 8
 * 00000001C0016147: mov     [rsp+78h+var_58], rdx
 * 00000001C001614C: mov     edx, 2Bh ; '+'
 * 00000001C0016151: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0016157: nop
 * 00000001C0016158: jmp     loc_1C0006596
 */
