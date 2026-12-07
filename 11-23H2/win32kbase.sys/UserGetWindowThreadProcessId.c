/*
 * XREFs of UserGetWindowThreadProcessId
 * Callers:
 *     ?Initialize@CInputQueue@@IEAAJPEAUHWND__@@UtagMsgRoutingInfo@@@Z
 *     NtUserGetWindowThreadProcessId
 * Callees:
 *     EtwTraceAcquiredSharedUserCrit
 *     HMValidateCatHandleNoRip
 *     IsEtwUserCritEnabled
 *     UserSessionSwitchLeaveCrit
 */

/*
 * Hex-Rays decompilation failed for UserGetWindowThreadProcessId
 * Reason: call analysis failed
 * Fallback: raw IDA disassembly follows.
 *
 * mov     [rsp+arg_0], rbx
 * mov     [rsp+arg_8], rsi
 * push    rdi
 * sub     rsp, 20h
 * mov     rsi, rdx
 * mov     rdi, rcx
 * call    IsEtwUserCritEnabled
 * test    eax, eax
 * jz      short loc_1C0144AA4
 * call    cs:__imp_PsGetCurrentThreadWin32Thread
 * nop     dword ptr [rax+rax+00h]
 * mov     rbx, rax
 * test    rax, rax
 * jz      short loc_1C0144AA4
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
 * mov     rcx, rdi
 * xor     ebx, ebx
 * call    HMValidateCatHandleNoRip
 * test    rax, rax
 * jz      short loc_1C0144B07
 * mov     rdi, [rax+10h]
 * mov     rcx, [rdi]; Thread
 * call    cs:__imp_PsGetThreadId
 * nop     dword ptr [rax+rax+00h]
 * mov     rbx, rax
 * test    rsi, rsi
 * jz      short loc_1C0144B07
 * mov     rcx, [rdi+1B0h]
 * mov     rcx, [rcx]; Process
 * call    cs:__imp_PsGetProcessId
 * nop     dword ptr [rax+rax+00h]
 * mov     [rsi], eax
 * call    UserSessionSwitchLeaveCrit
 * mov     rsi, [rsp+28h+arg_8]
 * mov     eax, ebx
 * mov     rbx, [rsp+28h+arg_0]
 * add     rsp, 20h
 * pop     rdi
 * retn
 */
