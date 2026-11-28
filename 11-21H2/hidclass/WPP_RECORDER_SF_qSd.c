/*
 * XREFs of WPP_RECORDER_SF_qSd @ 0x1C000D360
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C0036620 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qSd @ 0x1C000D360
 * Reason: Hex-Rays returned no pseudocode for 0x1C000D360
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000D360: mov     [rsp+arg_0], rbx
 * 00000001C000D365: mov     [rsp+arg_8], rbp
 * 00000001C000D36A: mov     [rsp+arg_10], rsi
 * 00000001C000D36F: mov     [rsp+arg_18], rdi
 * 00000001C000D374: push    r12
 * 00000001C000D376: push    r14
 * 00000001C000D378: push    r15
 * 00000001C000D37A: sub     rsp, 60h
 * 00000001C000D37E: mov     r8, cs:WPP_GLOBAL_Control
 * 00000001C000D385: lea     r12, aNull_0; "NULL"
 * 00000001C000D38C: mov     rdi, [rsp+78h+arg_30]
 * 00000001C000D394: mov     rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C000D39B: movzx   r14d, r9w
 * 00000001C000D39F: mov     r15, rcx
 * 00000001C000D3A2: movzx   ebp, dl
 * 00000001C000D3A5: test    dword ptr [r8+2Ch], 100h
 * 00000001C000D3AD: lea     esi, [rbx+0Bh]
 * 00000001C000D3B0: jnz     loc_1C0016214
 * 00000001C000D3B6: test    rdi, rdi
 * 00000001C000D3B9: jz      loc_1C000D457
 * 00000001C000D3BF: nop
 * 00000001C000D3C0: cmp     word ptr [rdi+rbx*2+2], 0
 * 00000001C000D3C6: lea     rbx, [rbx+1]
 * 00000001C000D3CA: jnz     short loc_1C000D3C0
 * 00000001C000D3CC: lea     rsi, ds:2[rbx*2]
 * 00000001C000D3D4: mov     [rsp+78h+var_20], 0
 * 00000001C000D3DD: lea     rax, [rsp+78h+arg_38]
 * 00000001C000D3E5: mov     [rsp+78h+var_28], 4
 * 00000001C000D3EE: lea     r9, WPP_d4784616578b32a4c485cebac23f322c_Traceguids
 * 00000001C000D3F5: mov     [rsp+78h+var_30], rax
 * 00000001C000D3FA: mov     r8d, 9
 * 00000001C000D400: mov     [rsp+78h+var_38], rsi
 * 00000001C000D405: lea     rax, [rsp+78h+arg_28]
 * 00000001C000D40D: mov     [rsp+78h+var_40], rdi
 * 00000001C000D412: mov     edx, ebp
 * 00000001C000D414: mov     [rsp+78h+var_48], 8
 * 00000001C000D41D: mov     rcx, r15
 * 00000001C000D420: mov     [rsp+78h+var_50], rax
 * 00000001C000D425: mov     word ptr [rsp+78h+var_58], r14w
 * 00000001C000D42B: call    cs:__imp_WppAutoLogTrace
 * 00000001C000D432: nop     dword ptr [rax+rax+00h]
 * 00000001C000D437: lea     r11, [rsp+78h+var_18]
 * 00000001C000D43C: mov     rbx, [r11+20h]
 * 00000001C000D440: mov     rbp, [r11+28h]
 * 00000001C000D444: mov     rsi, [r11+30h]
 * 00000001C000D448: mov     rdi, [r11+38h]
 * 00000001C000D44C: mov     rsp, r11
 * 00000001C000D44F: pop     r15
 * 00000001C000D451: pop     r14
 * 00000001C000D453: pop     r12
 * 00000001C000D455: retn
 * 00000001C000D457: mov     rdi, r12
 * 00000001C000D45A: jmp     loc_1C000D3D4
 * 00000001C0016214: cmp     [r8+29h], bpl
 * 00000001C0016218: jb      loc_1C000D3B6
 * 00000001C001621E: test    rdi, rdi
 * 00000001C0016221: jz      short loc_1C001623C
 * 00000001C0016223: mov     rax, rbx
 * 00000001C0016226: cmp     word ptr [rdi+rax*2+2], 0
 * 00000001C001622C: lea     rax, [rax+1]
 * 00000001C0016230: jnz     short loc_1C0016226
 * 00000001C0016232: lea     rdx, ds:2[rax*2]
 * 00000001C001623A: jmp     short loc_1C001623F
 * 00000001C001623C: mov     rdx, rsi
 * 00000001C001623F: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0016246: lea     r8, [rsp+78h+arg_38]
 * 00000001C001624E: mov     [rsp+78h+var_28], 0
 * 00000001C0016257: test    rdi, rdi
 * 00000001C001625A: mov     [rsp+78h+var_30], 4
 * 00000001C0016263: mov     rcx, rdi
 * 00000001C0016266: mov     [rsp+78h+var_38], r8
 * 00000001C001626B: cmovz   rcx, r12
 * 00000001C001626F: mov     [rsp+78h+var_40], rdx
 * 00000001C0016274: lea     r8, WPP_d4784616578b32a4c485cebac23f322c_Traceguids
 * 00000001C001627B: mov     [rsp+78h+var_48], rcx
 * 00000001C0016280: mov     r9d, r14d
 * 00000001C0016283: lea     rcx, [rsp+78h+arg_28]
 * 00000001C001628B: mov     [rsp+78h+var_50], 8
 * 00000001C0016294: mov     [rsp+78h+var_58], rcx
 * 00000001C0016299: mov     edx, 2Bh ; '+'
 * 00000001C001629E: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00162A5: mov     rcx, [rcx+18h]
 * 00000001C00162A9: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00162AF: nop
 * 00000001C00162B0: jmp     loc_1C000D3B6
 */
