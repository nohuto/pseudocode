/*
 * XREFs of UserEnterUserCritSecShared
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceAcquiredSharedUserCrit
 *     IsEtwUserCritEnabled
 */

/*
 * Hex-Rays decompilation failed for UserEnterUserCritSecShared
 * Reason: call analysis failed
 * Fallback: raw IDA disassembly follows.
 *
 * push    rbx
 * sub     rsp, 20h
 * call    IsEtwUserCritEnabled
 * test    eax, eax
 * jz      short loc_1C00A1815
 * call    cs:__imp_PsGetCurrentThreadWin32Thread
 * nop     dword ptr [rax+rax+00h]
 * mov     rbx, rax
 * test    rax, rax
 * jz      short loc_1C00A1815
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
 * add     rsp, 20h
 * pop     rbx
 * retn
 */
