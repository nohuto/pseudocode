/*
 * XREFs of WPP_RECORDER_SF_qLLL @ 0x1C000BAE0
 * Callers:
 *     HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x1C0003050 (HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState.c)
 *     HIDSM_FindAndSetTargetState @ 0x1C000352C (HIDSM_FindAndSetTargetState.c)
 *     HIDSM_AddEvent @ 0x1C000B3E0 (HIDSM_AddEvent.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLLL @ 0x1C000BAE0
 * Reason: Hex-Rays returned no pseudocode for 0x1C000BAE0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000BAE0: mov     [rsp+arg_0], rbx
 * 00000001C000BAE5: push    rsi
 * 00000001C000BAE6: sub     rsp, 70h
 * 00000001C000BAEA: mov     rbx, rcx
 * 00000001C000BAED: mov     esi, 0Ch
 * 00000001C000BAF2: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000BAF9: test    dword ptr [rcx+2Ch], 100h
 * 00000001C000BB00: jnz     loc_1C001674E
 * 00000001C000BB06: mov     [rsp+78h+var_10], 0
 * 00000001C000BB0F: lea     rax, [rsp+78h+arg_40]
 * 00000001C000BB17: mov     [rsp+78h+var_18], 4
 * 00000001C000BB20: lea     r9, WPP_f42040bb991b3e95d6c62b961b09000a_Traceguids
 * 00000001C000BB27: mov     [rsp+78h+var_20], rax
 * 00000001C000BB2C: mov     edx, 4
 * 00000001C000BB31: mov     [rsp+78h+var_28], 4
 * 00000001C000BB3A: lea     rax, [rsp+78h+arg_38]
 * 00000001C000BB42: mov     [rsp+78h+var_30], rax
 * 00000001C000BB47: mov     rcx, rbx
 * 00000001C000BB4A: mov     [rsp+78h+var_38], 4
 * 00000001C000BB53: lea     rax, [rsp+78h+arg_30]
 * 00000001C000BB5B: mov     [rsp+78h+var_40], rax
 * 00000001C000BB60: lea     r8d, [rdx+5]
 * 00000001C000BB64: lea     rax, [rsp+78h+arg_28]
 * 00000001C000BB6C: mov     [rsp+78h+var_48], 8
 * 00000001C000BB75: mov     [rsp+78h+var_50], rax
 * 00000001C000BB7A: mov     word ptr [rsp+78h+var_58], si
 * 00000001C000BB7F: call    cs:__imp_WppAutoLogTrace
 * 00000001C000BB86: nop     dword ptr [rax+rax+00h]
 * 00000001C000BB8B: mov     rbx, [rsp+78h+arg_0]
 * 00000001C000BB93: add     rsp, 70h
 * 00000001C000BB97: pop     rsi
 * 00000001C000BB98: retn
 * 00000001C001674E: cmp     byte ptr [rcx+29h], 4
 * 00000001C0016752: jb      loc_1C000BB06
 * 00000001C0016758: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001675F: lea     rdx, [rsp+78h+arg_40]
 * 00000001C0016767: mov     rcx, [rcx+18h]
 * 00000001C001676B: lea     r8, WPP_f42040bb991b3e95d6c62b961b09000a_Traceguids
 * 00000001C0016772: mov     [rsp+78h+var_18], 0
 * 00000001C001677B: mov     [rsp+78h+var_20], 4
 * 00000001C0016784: mov     [rsp+78h+var_28], rdx
 * 00000001C0016789: lea     rdx, [rsp+78h+arg_38]
 * 00000001C0016791: mov     [rsp+78h+var_30], 4
 * 00000001C001679A: mov     [rsp+78h+var_38], rdx
 * 00000001C001679F: lea     rdx, [rsp+78h+arg_30]
 * 00000001C00167A7: mov     [rsp+78h+var_40], 4
 * 00000001C00167B0: mov     [rsp+78h+var_48], rdx
 * 00000001C00167B5: lea     rdx, [rsp+78h+arg_28]
 * 00000001C00167BD: mov     [rsp+78h+var_50], 8
 * 00000001C00167C6: mov     [rsp+78h+var_58], rdx
 * 00000001C00167CB: mov     edx, 2Bh ; '+'
 * 00000001C00167D0: movzx   r9d, si
 * 00000001C00167D4: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00167DA: nop
 * 00000001C00167DB: jmp     loc_1C000BB06
 */
