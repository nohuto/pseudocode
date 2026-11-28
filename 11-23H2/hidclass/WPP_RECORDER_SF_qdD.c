/*
 * XREFs of WPP_RECORDER_SF_qdD @ 0x1C001CEAC
 * Callers:
 *     LogParserError @ 0x1C0039B90 (LogParserError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdD @ 0x1C001CEAC
 * Reason: Hex-Rays returned no pseudocode for 0x1C001CEAC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001CEAC: mov     r11, rsp
 * 00000001C001CEAF: mov     [r11+8], rbx
 * 00000001C001CEB3: mov     [r11+10h], rsi
 * 00000001C001CEB7: push    rdi
 * 00000001C001CEB8: sub     rsp, 60h
 * 00000001C001CEBC: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001CEC3: mov     esi, 4
 * 00000001C001CEC8: mov     rdi, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink
 * 00000001C001CECF: movzx   ebx, r9w
 * 00000001C001CED3: mov     eax, [rcx+2Ch]
 * 00000001C001CED6: test    sil, al
 * 00000001C001CED9: jz      short loc_1C001CF2C
 * 00000001C001CEDB: cmp     byte ptr [rcx+29h], 2
 * 00000001C001CEDF: jb      short loc_1C001CF2C
 * 00000001C001CEE1: and     qword ptr [r11-18h], 0
 * 00000001C001CEE6: lea     rdx, [r11+40h]
 * 00000001C001CEEA: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001CEF1: lea     r8, WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids
 * 00000001C001CEF8: mov     rcx, [rcx+18h]
 * 00000001C001CEFC: mov     r9d, ebx
 * 00000001C001CEFF: mov     [r11-20h], rsi
 * 00000001C001CF03: mov     [r11-28h], rdx
 * 00000001C001CF07: lea     rdx, [r11+38h]
 * 00000001C001CF0B: mov     [r11-30h], rsi
 * 00000001C001CF0F: mov     [r11-38h], rdx
 * 00000001C001CF13: lea     rdx, [r11+30h]
 * 00000001C001CF17: mov     qword ptr [r11-40h], 8
 * 00000001C001CF1F: mov     [r11-48h], rdx
 * 00000001C001CF23: lea     edx, [rsi+27h]
 * 00000001C001CF26: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001CF2C: and     [rsp+68h+var_10], 0
 * 00000001C001CF32: lea     rax, [rsp+68h+arg_38]
 * 00000001C001CF3A: mov     [rsp+68h+var_18], rsi
 * 00000001C001CF3F: lea     r9, WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids
 * 00000001C001CF46: mov     [rsp+68h+var_20], rax
 * 00000001C001CF4B: mov     edx, 2
 * 00000001C001CF50: mov     [rsp+68h+var_28], rsi
 * 00000001C001CF55: lea     rax, [rsp+68h+arg_30]
 * 00000001C001CF5D: mov     [rsp+68h+var_30], rax
 * 00000001C001CF62: mov     rcx, rdi
 * 00000001C001CF65: lea     rax, [rsp+68h+arg_28]
 * 00000001C001CF6D: mov     [rsp+68h+var_38], 8
 * 00000001C001CF76: mov     [rsp+68h+var_40], rax
 * 00000001C001CF7B: lea     r8d, [rdx+1]
 * 00000001C001CF7F: mov     [rsp+68h+var_48], bx
 * 00000001C001CF84: call    cs:__imp_WppAutoLogTrace
 * 00000001C001CF8B: nop     dword ptr [rax+rax+00h]
 * 00000001C001CF90: mov     rbx, [rsp+68h+arg_0]
 * 00000001C001CF95: mov     rsi, [rsp+68h+arg_8]
 * 00000001C001CF9A: add     rsp, 60h
 * 00000001C001CF9E: pop     rdi
 * 00000001C001CF9F: retn
 */
