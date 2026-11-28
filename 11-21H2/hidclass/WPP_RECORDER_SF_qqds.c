/*
 * XREFs of WPP_RECORDER_SF_qqds @ 0x1C001A3A4
 * Callers:
 *     HidpStartAllPingPongs @ 0x1C0009480 (HidpStartAllPingPongs.c)
 *     HidpWaitForSignal @ 0x1C000F1FC (HidpWaitForSignal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqds @ 0x1C001A3A4
 * Reason: Hex-Rays returned no pseudocode for 0x1C001A3A4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001A3A4: mov     [rsp+arg_0], rbx
 * 00000001C001A3A9: mov     [rsp+arg_8], rbp
 * 00000001C001A3AE: mov     [rsp+arg_10], rsi
 * 00000001C001A3B3: push    rdi
 * 00000001C001A3B4: push    r12
 * 00000001C001A3B6: push    r13
 * 00000001C001A3B8: push    r14
 * 00000001C001A3BA: push    r15
 * 00000001C001A3BC: sub     rsp, 70h
 * 00000001C001A3C0: mov     rbp, cs:WPP_GLOBAL_Control
 * 00000001C001A3C7: mov     r13, rcx
 * 00000001C001A3CA: mov     rdi, [rsp+98h+arg_40]
 * 00000001C001A3D2: mov     r15d, r8d
 * 00000001C001A3D5: mov     esi, r8d
 * 00000001C001A3D8: shr     rsi, 10h
 * 00000001C001A3DC: movzx   r14d, dl
 * 00000001C001A3E0: lea     ebx, [r15-1]
 * 00000001C001A3E4: movzx   r12d, r9w
 * 00000001C001A3E8: mov     r10d, ebx
 * 00000001C001A3EB: lea     r9, aNull; "NULL"
 * 00000001C001A3F2: shr     r10, 5
 * 00000001C001A3F6: lea     rax, [rsi+rsi*4]
 * 00000001C001A3FA: and     ebx, 1Fh
 * 00000001C001A3FD: and     r10d, 7FFh
 * 00000001C001A404: mov     edx, ebx
 * 00000001C001A406: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C001A40A: lea     r11, [r10+rax*4]
 * 00000001C001A40E: mov     eax, [rbp+r11*4+2Ch]
 * 00000001C001A413: lea     r8d, [rbx+9]
 * 00000001C001A417: bt      eax, edx
 * 00000001C001A41A: jnb     loc_1C001A4D0
 * 00000001C001A420: lea     r10, [rsi+rsi*4]
 * 00000001C001A424: add     r10, r10
 * 00000001C001A427: cmp     [rbp+r10*8+29h], r14b
 * 00000001C001A42C: jb      loc_1C001A4D0
 * 00000001C001A432: test    rdi, rdi
 * 00000001C001A435: jz      short loc_1C001A448
 * 00000001C001A437: mov     rdx, rbx
 * 00000001C001A43A: inc     rdx
 * 00000001C001A43D: cmp     byte ptr [rdi+rdx], 0
 * 00000001C001A441: jnz     short loc_1C001A43A
 * 00000001C001A443: inc     rdx
 * 00000001C001A446: jmp     short loc_1C001A44D
 * 00000001C001A448: mov     edx, 5
 * 00000001C001A44D: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001A454: test    rdi, rdi
 * 00000001C001A457: mov     rcx, rdi
 * 00000001C001A45A: cmovz   rcx, r9
 * 00000001C001A45E: and     [rsp+98h+var_38], 0
 * 00000001C001A464: mov     [rsp+98h+var_40], rdx
 * 00000001C001A469: mov     r9d, r12d
 * 00000001C001A46C: mov     [rsp+98h+var_48], rcx
 * 00000001C001A471: mov     edx, 2Bh ; '+'
 * 00000001C001A476: mov     [rsp+98h+var_50], 4
 * 00000001C001A47F: lea     rcx, [rsp+98h+arg_38]
 * 00000001C001A487: mov     [rsp+98h+var_58], rcx
 * 00000001C001A48C: lea     rcx, [rsp+98h+arg_30]
 * 00000001C001A494: mov     [rsp+98h+var_60], r8
 * 00000001C001A499: mov     [rsp+98h+var_68], rcx
 * 00000001C001A49E: lea     rcx, [rsp+98h+arg_28]
 * 00000001C001A4A6: mov     [rsp+98h+var_70], r8
 * 00000001C001A4AB: mov     r8, [rsp+98h+arg_20]
 * 00000001C001A4B3: mov     [rsp+98h+var_78], rcx
 * 00000001C001A4B8: mov     rcx, [rbp+r10*8+18h]
 * 00000001C001A4BD: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001A4C3: mov     r8d, 8
 * 00000001C001A4C9: lea     r9, aNull; "NULL"
 * 00000001C001A4D0: test    rdi, rdi
 * 00000001C001A4D3: jz      short loc_1C001A4E3
 * 00000001C001A4D5: inc     rbx
 * 00000001C001A4D8: cmp     byte ptr [rdi+rbx], 0
 * 00000001C001A4DC: jnz     short loc_1C001A4D5
 * 00000001C001A4DE: inc     rbx
 * 00000001C001A4E1: jmp     short loc_1C001A4E8
 * 00000001C001A4E3: mov     ebx, 5
 * 00000001C001A4E8: test    rdi, rdi
 * 00000001C001A4EB: lea     rax, [rsp+98h+arg_38]
 * 00000001C001A4F3: mov     edx, r14d
 * 00000001C001A4F6: mov     rcx, r13
 * 00000001C001A4F9: cmovz   rdi, r9
 * 00000001C001A4FD: and     [rsp+98h+var_30], 0
 * 00000001C001A503: mov     r9, [rsp+98h+arg_20]
 * 00000001C001A50B: mov     [rsp+98h+var_38], rbx
 * 00000001C001A510: mov     [rsp+98h+var_40], rdi
 * 00000001C001A515: mov     [rsp+98h+var_48], 4
 * 00000001C001A51E: mov     [rsp+98h+var_50], rax
 * 00000001C001A523: lea     rax, [rsp+98h+arg_30]
 * 00000001C001A52B: mov     [rsp+98h+var_58], r8
 * 00000001C001A530: mov     [rsp+98h+var_60], rax
 * 00000001C001A535: lea     rax, [rsp+98h+arg_28]
 * 00000001C001A53D: mov     [rsp+98h+var_68], r8
 * 00000001C001A542: mov     r8d, r15d
 * 00000001C001A545: mov     [rsp+98h+var_70], rax
 * 00000001C001A54A: mov     word ptr [rsp+98h+var_78], r12w
 * 00000001C001A550: call    cs:__imp_WppAutoLogTrace
 * 00000001C001A557: nop     dword ptr [rax+rax+00h]
 * 00000001C001A55C: lea     r11, [rsp+98h+var_28]
 * 00000001C001A561: mov     rbx, [r11+30h]
 * 00000001C001A565: mov     rbp, [r11+38h]
 * 00000001C001A569: mov     rsi, [r11+40h]
 * 00000001C001A56D: mov     rsp, r11
 * 00000001C001A570: pop     r15
 * 00000001C001A572: pop     r14
 * 00000001C001A574: pop     r13
 * 00000001C001A576: pop     r12
 * 00000001C001A578: pop     rdi
 * 00000001C001A579: retn
 */
