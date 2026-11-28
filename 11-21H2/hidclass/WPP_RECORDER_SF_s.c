/*
 * XREFs of WPP_RECORDER_SF_s @ 0x1C001D2C8
 * Callers:
 *     HidpDbgBreak @ 0x1C001A9B8 (HidpDbgBreak.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_s @ 0x1C001D2C8
 * Reason: Hex-Rays returned no pseudocode for 0x1C001D2C8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001D2C8: mov     rax, rsp
 * 00000001C001D2CB: mov     [rax+8], rbx
 * 00000001C001D2CF: mov     [rax+10h], rsi
 * 00000001C001D2D3: mov     [rax+18h], rdi
 * 00000001C001D2D7: mov     [rax+20h], r12
 * 00000001C001D2DB: push    r15
 * 00000001C001D2DD: sub     rsp, 40h
 * 00000001C001D2E1: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001D2E8: lea     r15, aNull; "NULL"
 * 00000001C001D2EF: mov     rsi, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink
 * 00000001C001D2F6: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C001D2FA: mov     rdi, [rsp+48h+arg_28]
 * 00000001C001D2FF: mov     eax, [rcx+2Ch]
 * 00000001C001D302: lea     r12d, [rbx+4Eh]
 * 00000001C001D306: test    al, al
 * 00000001C001D308: jns     short loc_1C001D36D
 * 00000001C001D30A: cmp     byte ptr [rcx+29h], 2
 * 00000001C001D30E: jb      short loc_1C001D36D
 * 00000001C001D310: test    rdi, rdi
 * 00000001C001D313: jz      short loc_1C001D326
 * 00000001C001D315: mov     rdx, rbx
 * 00000001C001D318: inc     rdx
 * 00000001C001D31B: cmp     byte ptr [rdi+rdx], 0
 * 00000001C001D31F: jnz     short loc_1C001D318
 * 00000001C001D321: inc     rdx
 * 00000001C001D324: jmp     short loc_1C001D32B
 * 00000001C001D326: mov     edx, 5
 * 00000001C001D32B: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001D332: lea     r8, WPP_33212a2010d935d8acb04538133ca1fc_Traceguids
 * 00000001C001D339: test    rdi, rdi
 * 00000001C001D33C: movzx   r9d, r12w
 * 00000001C001D340: mov     rcx, rdi
 * 00000001C001D343: cmovz   rcx, r15
 * 00000001C001D347: and     [rsp+48h+var_18], 0
 * 00000001C001D34D: mov     [rsp+48h+var_20], rdx
 * 00000001C001D352: mov     edx, 2Bh ; '+'
 * 00000001C001D357: mov     [rsp+48h+var_28], rcx
 * 00000001C001D35C: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001D363: mov     rcx, [rcx+18h]
 * 00000001C001D367: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001D36D: test    rdi, rdi
 * 00000001C001D370: jz      short loc_1C001D380
 * 00000001C001D372: inc     rbx
 * 00000001C001D375: cmp     byte ptr [rdi+rbx], 0
 * 00000001C001D379: jnz     short loc_1C001D372
 * 00000001C001D37B: inc     rbx
 * 00000001C001D37E: jmp     short loc_1C001D385
 * 00000001C001D380: mov     ebx, 5
 * 00000001C001D385: test    rdi, rdi
 * 00000001C001D388: lea     r9, WPP_33212a2010d935d8acb04538133ca1fc_Traceguids
 * 00000001C001D38F: mov     edx, 2
 * 00000001C001D394: mov     rcx, rsi
 * 00000001C001D397: cmovz   rdi, r15
 * 00000001C001D39B: and     [rsp+48h+var_10], 0
 * 00000001C001D3A1: mov     [rsp+48h+var_18], rbx
 * 00000001C001D3A6: mov     [rsp+48h+var_20], rdi
 * 00000001C001D3AB: lea     r8d, [rdx+6]
 * 00000001C001D3AF: mov     word ptr [rsp+48h+var_28], r12w
 * 00000001C001D3B5: call    cs:__imp_WppAutoLogTrace
 * 00000001C001D3BC: nop     dword ptr [rax+rax+00h]
 * 00000001C001D3C1: mov     rbx, [rsp+48h+arg_0]
 * 00000001C001D3C6: mov     rsi, [rsp+48h+arg_8]
 * 00000001C001D3CB: mov     rdi, [rsp+48h+arg_10]
 * 00000001C001D3D0: mov     r12, [rsp+48h+arg_18]
 * 00000001C001D3D5: add     rsp, 40h
 * 00000001C001D3D9: pop     r15
 * 00000001C001D3DB: retn
 */
