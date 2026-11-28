/*
 * XREFs of WPP_RECORDER_SF_qD @ 0x1C001C5F4
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C0036620 (HidpFdoConfigureIdleSettings.c)
 *     LogParserError @ 0x1C0039F54 (LogParserError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qD @ 0x1C001C5F4
 * Reason: Hex-Rays returned no pseudocode for 0x1C001C5F4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001C5F4: mov     [rsp+arg_0], rbx
 * 00000001C001C5F9: mov     [rsp+arg_8], rbp
 * 00000001C001C5FE: mov     [rsp+arg_10], rsi
 * 00000001C001C603: push    rdi
 * 00000001C001C604: sub     rsp, 50h
 * 00000001C001C608: mov     esi, r8d
 * 00000001C001C60B: mov     rbp, rcx
 * 00000001C001C60E: mov     ebx, r8d
 * 00000001C001C611: shr     rbx, 10h
 * 00000001C001C615: movzx   edi, r9w
 * 00000001C001C619: lea     r11d, [rsi-1]
 * 00000001C001C61D: mov     edx, r11d
 * 00000001C001C620: and     r11d, 1Fh
 * 00000001C001C624: shr     rdx, 5
 * 00000001C001C628: lea     rax, [rbx+rbx*4]
 * 00000001C001C62C: and     edx, 7FFh
 * 00000001C001C632: lea     r10, [rdx+rax*4]
 * 00000001C001C636: mov     edx, r11d
 * 00000001C001C639: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C001C640: mov     eax, [r11+r10*4+2Ch]
 * 00000001C001C645: bt      eax, edx
 * 00000001C001C648: jnb     short loc_1C001C6AD
 * 00000001C001C64A: lea     rcx, [rbx+rbx*4]
 * 00000001C001C64E: add     rcx, rcx
 * 00000001C001C651: cmp     byte ptr [r11+rcx*8+29h], 2
 * 00000001C001C657: jb      short loc_1C001C6AD
 * 00000001C001C659: and     [rsp+58h+var_18], 0
 * 00000001C001C65F: lea     rdx, [rsp+58h+arg_30]
 * 00000001C001C667: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001C66E: mov     r9d, edi
 * 00000001C001C671: mov     r8, [rsp+58h+arg_20]
 * 00000001C001C679: mov     rcx, [r11+rcx*8+18h]
 * 00000001C001C67E: mov     [rsp+58h+var_20], 4
 * 00000001C001C687: mov     [rsp+58h+var_28], rdx
 * 00000001C001C68C: lea     rdx, [rsp+58h+arg_28]
 * 00000001C001C694: mov     [rsp+58h+var_30], 8
 * 00000001C001C69D: mov     [rsp+58h+var_38], rdx
 * 00000001C001C6A2: mov     edx, 2Bh ; '+'
 * 00000001C001C6A7: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001C6AD: and     [rsp+58h+var_10], 0
 * 00000001C001C6B3: lea     rax, [rsp+58h+arg_30]
 * 00000001C001C6BB: mov     r9, [rsp+58h+arg_20]
 * 00000001C001C6C3: mov     r8d, esi
 * 00000001C001C6C6: mov     [rsp+58h+var_18], 4
 * 00000001C001C6CF: mov     edx, 2
 * 00000001C001C6D4: mov     [rsp+58h+var_20], rax
 * 00000001C001C6D9: mov     rcx, rbp
 * 00000001C001C6DC: lea     rax, [rsp+58h+arg_28]
 * 00000001C001C6E4: mov     [rsp+58h+var_28], 8
 * 00000001C001C6ED: mov     [rsp+58h+var_30], rax
 * 00000001C001C6F2: mov     word ptr [rsp+58h+var_38], di
 * 00000001C001C6F7: call    cs:__imp_WppAutoLogTrace
 * 00000001C001C6FE: nop     dword ptr [rax+rax+00h]
 * 00000001C001C703: mov     rbx, [rsp+58h+arg_0]
 * 00000001C001C708: mov     rbp, [rsp+58h+arg_8]
 * 00000001C001C70D: mov     rsi, [rsp+58h+arg_10]
 * 00000001C001C712: add     rsp, 50h
 * 00000001C001C716: pop     rdi
 * 00000001C001C717: retn
 */
