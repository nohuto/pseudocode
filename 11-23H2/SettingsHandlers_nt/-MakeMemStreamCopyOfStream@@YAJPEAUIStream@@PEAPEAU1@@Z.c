/*
 * XREFs of ?MakeMemStreamCopyOfStream@@YAJPEAUIStream@@PEAPEAU1@@Z @ 0x1801B4740
 * Callers:
 *     ?_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801B64E8 (-_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEA.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for ?MakeMemStreamCopyOfStream@@YAJPEAUIStream@@PEAPEAU1@@Z @ 0x1801B4740
 * Reason: Hex-Rays returned no pseudocode for 0x1801B4740
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001801B4740: mov     rax, rsp
 * 00000001801B4743: mov     [rax+8], rbx
 * 00000001801B4747: mov     [rax+18h], rsi
 * 00000001801B474B: mov     [rax+20h], rdi
 * 00000001801B474F: push    r14; pszOut
 * 00000001801B4751: sub     rsp, 20h
 * 00000001801B4755: and     qword ptr [rdx], 0
 * 00000001801B4759: mov     r14, rdx
 * 00000001801B475C: lea     rdx, [rax+10h]; pui
 * 00000001801B4760: mov     rsi, rcx
 * 00000001801B4763: call    cs:__imp_IStream_Size
 * 00000001801B476A: nop     dword ptr [rax+rax+00h]
 * 00000001801B476F: mov     ebx, eax
 * 00000001801B4771: test    eax, eax
 * 00000001801B4773: js      loc_1801B4814
 * 00000001801B4779: cmp     dword ptr [rsp+28h+pszAssoc+4], 0
 * 00000001801B477E: jz      short loc_1801B478A
 * 00000001801B4780: mov     ebx, 800700DFh
 * 00000001801B4785: jmp     loc_1801B4814
 * 00000001801B478A: xor     edx, edx; cbInit
 * 00000001801B478C: xor     ecx, ecx; pInit
 * 00000001801B478E: call    cs:__imp_SHCreateMemStream
 * 00000001801B4795: nop     dword ptr [rax+rax+00h]
 * 00000001801B479A: mov     rdi, rax
 * 00000001801B479D: test    rax, rax
 * 00000001801B47A0: jnz     short loc_1801B47A9
 * 00000001801B47A2: mov     ebx, 8007000Eh
 * 00000001801B47A7: jmp     short loc_1801B4814
 * 00000001801B47A9: mov     r8d, dword ptr [rsp+28h+pszAssoc]; pszAssoc
 * 00000001801B47AE: mov     rdx, rdi; str
 * 00000001801B47B1: mov     rcx, rsi; flags
 * 00000001801B47B4: call    cs:__imp_IStream_Copy
 * 00000001801B47BB: nop     dword ptr [rax+rax+00h]
 * 00000001801B47C0: mov     ebx, eax
 * 00000001801B47C2: test    eax, eax
 * 00000001801B47C4: js      short loc_1801B47FA
 * 00000001801B47C6: mov     rcx, rdi; pstm
 * 00000001801B47C9: call    cs:__imp_IStream_Reset
 * 00000001801B47D0: nop     dword ptr [rax+rax+00h]
 * 00000001801B47D5: mov     rax, [rdi]
 * 00000001801B47D8: mov     r10, 0DEE01E7974D59970h
 * 00000001801B47E2: mov     rax, [rax]
 * 00000001801B47E5: lea     rdx, _GUID_0000000c_0000_0000_c000_000000000046
 * 00000001801B47EC: mov     r8, r14
 * 00000001801B47EF: mov     rcx, rdi
 * 00000001801B47F2: call    cs:__guard_xfg_dispatch_icall_fptr
 * 00000001801B47F8: mov     ebx, eax
 * 00000001801B47FA: mov     rax, [rdi]
 * 00000001801B47FD: mov     r10, 0BAAC1F10365EB170h
 * 00000001801B4807: mov     rax, [rax+10h]
 * 00000001801B480B: mov     rcx, rdi
 * 00000001801B480E: call    cs:__guard_xfg_dispatch_icall_fptr
 * 00000001801B4814: mov     rsi, [rsp+28h+arg_10]
 * 00000001801B4819: mov     eax, ebx
 * 00000001801B481B: mov     rbx, [rsp+28h+arg_0]
 * 00000001801B4820: mov     rdi, [rsp+28h+arg_18]
 * 00000001801B4825: add     rsp, 20h
 * 00000001801B4829: pop     r14
 * 00000001801B482B: retn
 */
