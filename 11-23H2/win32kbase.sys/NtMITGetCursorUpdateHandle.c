/*
 * XREFs of NtMITGetCursorUpdateHandle
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceAcquiredSharedUserCrit
 *     GetCursorUpdateHandle
 *     IsEtwUserCritEnabled
 *     IsInputProcessingActivated
 *     IsInputThread
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

/*
 * Hex-Rays decompilation failed for NtMITGetCursorUpdateHandle
 * Reason: call analysis failed
 * Fallback: raw IDA disassembly follows.
 *
 * push    rbx
 * sub     rsp, 20h
 * call    IsEtwUserCritEnabled
 * test    eax, eax
 * jz      short loc_1C00B6905
 * call    cs:__imp_PsGetCurrentThreadWin32Thread
 * nop     dword ptr [rax+rax+00h]
 * mov     rbx, rax
 * test    rax, rax
 * jz      short loc_1C00B6905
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
 * call    IsInputThread
 * test    al, al
 * jnz     short loc_1C00B693D
 * or      rbx, 0FFFFFFFFFFFFFFFFh
 * lea     ecx, [rbx+6]
 * call    UserSetLastError
 * jmp     short loc_1C00B694E
 * call    IsInputProcessingActivated
 * test    al, al
 * jnz     short loc_1C00B692F
 * call    GetCursorUpdateHandle
 * mov     rbx, rax
 * call    UserSessionSwitchLeaveCrit
 * mov     rax, rbx
 * add     rsp, 20h
 * pop     rbx
 * retn
 */
