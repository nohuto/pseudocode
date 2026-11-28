/*
 * XREFs of WPP_RECORDER_SF_DDd @ 0x1C0018384
 * Callers:
 *     HidRegisterMinidriver @ 0x1C00381B0 (HidRegisterMinidriver.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_DDd @ 0x1C0018384
 * Reason: Hex-Rays returned no pseudocode for 0x1C0018384
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0018384: mov     r11, rsp
 * 00000001C0018387: mov     [r11+8], rbx
 * 00000001C001838B: mov     [r11+10h], rbp
 * 00000001C001838F: push    rdi
 * 00000001C0018390: sub     rsp, 70h
 * 00000001C0018394: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001839B: mov     ebp, 0Ah
 * 00000001C00183A0: mov     rbx, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink
 * 00000001C00183A7: mov     [rsp+78h+var_18], 0C0000059h
 * 00000001C00183AF: mov     [rsp+78h+var_10], 1
 * 00000001C00183B7: mov     eax, [rcx+2Ch]
 * 00000001C00183BA: lea     edi, [rbp-6]
 * 00000001C00183BD: test    al, 1
 * 00000001C00183BF: jz      short loc_1C001840E
 * 00000001C00183C1: cmp     byte ptr [rcx+29h], 2
 * 00000001C00183C5: jb      short loc_1C001840E
 * 00000001C00183C7: and     qword ptr [r11-28h], 0
 * 00000001C00183CC: lea     rdx, [r11-18h]
 * 00000001C00183D0: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00183D7: lea     r8, WPP_9674cf5b13aa370b131489785b12dfdf_Traceguids
 * 00000001C00183DE: mov     rcx, [rcx+18h]
 * 00000001C00183E2: mov     r9d, ebp
 * 00000001C00183E5: mov     [r11-30h], rdi
 * 00000001C00183E9: mov     [r11-38h], rdx
 * 00000001C00183ED: lea     rdx, [r11+38h]
 * 00000001C00183F1: mov     [r11-40h], rdi
 * 00000001C00183F5: mov     [r11-48h], rdx
 * 00000001C00183F9: lea     rdx, [r11-10h]
 * 00000001C00183FD: mov     [r11-50h], rdi
 * 00000001C0018401: mov     [r11-58h], rdx
 * 00000001C0018405: lea     edx, [rbp+21h]
 * 00000001C0018408: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001840E: and     [rsp+78h+var_20], 0
 * 00000001C0018414: lea     rax, [rsp+78h+var_18]
 * 00000001C0018419: mov     [rsp+78h+var_28], rdi
 * 00000001C001841E: lea     r9, WPP_9674cf5b13aa370b131489785b12dfdf_Traceguids
 * 00000001C0018425: mov     [rsp+78h+var_30], rax
 * 00000001C001842A: mov     edx, 2
 * 00000001C001842F: mov     [rsp+78h+var_38], rdi
 * 00000001C0018434: lea     rax, [rsp+78h+arg_30]
 * 00000001C001843C: mov     [rsp+78h+var_40], rax
 * 00000001C0018441: mov     rcx, rbx
 * 00000001C0018444: lea     rax, [rsp+78h+var_10]
 * 00000001C0018449: mov     [rsp+78h+var_48], rdi
 * 00000001C001844E: mov     [rsp+78h+var_50], rax
 * 00000001C0018453: lea     r8d, [rdx-1]
 * 00000001C0018457: mov     [rsp+78h+var_58], bp
 * 00000001C001845C: call    cs:__imp_WppAutoLogTrace
 * 00000001C0018463: nop     dword ptr [rax+rax+00h]
 * 00000001C0018468: lea     r11, [rsp+78h+var_8]
 * 00000001C001846D: mov     rbx, [r11+10h]
 * 00000001C0018471: mov     rbp, [r11+18h]
 * 00000001C0018475: mov     rsp, r11
 * 00000001C0018478: pop     rdi
 * 00000001C0018479: retn
 */
