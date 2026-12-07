/*
 * XREFs of NtUserGetSystemDpiForProcess
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceAcquiredSharedUserCrit
 *     IsEtwUserCritEnabled
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

/*
 * Hex-Rays decompilation failed for NtUserGetSystemDpiForProcess
 * Reason: call analysis failed
 * Fallback: raw IDA disassembly follows.
 *
 * mov     [rsp+arg_8], rbx
 * mov     [rsp+arg_10], rsi
 * push    rdi
 * sub     rsp, 30h
 * mov     rsi, rcx
 * call    IsEtwUserCritEnabled
 * test    eax, eax
 * jz      short loc_1C013B601
 * call    cs:__imp_PsGetCurrentThreadWin32Thread
 * nop     dword ptr [rax+rax+00h]
 * mov     rbx, rax
 * test    rax, rax
 * jz      short loc_1C013B601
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
 * lea     rax, [rsi-1]
 * xor     edi, edi
 * cmp     rax, 0FFFFFFFFFFFFFFFDh
 * ja      loc_1C013B6CE
 * mov     rax, cs:__imp_PsProcessType
 * mov     r9b, 1; AccessMode
 * and     [rsp+38h+var_10], rdi
 * mov     edx, 1000h; DesiredAccess
 * and     [rsp+38h+arg_0], rdi
 * mov     rcx, rsi; Handle
 * mov     r8, [rax]; ObjectType
 * lea     rax, [rsp+38h+arg_0]
 * mov     [rsp+38h+Object], rax; Object
 * call    cs:__imp_ObReferenceObjectByHandle
 * nop     dword ptr [rax+rax+00h]
 * mov     rdi, [rsp+38h+arg_0]
 * test    eax, eax
 * jns     short loc_1C013B681
 * mov     ecx, 57h ; 'W'
 * call    UserSetLastError
 * xor     ebx, ebx
 * jmp     loc_1C013B71D
 * call    cs:__imp_SGDGetUserSessionState
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rdi
 * mov     ebx, [rax]
 * call    cs:__imp_PsGetProcessSessionId
 * nop     dword ptr [rax+rax+00h]
 * cmp     eax, ebx
 * jz      short loc_1C013B6A9
 * mov     ecx, 57h ; 'W'
 * jmp     short loc_1C013B702
 * mov     rcx, rdi
 * call    cs:__imp_PsGetProcessWin32Process
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rax
 * test    rax, rax
 * jz      short loc_1C013B6EE
 * mov     rcx, [rax]
 * neg     rcx
 * sbb     rdx, rdx
 * and     r8, rdx
 * jmp     short loc_1C013B6EE
 * call    cs:__imp_PsGetCurrentProcessWin32Process
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rax
 * test    rax, rax
 * jz      short loc_1C013B6EE
 * mov     rax, [rax]
 * neg     rax
 * sbb     rcx, rcx
 * and     r8, rcx
 * test    r8, r8
 * jz      short loc_1C013B6FD
 * movzx   ebx, word ptr [r8+11Ch]
 * jmp     short loc_1C013B709
 * mov     ecx, 139Fh
 * call    UserSetLastError
 * xor     ebx, ebx
 * test    rdi, rdi
 * jz      short loc_1C013B71D
 * mov     rcx, rdi; Object
 * call    cs:__imp_ObfDereferenceObject
 * nop     dword ptr [rax+rax+00h]
 * call    UserSessionSwitchLeaveCrit
 * mov     rsi, [rsp+38h+arg_10]
 * mov     eax, ebx
 * mov     rbx, [rsp+38h+arg_8]
 * add     rsp, 30h
 * pop     rdi
 * retn
 */
