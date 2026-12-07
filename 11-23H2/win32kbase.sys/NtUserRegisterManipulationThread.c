/*
 * XREFs of NtUserRegisterManipulationThread
 * Callers:
 *     <none>
 * Callees:
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

/*
 * Hex-Rays decompilation failed for NtUserRegisterManipulationThread
 * Reason: call analysis failed
 * Fallback: raw IDA disassembly follows.
 *
 * mov     [rsp+arg_0], rbx
 * mov     [rsp+arg_10], rbp
 * mov     [rsp+arg_18], rsi
 * push    rdi
 * sub     rsp, 20h
 * mov     edi, 1
 * mov     cl, dil
 * call    PrivateAPI___anonymous_namespace___EnterCritInternal
 * xor     esi, esi
 * mov     cs:gptiCurrent, rax
 * lea     ebp, [rdi+1]
 * test    rax, rax
 * jz      short loc_1C00B99F4
 * mov     [rax+614h], edi
 * call    cs:__imp_PsGetCurrentProcessWin32Process
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jz      short loc_1C00B99F4
 * cmp     [rax], rsi
 * jz      short loc_1C00B99F4
 * test    dword ptr [rax+0Ch], 8000h
 * jz      short loc_1C00B99F4
 * mov     rcx, cs:gptiCurrent
 * test    dword ptr [rcx+1F0h], 1000000h
 * jz      short loc_1C00B99F4
 * mov     eax, [rcx+500h]
 * test    al, al
 * js      short loc_1C00B99F4
 * mov     rbx, cs:?gpSharedUserCritDeferredUnlockListHead@@3PEAUtagKERNELHANDLETABLEENTRY@@EA; tagKERNELHANDLETABLEENTRY * gpSharedUserCritDeferredUnlockListHead
 * test    rbx, rbx
 * jnz     loc_1C011EC92
 * call    cs:__imp_PsGetCurrentProcess
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jz      short loc_1C00B9A0E
 * cmp     rax, qword ptr cs:?g_pepDwm@@3PEAU_EPROCESS@@EA; _EPROCESS * g_pepDwm ...
 * jz      short loc_1C00B9A1D
 * mov     ecx, 5
 * call    UserSetLastError
 * mov     rdi, rsi
 * jmp     short loc_1C00B9A3F
 * mov     rax, cs:gptiCurrent
 * mov     cs:gptiManipulationThread, rax
 * call    cs:__imp_PsGetCurrentThreadWin32Thread
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jz      short loc_1C00B9A3F
 * or      [rax+2Ch], ebp
 * call    UserSessionSwitchLeaveCrit
 * mov     rbx, [rsp+28h+arg_0]
 * mov     rax, rdi
 * mov     rbp, [rsp+28h+arg_10]
 * mov     rsi, [rsp+28h+arg_18]
 * add     rsp, 20h
 * pop     rdi
 * retn
 * mov     rax, [rbx+10h]
 * mov     cs:?gpSharedUserCritDeferredUnlockListHead@@3PEAUtagKERNELHANDLETABLEENTRY@@EA, rax; tagKERNELHANDLETABLEENTRY * gpSharedUserCritDeferredUnlockListHead
 * mov     rax, [rbx]
 * mov     [rbx+10h], rsi
 * cmp     [rax+8], edi
 * jnb     short loc_1C011ECC7
 * mov     [rsp+28h+arg_8], 20000h
 * lea     rcx, aIxptelassert; "IXPTelAssert"
 * mov     edx, [rsp+28h+arg_8]
 * mov     r8d, 108Dh
 * call    MicrosoftTelemetryAssertTriggeredArgsKM
 * mov     rcx, [rbx]
 * call    HMUnlockObject
 * nop
 * jmp     loc_1C00B99E4
 */
