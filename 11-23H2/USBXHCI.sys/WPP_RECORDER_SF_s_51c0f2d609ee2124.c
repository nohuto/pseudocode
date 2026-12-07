/*
 * XREFs of WPP_RECORDER_SF_s
 * Callers:
 *     Controller_HwVerifierBreakIfEnabled
 * Callees:
 *     _guard_dispatch_icall_nop
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_s
 * Reason: call analysis failed
 * Fallback: raw IDA disassembly follows.
 *
 * mov     rax, rsp
 * mov     [rax+8], rbx
 * mov     [rax+10h], rsi
 * mov     [rax+18h], rdi
 * mov     [rax+20h], r12
 * push    r15
 * sub     rsp, 40h
 * mov     rdx, cs:WPP_GLOBAL_Control
 * lea     r15, aNull; "NULL"
 * mov     rdi, [rsp+48h+arg_28]
 * or      rbx, 0FFFFFFFFFFFFFFFFh
 * mov     rsi, rcx
 * mov     r12d, 0E9h
 * mov     eax, [rdx+2Ch]
 * test    al, 8
 * jz      short loc_1C003854A
 * cmp     byte ptr [rdx+29h], 2
 * jb      short loc_1C003854A
 * test    rdi, rdi
 * jz      short loc_1C0038504
 * mov     rdx, rbx
 * inc     rdx
 * cmp     byte ptr [rdi+rdx], 0
 * jnz     short loc_1C00384F6
 * inc     rdx
 * jmp     short loc_1C0038509
 * mov     edx, 5
 * mov     rax, cs:pfnWppTraceMessage
 * lea     r8, WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids
 * test    rdi, rdi
 * mov     rcx, rdi
 * mov     r9d, r12d
 * cmovz   rcx, r15
 * and     [rsp+48h+var_18], 0
 * mov     [rsp+48h+var_20], rdx
 * mov     edx, 2Bh ; '+'
 * mov     qword ptr [rsp+48h+MessageNumber], rcx
 * mov     rcx, cs:WPP_GLOBAL_Control
 * mov     rcx, [rcx+18h]
 * call    cs:__guard_dispatch_icall_fptr
 * test    rdi, rdi
 * jz      short loc_1C003855D
 * inc     rbx
 * cmp     byte ptr [rdi+rbx], 0
 * jnz     short loc_1C003854F
 * inc     rbx
 * jmp     short loc_1C0038562
 * mov     ebx, 5
 * test    rdi, rdi
 * lea     r9, WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids; MessageGuid
 * mov     edx, 2; MessageLevel
 * mov     rcx, rsi; AutoLogContext
 * cmovz   rdi, r15
 * and     [rsp+48h+var_10], 0
 * mov     [rsp+48h+var_18], rbx
 * mov     [rsp+48h+var_20], rdi
 * lea     r8d, [rdx+2]; MessageFlags
 * mov     [rsp+48h+MessageNumber], r12w; MessageNumber
 * call    cs:__imp_WppAutoLogTrace
 * nop     dword ptr [rax+rax+00h]
 * mov     rbx, [rsp+48h+arg_0]
 * mov     rsi, [rsp+48h+arg_8]
 * mov     rdi, [rsp+48h+arg_10]
 * mov     r12, [rsp+48h+arg_18]
 * add     rsp, 40h
 * pop     r15
 * retn
 */
