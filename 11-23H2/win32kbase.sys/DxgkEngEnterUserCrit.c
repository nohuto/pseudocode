/*
 * XREFs of ?DxgkEngEnterUserCrit@@YAXH@Z
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceAcquiredSharedUserCrit
 *     HMUnlockObject
 *     IsEtwUserCritEnabled
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 */

/*
 * Hex-Rays decompilation failed for ?DxgkEngEnterUserCrit@@YAXH@Z
 * Reason: call analysis failed
 * Fallback: raw IDA disassembly follows.
 *
 * mov     [rsp+arg_8], rbx
 * push    rdi
 * sub     rsp, 20h
 * xor     edi, edi
 * test    ecx, ecx
 * jz      loc_1C00AD7A3
 * xor     ecx, ecx
 * call    PrivateAPI___anonymous_namespace___EnterCritInternal
 * mov     cs:gptiCurrent, rax
 * test    rax, rax
 * jz      loc_1C00AD7F3
 * mov     dword ptr [rax+614h], 1
 * call    cs:__imp_PsGetCurrentProcessWin32Process
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jz      loc_1C00AD7F3
 * cmp     [rax], rdi
 * jz      loc_1C00AD7F3
 * test    dword ptr [rax+0Ch], 8000h
 * jz      loc_1C00AD7F3
 * mov     rcx, cs:gptiCurrent
 * test    dword ptr [rcx+1F0h], 1000000h
 * jz      loc_1C00AD7F3
 * mov     eax, [rcx+500h]
 * test    al, al
 * js      loc_1C00AD7F3
 * jmp     short loc_1C00AD795
 * mov     rax, [rbx+10h]
 * mov     cs:?gpSharedUserCritDeferredUnlockListHead@@3PEAUtagKERNELHANDLETABLEENTRY@@EA, rax; tagKERNELHANDLETABLEENTRY * gpSharedUserCritDeferredUnlockListHead
 * mov     rax, [rbx]
 * mov     [rbx+10h], rdi
 * cmp     dword ptr [rax+8], 1
 * jnb     short loc_1C00AD78D
 * mov     [rsp+28h+arg_0], 20000h
 * lea     rcx, aIxptelassert; "IXPTelAssert"
 * mov     edx, [rsp+28h+arg_0]
 * mov     r8d, 108Dh
 * call    MicrosoftTelemetryAssertTriggeredArgsKM
 * mov     rcx, [rbx]
 * call    HMUnlockObject
 * mov     rbx, cs:?gpSharedUserCritDeferredUnlockListHead@@3PEAUtagKERNELHANDLETABLEENTRY@@EA; tagKERNELHANDLETABLEENTRY * gpSharedUserCritDeferredUnlockListHead
 * test    rbx, rbx
 * jnz     short loc_1C00AD757
 * jmp     short loc_1C00AD7F3
 * call    IsEtwUserCritEnabled
 * test    eax, eax
 * jz      short loc_1C00AD7D2
 * call    cs:__imp_PsGetCurrentThreadWin32Thread
 * nop     dword ptr [rax+rax+00h]
 * mov     rbx, rax
 * test    rax, rax
 * jz      short loc_1C00AD7D2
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
 * mov     rbx, [rsp+28h+arg_8]
 * add     rsp, 20h
 * pop     rdi
 * retn
 */
