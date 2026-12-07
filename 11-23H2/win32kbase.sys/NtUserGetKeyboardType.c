/*
 * XREFs of NtUserGetKeyboardType
 * Callers:
 *     <none>
 * Callees:
 *     _GetKeyboardType
 *     EtwTraceAcquiredSharedUserCrit
 *     IsEtwUserCritEnabled
 *     UserSessionSwitchLeaveCrit
 */

/*
 * Hex-Rays decompilation failed for NtUserGetKeyboardType
 * Reason: call analysis failed
 * Fallback: raw IDA disassembly follows.
 *
 * mov     [rsp+arg_0], rbx
 * push    rdi
 * sub     rsp, 20h
 * mov     edi, ecx
 * call    IsEtwUserCritEnabled
 * test    eax, eax
 * jz      short loc_1C013A1BB
 * call    cs:__imp_PsGetCurrentThreadWin32Thread
 * nop     dword ptr [rax+rax+00h]
 * mov     rbx, rax
 * test    rax, rax
 * jz      short loc_1C013A1BB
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
 * mov     ecx, edi
 * call    _GetKeyboardType
 * movsxd  rbx, eax
 * call    UserSessionSwitchLeaveCrit
 * mov     rax, rbx
 * mov     rbx, [rsp+28h+arg_0]
 * add     rsp, 20h
 * pop     rdi
 * retn
 */
