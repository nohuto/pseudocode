/*
 * XREFs of WPP_RECORDER_SF_s @ 0x1C00144FC
 * Callers:
 *     Ucx_DbgBreak @ 0x1C0013234 (Ucx_DbgBreak.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_s @ 0x1C00144FC
 * Reason: Hex-Rays returned no pseudocode for 0x1C00144FC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00144FC: mov     rax, rsp
 * 00000001C00144FF: mov     [rax+8], rbx
 * 00000001C0014503: mov     [rax+10h], rsi
 * 00000001C0014507: mov     [rax+18h], rdi
 * 00000001C001450B: mov     [rax+20h], r12
 * 00000001C001450F: push    r15
 * 00000001C0014511: sub     rsp, 40h
 * 00000001C0014515: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C001451C: lea     r15, aNull; "NULL"
 * 00000001C0014523: mov     rdi, [rsp+48h+arg_28]
 * 00000001C0014528: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C001452C: mov     rsi, rcx
 * 00000001C001452F: mov     eax, [rdx+2Ch]
 * 00000001C0014532: lea     r12d, [rbx+20h]
 * 00000001C0014536: test    al, al
 * 00000001C0014538: jns     short loc_1C001459C
 * 00000001C001453A: cmp     byte ptr [rdx+29h], 2
 * 00000001C001453E: jb      short loc_1C001459C
 * 00000001C0014540: test    rdi, rdi
 * 00000001C0014543: jz      short loc_1C0014556
 * 00000001C0014545: mov     rdx, rbx
 * 00000001C0014548: inc     rdx
 * 00000001C001454B: cmp     byte ptr [rdi+rdx], 0
 * 00000001C001454F: jnz     short loc_1C0014548
 * 00000001C0014551: inc     rdx
 * 00000001C0014554: jmp     short loc_1C001455B
 * 00000001C0014556: mov     edx, 5
 * 00000001C001455B: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0014562: lea     r8, WPP_a9ed0d947cd334d93e57640e32c4540e_Traceguids
 * 00000001C0014569: test    rdi, rdi
 * 00000001C001456C: mov     rcx, rdi
 * 00000001C001456F: mov     r9d, r12d
 * 00000001C0014572: cmovz   rcx, r15
 * 00000001C0014576: and     [rsp+48h+var_18], 0
 * 00000001C001457C: mov     [rsp+48h+var_20], rdx
 * 00000001C0014581: mov     edx, 2Bh ; '+'
 * 00000001C0014586: mov     [rsp+48h+var_28], rcx
 * 00000001C001458B: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0014592: mov     rcx, [rcx+18h]
 * 00000001C0014596: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001459C: test    rdi, rdi
 * 00000001C001459F: jz      short loc_1C00145AF
 * 00000001C00145A1: inc     rbx
 * 00000001C00145A4: cmp     byte ptr [rdi+rbx], 0
 * 00000001C00145A8: jnz     short loc_1C00145A1
 * 00000001C00145AA: inc     rbx
 * 00000001C00145AD: jmp     short loc_1C00145B4
 * 00000001C00145AF: mov     ebx, 5
 * 00000001C00145B4: test    rdi, rdi
 * 00000001C00145B7: lea     r9, WPP_a9ed0d947cd334d93e57640e32c4540e_Traceguids
 * 00000001C00145BE: mov     edx, 2
 * 00000001C00145C3: mov     rcx, rsi
 * 00000001C00145C6: cmovz   rdi, r15
 * 00000001C00145CA: and     [rsp+48h+var_10], 0
 * 00000001C00145D0: mov     [rsp+48h+var_18], rbx
 * 00000001C00145D5: mov     [rsp+48h+var_20], rdi
 * 00000001C00145DA: lea     r8d, [rdx+6]
 * 00000001C00145DE: mov     word ptr [rsp+48h+var_28], r12w
 * 00000001C00145E4: call    cs:__imp_WppAutoLogTrace
 * 00000001C00145EB: nop     dword ptr [rax+rax+00h]
 * 00000001C00145F0: mov     rbx, [rsp+48h+arg_0]
 * 00000001C00145F5: mov     rsi, [rsp+48h+arg_8]
 * 00000001C00145FA: mov     rdi, [rsp+48h+arg_10]
 * 00000001C00145FF: mov     r12, [rsp+48h+arg_18]
 * 00000001C0014604: add     rsp, 40h
 * 00000001C0014608: pop     r15
 * 00000001C001460A: retn
 */
