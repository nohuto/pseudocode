/*
 * XREFs of WPP_RECORDER_SF_qdqLc @ 0x1C001A130
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C000A6B0 (HidpInterruptReadComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqLc @ 0x1C001A130
 * Reason: Hex-Rays returned no pseudocode for 0x1C001A130
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001A130: mov     r11, rsp
 * 00000001C001A133: mov     [r11+8], rbx
 * 00000001C001A137: mov     [r11+10h], rsi
 * 00000001C001A13B: mov     [r11+18h], rdi
 * 00000001C001A13F: push    r14
 * 00000001C001A141: sub     rsp, 80h
 * 00000001C001A148: mov     edi, 4
 * 00000001C001A14D: mov     rbx, rcx
 * 00000001C001A150: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001A157: lea     esi, [rdi+4]
 * 00000001C001A15A: mov     eax, [rcx+2Ch]
 * 00000001C001A15D: lea     r14d, [rdi+18h]
 * 00000001C001A161: test    al, 10h
 * 00000001C001A163: jz      short loc_1C001A1CF
 * 00000001C001A165: cmp     byte ptr [rcx+29h], 2
 * 00000001C001A169: jb      short loc_1C001A1CF
 * 00000001C001A16B: and     qword ptr [r11-18h], 0
 * 00000001C001A170: lea     rdx, [r11+50h]
 * 00000001C001A174: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001A17B: lea     r8, WPP_bd61c7f72cc836e51daeaa4d8e68466b_Traceguids
 * 00000001C001A182: mov     rcx, [rcx+18h]
 * 00000001C001A186: mov     qword ptr [r11-20h], 1
 * 00000001C001A18E: mov     [r11-28h], rdx
 * 00000001C001A192: lea     rdx, [r11+48h]
 * 00000001C001A196: mov     [r11-30h], rdi
 * 00000001C001A19A: mov     [r11-38h], rdx
 * 00000001C001A19E: lea     rdx, [r11+40h]
 * 00000001C001A1A2: mov     [r11-40h], rsi
 * 00000001C001A1A6: mov     [r11-48h], rdx
 * 00000001C001A1AA: lea     rdx, [r11+38h]
 * 00000001C001A1AE: mov     [r11-50h], rdi
 * 00000001C001A1B2: mov     [r11-58h], rdx
 * 00000001C001A1B6: lea     rdx, [r11+30h]
 * 00000001C001A1BA: mov     [r11-60h], rsi
 * 00000001C001A1BE: mov     [r11-68h], rdx
 * 00000001C001A1C2: lea     edx, [rdi+27h]
 * 00000001C001A1C5: movzx   r9d, r14w
 * 00000001C001A1C9: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001A1CF: and     [rsp+88h+var_10], 0
 * 00000001C001A1D5: lea     rax, [rsp+88h+arg_48]
 * 00000001C001A1DD: mov     [rsp+88h+var_18], 1
 * 00000001C001A1E6: lea     r9, WPP_bd61c7f72cc836e51daeaa4d8e68466b_Traceguids
 * 00000001C001A1ED: mov     [rsp+88h+var_20], rax
 * 00000001C001A1F2: mov     edx, 2
 * 00000001C001A1F7: mov     [rsp+88h+var_28], rdi
 * 00000001C001A1FC: lea     rax, [rsp+88h+arg_40]
 * 00000001C001A204: mov     [rsp+88h+var_30], rax
 * 00000001C001A209: mov     rcx, rbx
 * 00000001C001A20C: mov     [rsp+88h+var_38], rsi
 * 00000001C001A211: lea     rax, [rsp+88h+arg_38]
 * 00000001C001A219: mov     [rsp+88h+var_40], rax
 * 00000001C001A21E: lea     r8d, [rdx+3]
 * 00000001C001A222: mov     [rsp+88h+var_48], rdi
 * 00000001C001A227: lea     rax, [rsp+88h+arg_30]
 * 00000001C001A22F: mov     [rsp+88h+var_50], rax
 * 00000001C001A234: lea     rax, [rsp+88h+arg_28]
 * 00000001C001A23C: mov     [rsp+88h+var_58], rsi
 * 00000001C001A241: mov     [rsp+88h+var_60], rax
 * 00000001C001A246: mov     [rsp+88h+var_68], r14w
 * 00000001C001A24C: call    cs:__imp_WppAutoLogTrace
 * 00000001C001A253: nop     dword ptr [rax+rax+00h]
 * 00000001C001A258: lea     r11, [rsp+88h+var_8]
 * 00000001C001A260: mov     rbx, [r11+10h]
 * 00000001C001A264: mov     rsi, [r11+18h]
 * 00000001C001A268: mov     rdi, [r11+20h]
 * 00000001C001A26C: mov     rsp, r11
 * 00000001C001A26F: pop     r14
 * 00000001C001A271: retn
 */
