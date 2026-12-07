/*
 * XREFs of W32pLkmdDataCollectionCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddWin32TriageDataToDump@@YAJPEAUtagWIN32_TRIAGE_DATA@@@Z
 *     EtwTraceAcquiredSharedUserCrit
 *     IsEtwUserCritEnabled
 *     UserSessionSwitchLeaveCrit
 */

/*
 * Hex-Rays decompilation failed for W32pLkmdDataCollectionCallback
 * Reason: call analysis failed
 * Fallback: raw IDA disassembly follows.
 *
 * mov     rax, rsp
 * mov     [rax+8], rbx
 * mov     [rax+10h], rbp
 * mov     [rax+18h], rsi
 * mov     [rax+20h], rdi
 * push    r14
 * sub     rsp, 50h
 * xorps   xmm0, xmm0
 * mov     rdi, r8
 * movups  xmmword ptr [rax-38h], xmm0
 * mov     rsi, rdx
 * mov     rbp, rcx
 * movups  xmmword ptr [rax-28h], xmm0
 * movups  xmmword ptr [rax-18h], xmm0
 * call    IsEtwUserCritEnabled
 * xor     r14d, r14d
 * test    eax, eax
 * jz      short loc_1C0146073
 * call    cs:__imp_PsGetCurrentThreadWin32Thread
 * nop     dword ptr [rax+rax+00h]
 * mov     rbx, rax
 * test    rax, rax
 * jz      short loc_1C0146073
 * xor     ecx, ecx; PerformanceFrequency
 * call    cs:__imp_KeQueryPerformanceCounter
 * nop     dword ptr [rax+rax+00h]
 * mov     [rbx+8], rax
 * call    cs:__imp_SGDGetUserSessionState
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, [rax+8]; Resource
 * call    cs:__imp_ExEnterCriticalRegionAndAcquireResourceShared
 * nop     dword ptr [rax+rax+00h]
 * call    EtwTraceAcquiredSharedUserCrit
 * mov     rcx, [rsp+58h+arg_20]
 * call    cs:__imp_PsGetProcessWin32Process
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jz      short loc_1C01460B2
 * cmp     [rax], r14
 * jz      short loc_1C01460BC
 * mov     [rsp+58h+var_38], rax
 * test    rax, rax
 * jnz     short loc_1C01460C3
 * mov     ebx, 0C000000Dh
 * jmp     short loc_1C01460E8
 * lea     rcx, [rsp+58h+var_38]; struct tagWIN32_TRIAGE_DATA *
 * mov     [rsp+58h+var_30], r14
 * mov     [rsp+58h+var_28], r14d
 * mov     [rsp+58h+var_20], rbp
 * mov     [rsp+58h+var_18], rsi
 * mov     [rsp+58h+var_10], rdi
 * call    ?_AddWin32TriageDataToDump@@YAJPEAUtagWIN32_TRIAGE_DATA@@@Z; _AddWin32TriageDataToDump(tagWIN32_TRIAGE_DATA *)
 * mov     ebx, eax
 * test    ebx, ebx
 * cmovns  ebx, r14d
 * call    UserSessionSwitchLeaveCrit
 * mov     rbp, [rsp+58h+arg_8]
 * mov     eax, ebx
 * mov     rbx, [rsp+58h+arg_0]
 * mov     rsi, [rsp+58h+arg_10]
 * mov     rdi, [rsp+58h+arg_18]
 * add     rsp, 50h
 * pop     r14
 * retn
 */
