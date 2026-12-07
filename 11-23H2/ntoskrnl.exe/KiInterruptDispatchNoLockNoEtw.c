/*
 * XREFs of KiInterruptDispatchNoLockNoEtw
 * Callers:
 *     KiInterruptDispatchNoLockNoEtw
 * Callees:
 *     HalPerformEndOfInterrupt
 *     HalRequestSoftwareInterrupt
 *     KiBeginThreadAccountingPeriod
 *     KiCopyCounters
 *     KiDpcInterruptBypass
 *     KiInitiateUserApc
 *     KiInterruptDispatchNoLockNoEtw
 *     KiInterruptSubDispatchNoLockNoEtw
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiUpdateStibpPairing
 *     KzSetIrqlUnsafe
 */

/*
 * Hex-Rays decompilation failed for KiInterruptDispatchNoLockNoEtw
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * mov     rdx, rsp
 * mov     rcx, gs:8B58h
 * lea     rax, [rcx-6000h]
 * cmp     rax, rsp
 * ja      short loc_1404257ED
 * cmp     rsp, rcx
 * jb      short loc_1404257F9
 * cmp     cs:KiBugCheckActive, 0
 * jnz     short loc_1404257F9
 * mov     rsp, rcx
 * sub     rsp, 20h
 * mov     [rsp+20h+var_10], rdx
 * call    KiInterruptSubDispatchNoLockNoEtw
 * mov     rsp, [rsp+20h+var_10]
 * mov     rcx, rsi
 * call    HalPerformEndOfInterrupt
 * mov     rcx, gs:20h
 * cmp     byte ptr [rcx+20h], 1
 * ja      short loc_14042589D
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * sub     rax, [rcx+8180h]
 * add     [rcx+8278h], rax
 * add     [rcx+8180h], rax
 * mov     r8, rax
 * mov     rax, [rcx+8]
 * test    byte ptr [rax+2], 72h
 * jz      short loc_140425861
 * xor     edx, edx
 * call    KiBeginThreadAccountingPeriod
 * mov     rcx, gs:20h
 * inc     byte ptr [rcx+20h]
 * mov     dl, [rcx+6]
 * and     byte ptr [rcx+6], 0
 * cmp     byte ptr [rcx+7], 0
 * jnz     short loc_14042589D
 * test    dl, dl
 * jz      short loc_14042589D
 * cmp     byte ptr [rbp-57h], 2
 * jnb     short loc_140425883
 * and     byte ptr [rcx+20h], 0
 * call    KiDpcInterruptBypass
 * jmp     short loc_1404258A0
 * mov     ecx, 2
 * call    cs:__imp_HalRequestSoftwareInterrupt
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, gs:20h
 * dec     byte ptr [rcx+20h]
 * movzx   ecx, byte ptr [rbp-57h]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1404258B4
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1404258B8
 * mov     cr8, rcx
 * mov     rsi, [rbp+0D0h]
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_140425BB4
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1404258D8
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_140425905
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1404258D8
 * test    byte ptr gs:86Ch, 2
 * jz      short loc_140425917
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_14042592D
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_140425952
 * test    byte ptr [rcx+2], 1
 * jz      short loc_140425952
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_140425965
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_14042599F
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:95A8h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_14042599F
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
 * jz      short loc_1404259F6
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:860h, 2
 * jnb     short loc_140425A11
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:860h, 5
 * jnb     loc_140425B59
 * call    loc_140425B35
 * add     rsp, 8
 * call    loc_140425B3E
 * add     rsp, 8
 * call    loc_140425A27
 * add     rsp, 8
 * call    loc_140425A30
 * add     rsp, 8
 * call    loc_140425A39
 * add     rsp, 8
 * call    loc_140425A42
 * add     rsp, 8
 * call    loc_140425A4B
 * add     rsp, 8
 * call    loc_140425A54
 * add     rsp, 8
 * call    loc_140425A5D
 * add     rsp, 8
 * call    loc_140425A66
 * add     rsp, 8
 * call    loc_140425A6F
 * add     rsp, 8
 * call    loc_140425A78
 * add     rsp, 8
 * call    loc_140425A81
 * add     rsp, 8
 * call    loc_140425A8A
 * add     rsp, 8
 * call    loc_140425A93
 * add     rsp, 8
 * call    loc_140425A9C
 * add     rsp, 8
 * call    loc_140425AA5
 * add     rsp, 8
 * call    loc_140425AAE
 * add     rsp, 8
 * call    loc_140425AB7
 * add     rsp, 8
 * call    loc_140425AC0
 * add     rsp, 8
 * call    loc_140425AC9
 * add     rsp, 8
 * call    loc_140425AD2
 * add     rsp, 8
 * call    loc_140425ADB
 * add     rsp, 8
 * call    loc_140425AE4
 * add     rsp, 8
 * call    loc_140425AED
 * add     rsp, 8
 * call    loc_140425AF6
 * add     rsp, 8
 * call    loc_140425AFF
 * add     rsp, 8
 * call    loc_140425B08
 * add     rsp, 8
 * call    loc_140425B11
 * add     rsp, 8
 * call    loc_140425B1A
 * add     rsp, 8
 * call    loc_140425B23
 * add     rsp, 8
 * call    loc_140425B2C
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140425B59
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:860h, 80h
 * jz      short loc_140425B72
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
 * jz      short loc_140425B9D
 * jmp     KiKernelExit
 * test    word ptr gs:860h, 100h
 * jz      short loc_140425BAF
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
