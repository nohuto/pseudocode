/*
 * XREFs of WPP_RECORDER_SF_qdqLc @ 0x1C001A9C8
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C000BD00 (HidpInterruptReadComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqLc @ 0x1C001A9C8
 * Reason: Hex-Rays returned no pseudocode for 0x1C001A9C8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001A9C8: mov     r11, rsp
 * 00000001C001A9CB: mov     [r11+8], rbx
 * 00000001C001A9CF: mov     [r11+10h], rsi
 * 00000001C001A9D3: mov     [r11+18h], rdi
 * 00000001C001A9D7: push    r14
 * 00000001C001A9D9: sub     rsp, 80h
 * 00000001C001A9E0: mov     edi, 4
 * 00000001C001A9E5: mov     rbx, rcx
 * 00000001C001A9E8: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001A9EF: lea     esi, [rdi+4]
 * 00000001C001A9F2: mov     eax, [rcx+2Ch]
 * 00000001C001A9F5: lea     r14d, [rdi+18h]
 * 00000001C001A9F9: test    al, 10h
 * 00000001C001A9FB: jz      short loc_1C001AA66
 * 00000001C001A9FD: cmp     byte ptr [rcx+29h], 2
 * 00000001C001AA01: jb      short loc_1C001AA66
 * 00000001C001AA03: and     qword ptr [r11-18h], 0
 * 00000001C001AA08: lea     rdx, [r11+50h]
 * 00000001C001AA0C: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001AA13: lea     r8, WPP_9459a26a9d7e37b54f08daff083d76c5_Traceguids
 * 00000001C001AA1A: mov     rcx, [rcx+18h]
 * 00000001C001AA1E: mov     r9d, r14d
 * 00000001C001AA21: mov     qword ptr [r11-20h], 1
 * 00000001C001AA29: mov     [r11-28h], rdx
 * 00000001C001AA2D: lea     rdx, [r11+48h]
 * 00000001C001AA31: mov     [r11-30h], rdi
 * 00000001C001AA35: mov     [r11-38h], rdx
 * 00000001C001AA39: lea     rdx, [r11+40h]
 * 00000001C001AA3D: mov     [r11-40h], rsi
 * 00000001C001AA41: mov     [r11-48h], rdx
 * 00000001C001AA45: lea     rdx, [r11+38h]
 * 00000001C001AA49: mov     [r11-50h], rdi
 * 00000001C001AA4D: mov     [r11-58h], rdx
 * 00000001C001AA51: lea     rdx, [r11+30h]
 * 00000001C001AA55: mov     [r11-60h], rsi
 * 00000001C001AA59: mov     [r11-68h], rdx
 * 00000001C001AA5D: lea     edx, [rdi+27h]
 * 00000001C001AA60: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001AA66: and     [rsp+88h+var_10], 0
 * 00000001C001AA6C: lea     rax, [rsp+88h+arg_48]
 * 00000001C001AA74: mov     [rsp+88h+var_18], 1
 * 00000001C001AA7D: lea     r9, WPP_9459a26a9d7e37b54f08daff083d76c5_Traceguids
 * 00000001C001AA84: mov     [rsp+88h+var_20], rax
 * 00000001C001AA89: mov     edx, 2
 * 00000001C001AA8E: mov     [rsp+88h+var_28], rdi
 * 00000001C001AA93: lea     rax, [rsp+88h+arg_40]
 * 00000001C001AA9B: mov     [rsp+88h+var_30], rax
 * 00000001C001AAA0: mov     rcx, rbx
 * 00000001C001AAA3: mov     [rsp+88h+var_38], rsi
 * 00000001C001AAA8: lea     rax, [rsp+88h+arg_38]
 * 00000001C001AAB0: mov     [rsp+88h+var_40], rax
 * 00000001C001AAB5: lea     r8d, [rdx+3]
 * 00000001C001AAB9: mov     [rsp+88h+var_48], rdi
 * 00000001C001AABE: lea     rax, [rsp+88h+arg_30]
 * 00000001C001AAC6: mov     [rsp+88h+var_50], rax
 * 00000001C001AACB: lea     rax, [rsp+88h+arg_28]
 * 00000001C001AAD3: mov     [rsp+88h+var_58], rsi
 * 00000001C001AAD8: mov     [rsp+88h+var_60], rax
 * 00000001C001AADD: mov     [rsp+88h+var_68], r14w
 * 00000001C001AAE3: call    cs:__imp_WppAutoLogTrace
 * 00000001C001AAEA: nop     dword ptr [rax+rax+00h]
 * 00000001C001AAEF: lea     r11, [rsp+88h+var_8]
 * 00000001C001AAF7: mov     rbx, [r11+10h]
 * 00000001C001AAFB: mov     rsi, [r11+18h]
 * 00000001C001AAFF: mov     rdi, [r11+20h]
 * 00000001C001AB03: mov     rsp, r11
 * 00000001C001AB06: pop     r14
 * 00000001C001AB08: retn
 */
