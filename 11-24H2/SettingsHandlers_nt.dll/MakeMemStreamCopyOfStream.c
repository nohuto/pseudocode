/*
 * XREFs of ?MakeMemStreamCopyOfStream@@YAJPEAUIStream@@PEAPEAU1@@Z
 * Callers:
 *     ?_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

/*
 * Hex-Rays decompilation failed for ?MakeMemStreamCopyOfStream@@YAJPEAUIStream@@PEAPEAU1@@Z
 * Reason: call analysis failed
 * Fallback: raw IDA disassembly follows.
 *
 * mov     rax, rsp
 * mov     [rax+8], rbx
 * mov     [rax+18h], rsi
 * mov     [rax+20h], rdi
 * push    r14; pszOut
 * sub     rsp, 20h
 * and     qword ptr [rdx], 0
 * mov     r14, rdx
 * and     qword ptr [rax+10h], 0
 * lea     rdx, [rax+10h]; pui
 * mov     rsi, rcx
 * call    cs:__imp_IStream_Size
 * nop     dword ptr [rax+rax+00h]
 * mov     ebx, eax
 * test    eax, eax
 * js      loc_1802114F4
 * cmp     dword ptr [rsp+28h+pszAssoc+4], 0
 * jz      short loc_180211480
 * mov     ebx, 800700DFh
 * jmp     short loc_1802114F4
 * xor     edx, edx; cbInit
 * xor     ecx, ecx; pInit
 * call    cs:__imp_SHCreateMemStream
 * nop     dword ptr [rax+rax+00h]
 * mov     rdi, rax
 * test    rax, rax
 * jnz     short loc_18021149F
 * mov     ebx, 8007000Eh
 * jmp     short loc_1802114F4
 * mov     r8d, dword ptr [rsp+28h+pszAssoc]; pszAssoc
 * mov     rdx, rdi; str
 * mov     rcx, rsi; flags
 * call    cs:__imp_IStream_Copy
 * nop     dword ptr [rax+rax+00h]
 * mov     ebx, eax
 * test    eax, eax
 * js      short loc_1802114E5
 * mov     rcx, rdi; pstm
 * call    cs:__imp_IStream_Reset
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rdi]
 * lea     rdx, _GUID_0000000c_0000_0000_c000_000000000046
 * mov     r8, r14
 * mov     rcx, rdi
 * mov     rax, [rax]
 * call    _guard_dispatch_icall$thunk$10345483385596137414
 * mov     ebx, eax
 * mov     rax, [rdi]
 * mov     rcx, rdi
 * mov     rax, [rax+10h]
 * call    _guard_dispatch_icall$thunk$10345483385596137414
 * mov     rsi, [rsp+28h+arg_10]
 * mov     eax, ebx
 * mov     rbx, [rsp+28h+arg_0]
 * mov     rdi, [rsp+28h+arg_18]
 * add     rsp, 20h
 * pop     r14
 * retn
 */
