/*
 * XREFs of WPP_RECORDER_SF_DDd @ 0x1C0017AC4
 * Callers:
 *     HidRegisterMinidriver @ 0x1C00385A0 (HidRegisterMinidriver.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_DDd @ 0x1C0017AC4
 * Reason: Hex-Rays returned no pseudocode for 0x1C0017AC4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0017AC4: mov     r11, rsp
 * 00000001C0017AC7: mov     [r11+8], rbx
 * 00000001C0017ACB: mov     [r11+10h], rbp
 * 00000001C0017ACF: push    rdi
 * 00000001C0017AD0: sub     rsp, 70h
 * 00000001C0017AD4: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0017ADB: mov     ebp, 0Ah
 * 00000001C0017AE0: mov     rbx, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink
 * 00000001C0017AE7: mov     [rsp+78h+var_18], 0C0000059h
 * 00000001C0017AEF: mov     [rsp+78h+var_10], 1
 * 00000001C0017AF7: mov     eax, [rcx+2Ch]
 * 00000001C0017AFA: lea     edi, [rbp-6]
 * 00000001C0017AFD: test    al, 1
 * 00000001C0017AFF: jz      short loc_1C0017B4F
 * 00000001C0017B01: cmp     byte ptr [rcx+29h], 2
 * 00000001C0017B05: jb      short loc_1C0017B4F
 * 00000001C0017B07: and     qword ptr [r11-28h], 0
 * 00000001C0017B0C: lea     rdx, [r11-18h]
 * 00000001C0017B10: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0017B17: lea     r8, WPP_dc94d543565b3569da20d3713efc24db_Traceguids
 * 00000001C0017B1E: mov     rcx, [rcx+18h]
 * 00000001C0017B22: mov     [r11-30h], rdi
 * 00000001C0017B26: mov     [r11-38h], rdx
 * 00000001C0017B2A: lea     rdx, [r11+38h]
 * 00000001C0017B2E: mov     [r11-40h], rdi
 * 00000001C0017B32: mov     [r11-48h], rdx
 * 00000001C0017B36: lea     rdx, [r11-10h]
 * 00000001C0017B3A: mov     [r11-50h], rdi
 * 00000001C0017B3E: mov     [r11-58h], rdx
 * 00000001C0017B42: lea     edx, [rbp+21h]
 * 00000001C0017B45: movzx   r9d, bp
 * 00000001C0017B49: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0017B4F: and     [rsp+78h+var_20], 0
 * 00000001C0017B55: lea     rax, [rsp+78h+var_18]
 * 00000001C0017B5A: mov     [rsp+78h+var_28], rdi
 * 00000001C0017B5F: lea     r9, WPP_dc94d543565b3569da20d3713efc24db_Traceguids
 * 00000001C0017B66: mov     [rsp+78h+var_30], rax
 * 00000001C0017B6B: mov     edx, 2
 * 00000001C0017B70: mov     [rsp+78h+var_38], rdi
 * 00000001C0017B75: lea     rax, [rsp+78h+arg_30]
 * 00000001C0017B7D: mov     [rsp+78h+var_40], rax
 * 00000001C0017B82: mov     rcx, rbx
 * 00000001C0017B85: lea     rax, [rsp+78h+var_10]
 * 00000001C0017B8A: mov     [rsp+78h+var_48], rdi
 * 00000001C0017B8F: mov     [rsp+78h+var_50], rax
 * 00000001C0017B94: lea     r8d, [rdx-1]
 * 00000001C0017B98: mov     [rsp+78h+var_58], bp
 * 00000001C0017B9D: call    cs:__imp_WppAutoLogTrace
 * 00000001C0017BA4: nop     dword ptr [rax+rax+00h]
 * 00000001C0017BA9: lea     r11, [rsp+78h+var_8]
 * 00000001C0017BAE: mov     rbx, [r11+10h]
 * 00000001C0017BB2: mov     rbp, [r11+18h]
 * 00000001C0017BB6: mov     rsp, r11
 * 00000001C0017BB9: pop     rdi
 * 00000001C0017BBA: retn
 */
