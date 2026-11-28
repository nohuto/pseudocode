/*
 * XREFs of WPP_RECORDER_SF_qqLL @ 0x1C0021500
 * Callers:
 *     HIDSM_LogUnhandledEvent @ 0x1C00213E0 (HIDSM_LogUnhandledEvent.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqLL @ 0x1C0021500
 * Reason: Hex-Rays returned no pseudocode for 0x1C0021500
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0021500: mov     r11, rsp
 * 00000001C0021503: mov     [r11+8], rbx
 * 00000001C0021507: mov     [r11+10h], rbp
 * 00000001C002150B: mov     [r11+18h], rsi
 * 00000001C002150F: push    rdi
 * 00000001C0021510: sub     rsp, 70h
 * 00000001C0021514: mov     ebp, 0Ah
 * 00000001C0021519: mov     rbx, rcx
 * 00000001C002151C: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0021523: lea     edi, [rbp-6]
 * 00000001C0021526: test    dword ptr [rcx+2Ch], 100h
 * 00000001C002152D: lea     esi, [rbp-2]
 * 00000001C0021530: jz      short loc_1C002158B
 * 00000001C0021532: cmp     byte ptr [rcx+29h], 2
 * 00000001C0021536: jb      short loc_1C002158B
 * 00000001C0021538: and     qword ptr [r11-18h], 0
 * 00000001C002153D: lea     rdx, [r11+48h]
 * 00000001C0021541: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0021548: lea     r8, WPP_f42040bb991b3e95d6c62b961b09000a_Traceguids
 * 00000001C002154F: mov     rcx, [rcx+18h]
 * 00000001C0021553: mov     r9d, ebp
 * 00000001C0021556: mov     [r11-20h], rdi
 * 00000001C002155A: mov     [r11-28h], rdx
 * 00000001C002155E: lea     rdx, [r11+40h]
 * 00000001C0021562: mov     [r11-30h], rdi
 * 00000001C0021566: mov     [r11-38h], rdx
 * 00000001C002156A: lea     rdx, [r11+38h]
 * 00000001C002156E: mov     [r11-40h], rsi
 * 00000001C0021572: mov     [r11-48h], rdx
 * 00000001C0021576: lea     rdx, [r11+30h]
 * 00000001C002157A: mov     [r11-50h], rsi
 * 00000001C002157E: mov     [r11-58h], rdx
 * 00000001C0021582: lea     edx, [rbp+21h]
 * 00000001C0021585: call    cs:__guard_dispatch_icall_fptr
 * 00000001C002158B: and     [rsp+78h+var_10], 0
 * 00000001C0021591: lea     rax, [rsp+78h+arg_40]
 * 00000001C0021599: mov     [rsp+78h+var_18], rdi
 * 00000001C002159E: lea     r9, WPP_f42040bb991b3e95d6c62b961b09000a_Traceguids
 * 00000001C00215A5: mov     [rsp+78h+var_20], rax
 * 00000001C00215AA: mov     edx, 2
 * 00000001C00215AF: mov     [rsp+78h+var_28], rdi
 * 00000001C00215B4: lea     rax, [rsp+78h+arg_38]
 * 00000001C00215BC: mov     [rsp+78h+var_30], rax
 * 00000001C00215C1: mov     rcx, rbx
 * 00000001C00215C4: mov     [rsp+78h+var_38], rsi
 * 00000001C00215C9: lea     rax, [rsp+78h+arg_30]
 * 00000001C00215D1: mov     [rsp+78h+var_40], rax
 * 00000001C00215D6: lea     r8d, [rdx+7]
 * 00000001C00215DA: lea     rax, [rsp+78h+arg_28]
 * 00000001C00215E2: mov     [rsp+78h+var_48], rsi
 * 00000001C00215E7: mov     [rsp+78h+var_50], rax
 * 00000001C00215EC: mov     [rsp+78h+var_58], bp
 * 00000001C00215F1: call    cs:__imp_WppAutoLogTrace
 * 00000001C00215F8: nop     dword ptr [rax+rax+00h]
 * 00000001C00215FD: lea     r11, [rsp+78h+var_8]
 * 00000001C0021602: mov     rbx, [r11+10h]
 * 00000001C0021606: mov     rbp, [r11+18h]
 * 00000001C002160A: mov     rsi, [r11+20h]
 * 00000001C002160E: mov     rsp, r11
 * 00000001C0021611: pop     rdi
 * 00000001C0021612: retn
 */
