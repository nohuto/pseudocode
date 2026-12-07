/*
 * XREFs of NtUserGetMinuserIdForBaseWindow
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceAcquiredSharedUserCrit
 *     HMValidateHandleNoSecure
 *     IsEtwUserCritEnabled
 *     UserSessionSwitchLeaveCrit
 */

/*
 * Hex-Rays decompilation failed for NtUserGetMinuserIdForBaseWindow
 * Reason: call analysis failed
 * Fallback: raw IDA disassembly follows.
 *
 * mov     [rsp+arg_0], rbx
 * mov     [rsp+arg_8], rsi
 * push    rdi
 * sub     rsp, 20h
 * mov     rsi, rcx
 * call    IsEtwUserCritEnabled
 * xor     ebx, ebx
 * test    eax, eax
 * jz      short loc_1C013A243
 * call    cs:__imp_PsGetCurrentThreadWin32Thread
 * nop     dword ptr [rax+rax+00h]
 * mov     rdi, rax
 * test    rax, rax
 * jz      short loc_1C013A243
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
 * mov     dl, 17h
 * mov     rcx, rsi
 * call    HMValidateHandleNoSecure
 * mov     rdi, rax
 * test    rax, rax
 * jz      short loc_1C013A2A7
 * mov     rcx, [rax+10h]
 * mov     rsi, [rcx+1B0h]
 * call    cs:__imp_PsGetCurrentProcessWin32Process
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jz      short loc_1C013A29E
 * mov     rcx, [rax]
 * neg     rcx
 * sbb     rdx, rdx
 * and     rax, rdx
 * cmp     rsi, rax
 * jnz     short loc_1C013A2A7
 * mov     rbx, [rdi+38h]
 * call    UserSessionSwitchLeaveCrit
 * mov     rsi, [rsp+28h+arg_8]
 * mov     rax, rbx
 * mov     rbx, [rsp+28h+arg_0]
 * add     rsp, 20h
 * pop     rdi
 * retn
 */
