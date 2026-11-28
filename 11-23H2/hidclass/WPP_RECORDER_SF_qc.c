/*
 * XREFs of WPP_RECORDER_SF_qc @ 0x1C00211F0
 * Callers:
 *     HidFdoUpdateIdleEnabledInWmi @ 0x1C0020B6C (HidFdoUpdateIdleEnabledInWmi.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qc @ 0x1C00211F0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00211F0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00211F0: mov     r11, rsp
 * 00000001C00211F3: mov     [r11+8], rbx
 * 00000001C00211F7: push    rbp
 * 00000001C00211F8: sub     rsp, 50h
 * 00000001C00211FC: mov     rbx, rcx
 * 00000001C00211FF: mov     ebp, 2Ah ; '*'
 * 00000001C0021204: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C002120B: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0021212: jz      short loc_1C002125D
 * 00000001C0021214: cmp     byte ptr [rcx+29h], 4
 * 00000001C0021218: jb      short loc_1C002125D
 * 00000001C002121A: and     qword ptr [r11-18h], 0
 * 00000001C002121F: lea     rdx, [r11+38h]
 * 00000001C0021223: mov     rax, cs:pfnWppTraceMessage
 * 00000001C002122A: lea     r8, WPP_bf5a577156b7397c7ad6ea14446ed258_Traceguids
 * 00000001C0021231: mov     rcx, [rcx+18h]
 * 00000001C0021235: mov     r9d, ebp
 * 00000001C0021238: mov     qword ptr [r11-20h], 1
 * 00000001C0021240: mov     [r11-28h], rdx
 * 00000001C0021244: lea     rdx, [r11+30h]
 * 00000001C0021248: mov     qword ptr [r11-30h], 8
 * 00000001C0021250: mov     [r11-38h], rdx
 * 00000001C0021254: lea     edx, [rbp+1]
 * 00000001C0021257: call    cs:__guard_dispatch_icall_fptr
 * 00000001C002125D: and     [rsp+58h+var_10], 0
 * 00000001C0021263: lea     rax, [rsp+58h+arg_30]
 * 00000001C002126B: mov     [rsp+58h+var_18], 1
 * 00000001C0021274: lea     r9, WPP_bf5a577156b7397c7ad6ea14446ed258_Traceguids
 * 00000001C002127B: mov     [rsp+58h+var_20], rax
 * 00000001C0021280: mov     edx, 4
 * 00000001C0021285: lea     rax, [rsp+58h+arg_28]
 * 00000001C002128D: mov     [rsp+58h+var_28], 8
 * 00000001C0021296: mov     [rsp+58h+var_30], rax
 * 00000001C002129B: mov     rcx, rbx
 * 00000001C002129E: mov     [rsp+58h+var_38], bp
 * 00000001C00212A3: lea     r8d, [rdx+5]
 * 00000001C00212A7: call    cs:__imp_WppAutoLogTrace
 * 00000001C00212AE: nop     dword ptr [rax+rax+00h]
 * 00000001C00212B3: mov     rbx, [rsp+58h+arg_0]
 * 00000001C00212B8: add     rsp, 50h
 * 00000001C00212BC: pop     rbp
 * 00000001C00212BD: retn
 */
