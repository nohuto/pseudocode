/*
 * XREFs of WPP_RECORDER_SF_qD @ 0x1C001CD80
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C0036200 (HidpFdoConfigureIdleSettings.c)
 *     LogParserError @ 0x1C0039B90 (LogParserError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qD @ 0x1C001CD80
 * Reason: Hex-Rays returned no pseudocode for 0x1C001CD80
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001CD80: mov     [rsp+arg_0], rbx
 * 00000001C001CD85: mov     [rsp+arg_8], rbp
 * 00000001C001CD8A: mov     [rsp+arg_10], rsi
 * 00000001C001CD8F: push    rdi
 * 00000001C001CD90: sub     rsp, 50h
 * 00000001C001CD94: mov     esi, r8d
 * 00000001C001CD97: mov     rbp, rcx
 * 00000001C001CD9A: mov     ebx, r8d
 * 00000001C001CD9D: shr     rbx, 10h
 * 00000001C001CDA1: movzx   edi, r9w
 * 00000001C001CDA5: lea     r11d, [rsi-1]
 * 00000001C001CDA9: mov     edx, r11d
 * 00000001C001CDAC: and     r11d, 1Fh
 * 00000001C001CDB0: shr     rdx, 5
 * 00000001C001CDB4: lea     rax, [rbx+rbx*4]
 * 00000001C001CDB8: and     edx, 7FFh
 * 00000001C001CDBE: lea     r10, [rdx+rax*4]
 * 00000001C001CDC2: mov     edx, r11d
 * 00000001C001CDC5: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C001CDCC: mov     eax, [r11+r10*4+2Ch]
 * 00000001C001CDD1: bt      eax, edx
 * 00000001C001CDD4: jnb     short loc_1C001CE39
 * 00000001C001CDD6: lea     rcx, [rbx+rbx*4]
 * 00000001C001CDDA: add     rcx, rcx
 * 00000001C001CDDD: cmp     byte ptr [r11+rcx*8+29h], 2
 * 00000001C001CDE3: jb      short loc_1C001CE39
 * 00000001C001CDE5: and     [rsp+58h+var_18], 0
 * 00000001C001CDEB: lea     rdx, [rsp+58h+arg_30]
 * 00000001C001CDF3: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001CDFA: mov     r9d, edi
 * 00000001C001CDFD: mov     r8, [rsp+58h+arg_20]
 * 00000001C001CE05: mov     rcx, [r11+rcx*8+18h]
 * 00000001C001CE0A: mov     [rsp+58h+var_20], 4
 * 00000001C001CE13: mov     [rsp+58h+var_28], rdx
 * 00000001C001CE18: lea     rdx, [rsp+58h+arg_28]
 * 00000001C001CE20: mov     [rsp+58h+var_30], 8
 * 00000001C001CE29: mov     [rsp+58h+var_38], rdx
 * 00000001C001CE2E: mov     edx, 2Bh ; '+'
 * 00000001C001CE33: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001CE39: and     [rsp+58h+var_10], 0
 * 00000001C001CE3F: lea     rax, [rsp+58h+arg_30]
 * 00000001C001CE47: mov     r9, [rsp+58h+arg_20]
 * 00000001C001CE4F: mov     r8d, esi
 * 00000001C001CE52: mov     [rsp+58h+var_18], 4
 * 00000001C001CE5B: mov     edx, 2
 * 00000001C001CE60: mov     [rsp+58h+var_20], rax
 * 00000001C001CE65: mov     rcx, rbp
 * 00000001C001CE68: lea     rax, [rsp+58h+arg_28]
 * 00000001C001CE70: mov     [rsp+58h+var_28], 8
 * 00000001C001CE79: mov     [rsp+58h+var_30], rax
 * 00000001C001CE7E: mov     word ptr [rsp+58h+var_38], di
 * 00000001C001CE83: call    cs:__imp_WppAutoLogTrace
 * 00000001C001CE8A: nop     dword ptr [rax+rax+00h]
 * 00000001C001CE8F: mov     rbx, [rsp+58h+arg_0]
 * 00000001C001CE94: mov     rbp, [rsp+58h+arg_8]
 * 00000001C001CE99: mov     rsi, [rsp+58h+arg_10]
 * 00000001C001CE9E: add     rsp, 50h
 * 00000001C001CEA2: pop     rdi
 * 00000001C001CEA3: retn
 */
