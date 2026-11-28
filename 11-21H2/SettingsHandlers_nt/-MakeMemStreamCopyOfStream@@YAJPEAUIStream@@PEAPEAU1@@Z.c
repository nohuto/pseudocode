/*
 * XREFs of ?MakeMemStreamCopyOfStream@@YAJPEAUIStream@@PEAPEAU1@@Z @ 0x180186B28
 * Callers:
 *     ?_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x180188E5C (-_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEA.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for ?MakeMemStreamCopyOfStream@@YAJPEAUIStream@@PEAPEAU1@@Z @ 0x180186B28
 * Reason: Hex-Rays returned no pseudocode for 0x180186B28
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180186B28: mov     rax, rsp
 * 0000000180186B2B: mov     [rax+8], rbx
 * 0000000180186B2F: mov     [rax+18h], rsi
 * 0000000180186B33: mov     [rax+20h], rdi
 * 0000000180186B37: push    r14; pszOut
 * 0000000180186B39: sub     rsp, 20h
 * 0000000180186B3D: and     qword ptr [rdx], 0
 * 0000000180186B41: mov     r14, rdx
 * 0000000180186B44: lea     rdx, [rax+10h]; pui
 * 0000000180186B48: mov     rsi, rcx
 * 0000000180186B4B: call    cs:__imp_IStream_Size
 * 0000000180186B52: nop     dword ptr [rax+rax+00h]
 * 0000000180186B57: mov     ebx, eax
 * 0000000180186B59: test    eax, eax
 * 0000000180186B5B: js      loc_180186BFC
 * 0000000180186B61: cmp     dword ptr [rsp+28h+pszAssoc+4], 0
 * 0000000180186B66: jz      short loc_180186B72
 * 0000000180186B68: mov     ebx, 800700DFh
 * 0000000180186B6D: jmp     loc_180186BFC
 * 0000000180186B72: xor     edx, edx; cbInit
 * 0000000180186B74: xor     ecx, ecx; pInit
 * 0000000180186B76: call    cs:__imp_SHCreateMemStream
 * 0000000180186B7D: nop     dword ptr [rax+rax+00h]
 * 0000000180186B82: mov     rdi, rax
 * 0000000180186B85: test    rax, rax
 * 0000000180186B88: jnz     short loc_180186B91
 * 0000000180186B8A: mov     ebx, 8007000Eh
 * 0000000180186B8F: jmp     short loc_180186BFC
 * 0000000180186B91: mov     r8d, dword ptr [rsp+28h+pszAssoc]; pszAssoc
 * 0000000180186B96: mov     rdx, rdi; str
 * 0000000180186B99: mov     rcx, rsi; flags
 * 0000000180186B9C: call    cs:__imp_IStream_Copy
 * 0000000180186BA3: nop     dword ptr [rax+rax+00h]
 * 0000000180186BA8: mov     ebx, eax
 * 0000000180186BAA: test    eax, eax
 * 0000000180186BAC: js      short loc_180186BE2
 * 0000000180186BAE: mov     rcx, rdi; pstm
 * 0000000180186BB1: call    cs:__imp_IStream_Reset
 * 0000000180186BB8: nop     dword ptr [rax+rax+00h]
 * 0000000180186BBD: mov     rax, [rdi]
 * 0000000180186BC0: mov     r10, 0DEE01E7974D59970h
 * 0000000180186BCA: mov     rax, [rax]
 * 0000000180186BCD: lea     rdx, _GUID_0000000c_0000_0000_c000_000000000046
 * 0000000180186BD4: mov     r8, r14
 * 0000000180186BD7: mov     rcx, rdi
 * 0000000180186BDA: call    cs:__guard_xfg_dispatch_icall_fptr
 * 0000000180186BE0: mov     ebx, eax
 * 0000000180186BE2: mov     rax, [rdi]
 * 0000000180186BE5: mov     r10, 0BAAC1F10365EB170h
 * 0000000180186BEF: mov     rax, [rax+10h]
 * 0000000180186BF3: mov     rcx, rdi
 * 0000000180186BF6: call    cs:__guard_xfg_dispatch_icall_fptr
 * 0000000180186BFC: mov     rsi, [rsp+28h+arg_10]
 * 0000000180186C01: mov     eax, ebx
 * 0000000180186C03: mov     rbx, [rsp+28h+arg_0]
 * 0000000180186C08: mov     rdi, [rsp+28h+arg_18]
 * 0000000180186C0D: add     rsp, 20h
 * 0000000180186C11: pop     r14
 * 0000000180186C13: retn
 */
