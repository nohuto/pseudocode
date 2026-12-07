/*
 * XREFs of NtUserGetDoubleClickTime
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetEditionAreAllAccessGranted
 *     EtwTraceAcquiredSharedUserCrit
 *     IsEtwUserCritEnabled
 *     UserSessionSwitchLeaveCrit
 */

/*
 * Hex-Rays decompilation failed for NtUserGetDoubleClickTime
 * Reason: call analysis failed
 * Fallback: raw IDA disassembly follows.
 *
 * mov     [rsp+arg_0], rbx
 * push    rdi
 * sub     rsp, 20h
 * call    IsEtwUserCritEnabled
 * xor     ebx, ebx
 * test    eax, eax
 * jz      short loc_1C00A893B
 * call    cs:__imp_PsGetCurrentThreadWin32Thread
 * nop     dword ptr [rax+rax+00h]
 * mov     rdi, rax
 * test    rax, rax
 * jz      short loc_1C00A893B
 * xor     ecx, ecx; PerformanceFrequency
 * call    cs:__imp_KeQueryPerformanceCounter
 * nop     dword ptr [rax+rax+00h]
 * mov     [rdi+8], rax
 * call    cs:__imp_SGDGetUserSessionState
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, [rax+8]; Resource
 * call    cs:__imp_ExEnterCriticalRegionAndAcquireResourceShared
 * nop     dword ptr [rax+rax+00h]
 * call    EtwTraceAcquiredSharedUserCrit
 * call    cs:__imp_PsGetCurrentProcessWin32Process
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rax
 * test    rax, rax
 * jz      short loc_1C00A897C
 * mov     rcx, [rax]
 * neg     rcx
 * sbb     rdx, rdx
 * and     r8, rdx
 * mov     rax, cs:gpepCSRSS
 * cmp     [r8], rax
 * jz      short loc_1C00A89B4
 * call    cs:__imp_PsGetCurrentProcessWin32Process
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jz      short loc_1C00A89A5
 * mov     rcx, [rax]
 * neg     rcx
 * sbb     rdx, rdx
 * and     rax, rdx
 * mov     ecx, [rax+2A8h]
 * call    ApiSetEditionAreAllAccessGranted
 * test    eax, eax
 * jz      short loc_1C00A89C6
 * call    cs:__imp_SGDGetUserSessionState
 * nop     dword ptr [rax+rax+00h]
 * mov     ebx, [rax+3818h]
 * call    UserSessionSwitchLeaveCrit
 * mov     eax, ebx
 * mov     rbx, [rsp+28h+arg_0]
 * add     rsp, 20h
 * pop     rdi
 * retn
 */
