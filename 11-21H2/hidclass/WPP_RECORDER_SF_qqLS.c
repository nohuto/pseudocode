/*
 * XREFs of WPP_RECORDER_SF_qqLS @ 0x1C000D254
 * Callers:
 *     HidpWppDumpFdo @ 0x1C000CB50 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqLS @ 0x1C000D254
 * Reason: Hex-Rays returned no pseudocode for 0x1C000D254
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000D254: mov     rax, rsp
 * 00000001C000D257: mov     [rax+8], rbx
 * 00000001C000D25B: mov     [rax+10h], rbp
 * 00000001C000D25F: mov     [rax+18h], rsi
 * 00000001C000D263: mov     [rax+20h], rdi
 * 00000001C000D267: push    r12
 * 00000001C000D269: push    r13
 * 00000001C000D26B: push    r14
 * 00000001C000D26D: sub     rsp, 70h
 * 00000001C000D271: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C000D278: lea     r13, aNull_0; "NULL"
 * 00000001C000D27F: mov     rbx, [rsp+88h+arg_40]
 * 00000001C000D287: xor     r14d, r14d
 * 00000001C000D28A: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 00000001C000D28E: mov     rbp, rcx
 * 00000001C000D291: mov     eax, [rdx+2Ch]
 * 00000001C000D294: lea     r8d, [r14+57h]
 * 00000001C000D298: lea     esi, [rdi+0Bh]
 * 00000001C000D29B: lea     r12d, [r14+8]
 * 00000001C000D29F: test    al, 2
 * 00000001C000D2A1: jnz     loc_1C00154F8
 * 00000001C000D2A7: test    rbx, rbx
 * 00000001C000D2AA: jz      short loc_1C000D2C1
 * 00000001C000D2AC: inc     rdi
 * 00000001C000D2AF: cmp     [rbx+rdi*2], r14w
 * 00000001C000D2B4: jnz     short loc_1C000D2AC
 * 00000001C000D2B6: lea     rsi, ds:2[rdi*2]
 * 00000001C000D2BE: test    rbx, rbx
 * 00000001C000D2C1: mov     [rsp+88h+var_20], r14
 * 00000001C000D2C6: lea     rax, [rsp+88h+arg_38]
 * 00000001C000D2CE: mov     [rsp+88h+var_28], rsi
 * 00000001C000D2D3: lea     r9, WPP_33212a2010d935d8acb04538133ca1fc_Traceguids
 * 00000001C000D2DA: cmovz   rbx, r13
 * 00000001C000D2DE: mov     edx, 4
 * 00000001C000D2E3: mov     [rsp+88h+var_30], rbx
 * 00000001C000D2E8: mov     rcx, rbp
 * 00000001C000D2EB: mov     [rsp+88h+var_38], 4
 * 00000001C000D2F4: mov     [rsp+88h+var_40], rax
 * 00000001C000D2F9: lea     rax, [rsp+88h+arg_30]
 * 00000001C000D301: mov     [rsp+88h+var_48], r12
 * 00000001C000D306: mov     [rsp+88h+var_50], rax
 * 00000001C000D30B: lea     rax, [rsp+88h+arg_28]
 * 00000001C000D313: mov     [rsp+88h+var_58], r12
 * 00000001C000D318: mov     [rsp+88h+var_60], rax
 * 00000001C000D31D: mov     word ptr [rsp+88h+var_68], r8w
 * 00000001C000D323: lea     r8d, [rdx-2]
 * 00000001C000D327: call    cs:__imp_WppAutoLogTrace
 * 00000001C000D32E: nop     dword ptr [rax+rax+00h]
 * 00000001C000D333: lea     r11, [rsp+88h+var_18]
 * 00000001C000D338: mov     rbx, [r11+20h]
 * 00000001C000D33C: mov     rbp, [r11+28h]
 * 00000001C000D340: mov     rsi, [r11+30h]
 * 00000001C000D344: mov     rdi, [r11+38h]
 * 00000001C000D348: mov     rsp, r11
 * 00000001C000D34B: pop     r14
 * 00000001C000D34D: pop     r13
 * 00000001C000D34F: pop     r12
 * 00000001C000D351: retn
 * 00000001C00154F8: cmp     byte ptr [rdx+29h], 4
 * 00000001C00154FC: jb      loc_1C000D2A7
 * 00000001C0015502: test    rbx, rbx
 * 00000001C0015505: jz      short loc_1C001551E
 * 00000001C0015507: mov     rax, rdi
 * 00000001C001550A: inc     rax
 * 00000001C001550D: cmp     [rbx+rax*2], r14w
 * 00000001C0015512: jnz     short loc_1C001550A
 * 00000001C0015514: lea     rcx, ds:2[rax*2]
 * 00000001C001551C: jmp     short loc_1C0015521
 * 00000001C001551E: mov     rcx, rsi
 * 00000001C0015521: mov     [rsp+88h+var_28], r14
 * 00000001C0015526: test    rbx, rbx
 * 00000001C0015529: mov     [rsp+88h+var_30], rcx
 * 00000001C001552E: mov     rax, rbx
 * 00000001C0015531: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0015538: cmovz   rax, r13
 * 00000001C001553C: mov     [rsp+88h+var_38], rax
 * 00000001C0015541: mov     edx, 2Bh ; '+'
 * 00000001C0015546: mov     [rsp+88h+var_40], 4
 * 00000001C001554F: lea     rax, [rsp+88h+arg_38]
 * 00000001C0015557: mov     [rsp+88h+var_48], rax
 * 00000001C001555C: lea     rax, [rsp+88h+arg_30]
 * 00000001C0015564: mov     rcx, [rcx+18h]
 * 00000001C0015568: mov     [rsp+88h+var_50], r12
 * 00000001C001556D: mov     [rsp+88h+var_58], rax
 * 00000001C0015572: lea     rax, [rsp+88h+arg_28]
 * 00000001C001557A: movzx   r9d, r8w
 * 00000001C001557E: lea     r8, WPP_33212a2010d935d8acb04538133ca1fc_Traceguids
 * 00000001C0015585: mov     [rsp+88h+var_60], r12
 * 00000001C001558A: mov     [rsp+88h+var_68], rax
 * 00000001C001558F: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0015596: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001559C: mov     r8d, 57h ; 'W'
 * 00000001C00155A2: jmp     loc_1C000D2A7
 */
