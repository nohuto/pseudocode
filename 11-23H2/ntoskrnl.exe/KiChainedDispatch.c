/*
 * XREFs of KiChainedDispatch
 * Callers:
 *     KiChainedDispatch
 * Callees:
 *     HalPerformEndOfInterrupt
 *     HalRequestSoftwareInterrupt
 *     KiBeginThreadAccountingPeriod
 *     KiChainedDispatch
 *     KiCopyCounters
 *     KiDpcInterruptBypass
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiScanInterruptObjectList
 *     KiUpdateStibpPairing
 *     KzSetIrqlUnsafe
 */

/*
 * Hex-Rays decompilation failed for KiChainedDispatch
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * mov     rdx, rsp
 * mov     rcx, gs:8B58h
 * lea     rax, [rcx-6000h]
 * cmp     rax, rsp
 * ja      short loc_14042459D
 * cmp     rsp, rcx
 * jb      short loc_1404245A9
 * cmp     cs:KiBugCheckActive, 0
 * jnz     short loc_1404245A9
 * mov     rsp, rcx
 * sub     rsp, 20h
 * mov     [rsp+20h+var_10], rdx
 * call    KiScanInterruptObjectList
 * mov     rsp, [rsp+20h+var_10]
 * mov     rcx, rsi
 * call    HalPerformEndOfInterrupt
 * mov     rcx, gs:20h
 * cmp     byte ptr [rcx+20h], 1
 * ja      short loc_14042464D
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * sub     rax, [rcx+8180h]
 * add     [rcx+8278h], rax
 * add     [rcx+8180h], rax
 * mov     r8, rax
 * mov     rax, [rcx+8]
 * test    byte ptr [rax+2], 72h
 * jz      short loc_140424611
 * xor     edx, edx
 * call    KiBeginThreadAccountingPeriod
 * mov     rcx, gs:20h
 * inc     byte ptr [rcx+20h]
 * mov     dl, [rcx+6]
 * and     byte ptr [rcx+6], 0
 * cmp     byte ptr [rcx+7], 0
 * jnz     short loc_14042464D
 * test    dl, dl
 * jz      short loc_14042464D
 * cmp     byte ptr [rbp-57h], 2
 * jnb     short loc_140424633
 * and     byte ptr [rcx+20h], 0
 * call    KiDpcInterruptBypass
 * jmp     short loc_140424650
 * mov     ecx, 2
 * call    cs:__imp_HalRequestSoftwareInterrupt
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, gs:20h
 * dec     byte ptr [rcx+20h]
 * movzx   ecx, byte ptr [rbp-57h]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_140424664
 * call    KzSetIrqlUnsafe
 * jmp     short loc_140424668
 * mov     cr8, rcx
 * mov     rsi, [rbp+0D0h]
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_140424964
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_140424688
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1404246B5
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_140424688
 * test    byte ptr gs:86Ch, 2
 * jz      short loc_1404246C7
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1404246DD
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_140424702
 * test    byte ptr [rcx+2], 1
 * jz      short loc_140424702
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_140424715
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_14042474F
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:95A8h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_14042474F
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
 * jz      short loc_1404247A6
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:860h, 2
 * jnb     short loc_1404247C1
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:860h, 5
 * jnb     loc_140424909
 * call    loc_1404248E5
 * add     rsp, 8
 * call    loc_1404248EE
 * add     rsp, 8
 * call    loc_1404247D7
 * add     rsp, 8
 * call    loc_1404247E0
 * add     rsp, 8
 * call    loc_1404247E9
 * add     rsp, 8
 * call    loc_1404247F2
 * add     rsp, 8
 * call    loc_1404247FB
 * add     rsp, 8
 * call    loc_140424804
 * add     rsp, 8
 * call    loc_14042480D
 * add     rsp, 8
 * call    loc_140424816
 * add     rsp, 8
 * call    loc_14042481F
 * add     rsp, 8
 * call    loc_140424828
 * add     rsp, 8
 * call    loc_140424831
 * add     rsp, 8
 * call    loc_14042483A
 * add     rsp, 8
 * call    loc_140424843
 * add     rsp, 8
 * call    loc_14042484C
 * add     rsp, 8
 * call    loc_140424855
 * add     rsp, 8
 * call    loc_14042485E
 * add     rsp, 8
 * call    loc_140424867
 * add     rsp, 8
 * call    loc_140424870
 * add     rsp, 8
 * call    loc_140424879
 * add     rsp, 8
 * call    loc_140424882
 * add     rsp, 8
 * call    loc_14042488B
 * add     rsp, 8
 * call    loc_140424894
 * add     rsp, 8
 * call    loc_14042489D
 * add     rsp, 8
 * call    loc_1404248A6
 * add     rsp, 8
 * call    loc_1404248AF
 * add     rsp, 8
 * call    loc_1404248B8
 * add     rsp, 8
 * call    loc_1404248C1
 * add     rsp, 8
 * call    loc_1404248CA
 * add     rsp, 8
 * call    loc_1404248D3
 * add     rsp, 8
 * call    loc_1404248DC
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140424909
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:860h, 80h
 * jz      short loc_140424922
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
 * jz      short loc_14042494D
 * jmp     KiKernelExit
 * test    word ptr gs:860h, 100h
 * jz      short loc_14042495F
 * verw    [rsp-1C8h+arg_1E0]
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
