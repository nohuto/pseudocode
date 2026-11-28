/*
 * XREFs of WPP_RECORDER_SF_qdD @ 0x1C001C720
 * Callers:
 *     LogParserError @ 0x1C0039F54 (LogParserError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdD @ 0x1C001C720
 * Reason: Hex-Rays returned no pseudocode for 0x1C001C720
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001C720: mov     r11, rsp
 * 00000001C001C723: mov     [r11+8], rbx
 * 00000001C001C727: mov     [r11+10h], rsi
 * 00000001C001C72B: push    rdi
 * 00000001C001C72C: sub     rsp, 60h
 * 00000001C001C730: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001C737: mov     esi, 4
 * 00000001C001C73C: mov     rdi, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink
 * 00000001C001C743: movzx   ebx, r9w
 * 00000001C001C747: mov     eax, [rcx+2Ch]
 * 00000001C001C74A: test    sil, al
 * 00000001C001C74D: jz      short loc_1C001C7A0
 * 00000001C001C74F: cmp     byte ptr [rcx+29h], 2
 * 00000001C001C753: jb      short loc_1C001C7A0
 * 00000001C001C755: and     qword ptr [r11-18h], 0
 * 00000001C001C75A: lea     rdx, [r11+40h]
 * 00000001C001C75E: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001C765: lea     r8, WPP_33212a2010d935d8acb04538133ca1fc_Traceguids
 * 00000001C001C76C: mov     rcx, [rcx+18h]
 * 00000001C001C770: mov     r9d, ebx
 * 00000001C001C773: mov     [r11-20h], rsi
 * 00000001C001C777: mov     [r11-28h], rdx
 * 00000001C001C77B: lea     rdx, [r11+38h]
 * 00000001C001C77F: mov     [r11-30h], rsi
 * 00000001C001C783: mov     [r11-38h], rdx
 * 00000001C001C787: lea     rdx, [r11+30h]
 * 00000001C001C78B: mov     qword ptr [r11-40h], 8
 * 00000001C001C793: mov     [r11-48h], rdx
 * 00000001C001C797: lea     edx, [rsi+27h]
 * 00000001C001C79A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001C7A0: and     [rsp+68h+var_10], 0
 * 00000001C001C7A6: lea     rax, [rsp+68h+arg_38]
 * 00000001C001C7AE: mov     [rsp+68h+var_18], rsi
 * 00000001C001C7B3: lea     r9, WPP_33212a2010d935d8acb04538133ca1fc_Traceguids
 * 00000001C001C7BA: mov     [rsp+68h+var_20], rax
 * 00000001C001C7BF: mov     edx, 2
 * 00000001C001C7C4: mov     [rsp+68h+var_28], rsi
 * 00000001C001C7C9: lea     rax, [rsp+68h+arg_30]
 * 00000001C001C7D1: mov     [rsp+68h+var_30], rax
 * 00000001C001C7D6: mov     rcx, rdi
 * 00000001C001C7D9: lea     rax, [rsp+68h+arg_28]
 * 00000001C001C7E1: mov     [rsp+68h+var_38], 8
 * 00000001C001C7EA: mov     [rsp+68h+var_40], rax
 * 00000001C001C7EF: lea     r8d, [rdx+1]
 * 00000001C001C7F3: mov     [rsp+68h+var_48], bx
 * 00000001C001C7F8: call    cs:__imp_WppAutoLogTrace
 * 00000001C001C7FF: nop     dword ptr [rax+rax+00h]
 * 00000001C001C804: mov     rbx, [rsp+68h+arg_0]
 * 00000001C001C809: mov     rsi, [rsp+68h+arg_8]
 * 00000001C001C80E: add     rsp, 60h
 * 00000001C001C812: pop     rdi
 * 00000001C001C813: retn
 */
