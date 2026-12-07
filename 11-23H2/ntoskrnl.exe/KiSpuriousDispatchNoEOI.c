/*
 * XREFs of KiSpuriousDispatchNoEOI
 * Callers:
 *     KiSpuriousDispatchNoEOI
 * Callees:
 *     HalRequestSoftwareInterrupt
 *     KiBeginThreadAccountingPeriod
 *     KiCopyCounters
 *     KiDpcInterruptBypass
 *     KiEndThreadAccountingPeriod
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSpuriousDispatchNoEOI
 *     KiUpdateStibpPairing
 *     KzSetIrqlUnsafe
 */

/*
 * Hex-Rays decompilation failed for KiSpuriousDispatchNoEOI
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * mov     ecx, 0Fh
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_140426055
 * call    KzSetIrqlUnsafe
 * jmp     short loc_14042605D
 * mov     rax, cr8
 * mov     cr8, rcx
 * mov     [rbp-57h], al
 * mov     rcx, gs:20h
 * inc     byte ptr [rcx+20h]
 * cmp     byte ptr [rcx+20h], 1
 * jnz     short loc_1404260C2
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     r8, [rcx+8]
 * sub     rax, [rcx+8180h]
 * add     [r8+48h], rax
 * mov     edx, [r8+50h]
 * add     [rcx+8180h], rax
 * add     rdx, rax
 * mov     ecx, edx
 * shr     rdx, 20h
 * jz      short loc_1404260A3
 * or      ecx, 0FFFFFFFFh
 * mov     [r8+50h], ecx
 * test    byte ptr [r8+2], 0BEh
 * jz      short loc_1404260C2
 * mov     rdx, r8
 * mov     r8, rax
 * mov     rcx, gs:20h
 * call    KiEndThreadAccountingPeriod
 * sti
 * inc     dword ptr [rsi+74h]
 * cli
 * mov     rcx, gs:20h
 * cmp     byte ptr [rcx+20h], 1
 * ja      short loc_140426150
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * sub     rax, [rcx+8180h]
 * add     [rcx+8278h], rax
 * add     [rcx+8180h], rax
 * mov     r8, rax
 * mov     rax, [rcx+8]
 * test    byte ptr [rax+2], 72h
 * jz      short loc_140426114
 * xor     edx, edx
 * call    KiBeginThreadAccountingPeriod
 * mov     rcx, gs:20h
 * inc     byte ptr [rcx+20h]
 * mov     dl, [rcx+6]
 * and     byte ptr [rcx+6], 0
 * cmp     byte ptr [rcx+7], 0
 * jnz     short loc_140426150
 * test    dl, dl
 * jz      short loc_140426150
 * cmp     byte ptr [rbp-57h], 2
 * jnb     short loc_140426136
 * and     byte ptr [rcx+20h], 0
 * call    KiDpcInterruptBypass
 * jmp     short loc_140426153
 * mov     ecx, 2
 * call    cs:__imp_HalRequestSoftwareInterrupt
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, gs:20h
 * dec     byte ptr [rcx+20h]
 * movzx   ecx, byte ptr [rbp-57h]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_140426167
 * call    KzSetIrqlUnsafe
 * jmp     short loc_14042616B
 * mov     cr8, rcx
 * mov     rsi, [rbp+0D0h]
 * cli
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_140426468
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_14042618C
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1404261B9
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_14042618C
 * test    byte ptr gs:86Ch, 2
 * jz      short loc_1404261CB
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1404261E1
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_140426206
 * test    byte ptr [rcx+2], 1
 * jz      short loc_140426206
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_140426219
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_140426253
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:95A8h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_140426253
 * mov     rcx, gs:95A0h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * movaps  xmm0, xmmword ptr [rbp-10h]
 * movaps  xmm1, xmmword ptr [rbp+0]
 * movaps  xmm2, xmmword ptr [rbp+10h]
 * movaps  xmm3, xmmword ptr [rbp+20h]
 * movaps  xmm4, xmmword ptr [rbp+30h]
 * movaps  xmm5, xmmword ptr [rbp+40h]
 * mov     r11, [rbp-20h]
 * mov     r10, [rbp-28h]
 * mov     r9, [rbp-30h]
 * mov     r8, [rbp-38h]
 * mov     byte ptr gs:856h, 0
 * movzx   eax, word ptr gs:86Ah
 * cmp     gs:864h, ax
 * jz      short loc_1404262AA
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:860h, 2
 * jnb     short loc_1404262C5
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:860h, 5
 * jnb     loc_14042640D
 * call    loc_1404263E9
 * add     rsp, 8
 * call    loc_1404263F2
 * add     rsp, 8
 * call    loc_1404262DB
 * add     rsp, 8
 * call    loc_1404262E4
 * add     rsp, 8
 * call    loc_1404262ED
 * add     rsp, 8
 * call    loc_1404262F6
 * add     rsp, 8
 * call    loc_1404262FF
 * add     rsp, 8
 * call    loc_140426308
 * add     rsp, 8
 * call    loc_140426311
 * add     rsp, 8
 * call    loc_14042631A
 * add     rsp, 8
 * call    loc_140426323
 * add     rsp, 8
 * call    loc_14042632C
 * add     rsp, 8
 * call    loc_140426335
 * add     rsp, 8
 * call    loc_14042633E
 * add     rsp, 8
 * call    loc_140426347
 * add     rsp, 8
 * call    loc_140426350
 * add     rsp, 8
 * call    loc_140426359
 * add     rsp, 8
 * call    loc_140426362
 * add     rsp, 8
 * call    loc_14042636B
 * add     rsp, 8
 * call    loc_140426374
 * add     rsp, 8
 * call    loc_14042637D
 * add     rsp, 8
 * call    loc_140426386
 * add     rsp, 8
 * call    loc_14042638F
 * add     rsp, 8
 * call    loc_140426398
 * add     rsp, 8
 * call    loc_1404263A1
 * add     rsp, 8
 * call    loc_1404263AA
 * add     rsp, 8
 * call    loc_1404263B3
 * add     rsp, 8
 * call    loc_1404263BC
 * add     rsp, 8
 * call    loc_1404263C5
 * add     rsp, 8
 * call    loc_1404263CE
 * add     rsp, 8
 * call    loc_1404263D7
 * add     rsp, 8
 * call    loc_1404263E0
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_14042640D
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:860h, 80h
 * jz      short loc_140426426
 * xor     eax, eax
 * xor     edx, edx
 * mov     ecx, 1
 * div     rcx
 * mov     rdx, [rbp-40h]
 * mov     rcx, [rbp-48h]
 * mov     rax, [rbp-50h]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0D8h]
 * add     rsp, 0E8h
 * test    cs:KiKvaShadow, 1
 * jz      short loc_140426451
 * jmp     KiKernelExit
 * test    word ptr gs:860h, 100h
 * jz      short loc_140426463
 * verw    [rsp-1E8h+arg_200]
 * swapgs
 * iretq
 * ldmxcsr dword ptr [rbp-54h]
 * movaps  xmm0, xmmword ptr [rbp-10h]
 * movaps  xmm1, xmmword ptr [rbp+0]
 * movaps  xmm2, xmmword ptr [rbp+10h]
 * movaps  xmm3, xmmword ptr [rbp+20h]
 * movaps  xmm4, xmmword ptr [rbp+30h]
 * movaps  xmm5, xmmword ptr [rbp+40h]
 * mov     r11, [rbp-20h]
 * mov     r10, [rbp-28h]
 * mov     r9, [rbp-30h]
 * mov     r8, [rbp-38h]
 * mov     rdx, [rbp-40h]
 * mov     rcx, [rbp-48h]
 * mov     rax, [rbp-50h]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0D8h]
 * add     rsp, 0E8h
 * iretq
 */
