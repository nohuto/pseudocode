/*
 * XREFs of NtMITSetLastInputRecipient
 * Callers:
 *     <none>
 * Callees:
 *     ?SetPtiLastWoken@CInputGlobals@@QEAAXPEAUtagTHREADINFO@@_N@Z
 *     EtwTraceAcquiredSharedUserCrit
 *     IsEtwUserCritEnabled
 *     IsInputThread
 *     PtiFromThreadId
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

/*
 * Hex-Rays decompilation failed for NtMITSetLastInputRecipient
 * Reason: call analysis failed
 * Fallback: raw IDA disassembly follows.
 *
 * mov     [rsp+arg_0], rbx
 * mov     [rsp+arg_8], rsi
 * push    rdi
 * sub     rsp, 20h
 * mov     esi, ecx
 * call    IsEtwUserCritEnabled
 * xor     ebx, ebx
 * test    eax, eax
 * jz      short loc_1C0137872
 * call    cs:__imp_PsGetCurrentThreadWin32Thread
 * nop     dword ptr [rax+rax+00h]
 * mov     rdi, rax
 * test    rax, rax
 * jz      short loc_1C0137872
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
 * call    IsInputThread
 * test    al, al
 * jnz     short loc_1C01378A8
 * mov     ecx, 5
 * call    UserSetLastError
 * jmp     short loc_1C01378D0
 * mov     ecx, esi
 * call    PtiFromThreadId
 * test    rax, rax
 * jnz     short loc_1C01378B9
 * lea     ecx, [rax+57h]
 * jmp     short loc_1C01378A1
 * mov     rcx, qword ptr cs:gpInputGlobals; PushLock
 * xor     r8d, r8d; bool
 * mov     rdx, rax; struct tagTHREADINFO *
 * call    ?SetPtiLastWoken@CInputGlobals@@QEAAXPEAUtagTHREADINFO@@_N@Z; CInputGlobals::SetPtiLastWoken(tagTHREADINFO *,bool)
 * mov     ebx, 1
 * call    UserSessionSwitchLeaveCrit
 * mov     rsi, [rsp+28h+arg_8]
 * mov     rax, rbx
 * mov     rbx, [rsp+28h+arg_0]
 * add     rsp, 20h
 * pop     rdi
 * retn
 */
