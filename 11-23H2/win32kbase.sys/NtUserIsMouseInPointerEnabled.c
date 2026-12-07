/*
 * XREFs of NtUserIsMouseInPointerEnabled
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     EtwTraceAcquiredSharedUserCrit
 *     IsEtwUserCritEnabled
 *     UserSessionSwitchLeaveCrit
 */

/*
 * Hex-Rays decompilation failed for NtUserIsMouseInPointerEnabled
 * Reason: call analysis failed
 * Fallback: raw IDA disassembly follows.
 *
 * push    rbx
 * sub     rsp, 20h
 * call    IsEtwUserCritEnabled
 * test    eax, eax
 * jz      short loc_1C013EF05
 * call    cs:__imp_PsGetCurrentThreadWin32Thread
 * nop     dword ptr [rax+rax+00h]
 * mov     rbx, rax
 * test    rax, rax
 * jz      short loc_1C013EF05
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
 * call    ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ; PtiCurrentShared(void)
 * mov     rcx, [rax+1B0h]
 * mov     ebx, [rcx+338h]
 * shr     rbx, 2
 * and     ebx, 1
 * call    UserSessionSwitchLeaveCrit
 * mov     eax, ebx
 * add     rsp, 20h
 * pop     rbx
 * retn
 */
