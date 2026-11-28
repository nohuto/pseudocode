/*
 * XREFs of ?MakeMemStreamCopyOfStream@@YAJPEAUIStream@@PEAPEAU1@@Z @ 0x180211434
 * Callers:
 *     ?_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x180212FC4 (-_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEA.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

/*
 * Hex-Rays decompilation failed for ?MakeMemStreamCopyOfStream@@YAJPEAUIStream@@PEAPEAU1@@Z @ 0x180211434
 * Reason: Hex-Rays returned no pseudocode for 0x180211434
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180211434: mov     rax, rsp
 * 0000000180211437: mov     [rax+8], rbx
 * 000000018021143B: mov     [rax+18h], rsi
 * 000000018021143F: mov     [rax+20h], rdi
 * 0000000180211443: push    r14; pszOut
 * 0000000180211445: sub     rsp, 20h
 * 0000000180211449: and     qword ptr [rdx], 0
 * 000000018021144D: mov     r14, rdx
 * 0000000180211450: and     qword ptr [rax+10h], 0
 * 0000000180211455: lea     rdx, [rax+10h]; pui
 * 0000000180211459: mov     rsi, rcx
 * 000000018021145C: call    cs:__imp_IStream_Size
 * 0000000180211463: nop     dword ptr [rax+rax+00h]
 * 0000000180211468: mov     ebx, eax
 * 000000018021146A: test    eax, eax
 * 000000018021146C: js      loc_1802114F4
 * 0000000180211472: cmp     dword ptr [rsp+28h+pszAssoc+4], 0
 * 0000000180211477: jz      short loc_180211480
 * 0000000180211479: mov     ebx, 800700DFh
 * 000000018021147E: jmp     short loc_1802114F4
 * 0000000180211480: xor     edx, edx; cbInit
 * 0000000180211482: xor     ecx, ecx; pInit
 * 0000000180211484: call    cs:__imp_SHCreateMemStream
 * 000000018021148B: nop     dword ptr [rax+rax+00h]
 * 0000000180211490: mov     rdi, rax
 * 0000000180211493: test    rax, rax
 * 0000000180211496: jnz     short loc_18021149F
 * 0000000180211498: mov     ebx, 8007000Eh
 * 000000018021149D: jmp     short loc_1802114F4
 * 000000018021149F: mov     r8d, dword ptr [rsp+28h+pszAssoc]; pszAssoc
 * 00000001802114A4: mov     rdx, rdi; str
 * 00000001802114A7: mov     rcx, rsi; flags
 * 00000001802114AA: call    cs:__imp_IStream_Copy
 * 00000001802114B1: nop     dword ptr [rax+rax+00h]
 * 00000001802114B6: mov     ebx, eax
 * 00000001802114B8: test    eax, eax
 * 00000001802114BA: js      short loc_1802114E5
 * 00000001802114BC: mov     rcx, rdi; pstm
 * 00000001802114BF: call    cs:__imp_IStream_Reset
 * 00000001802114C6: nop     dword ptr [rax+rax+00h]
 * 00000001802114CB: mov     rax, [rdi]
 * 00000001802114CE: lea     rdx, _GUID_0000000c_0000_0000_c000_000000000046
 * 00000001802114D5: mov     r8, r14
 * 00000001802114D8: mov     rcx, rdi
 * 00000001802114DB: mov     rax, [rax]
 * 00000001802114DE: call    _guard_dispatch_icall$thunk$10345483385596137414
 * 00000001802114E3: mov     ebx, eax
 * 00000001802114E5: mov     rax, [rdi]
 * 00000001802114E8: mov     rcx, rdi
 * 00000001802114EB: mov     rax, [rax+10h]
 * 00000001802114EF: call    _guard_dispatch_icall$thunk$10345483385596137414
 * 00000001802114F4: mov     rsi, [rsp+28h+arg_10]
 * 00000001802114F9: mov     eax, ebx
 * 00000001802114FB: mov     rbx, [rsp+28h+arg_0]
 * 0000000180211500: mov     rdi, [rsp+28h+arg_18]
 * 0000000180211505: add     rsp, 20h
 * 0000000180211509: pop     r14
 * 000000018021150B: retn
 */
