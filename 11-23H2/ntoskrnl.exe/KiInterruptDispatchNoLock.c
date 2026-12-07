/*
 * XREFs of KiInterruptDispatchNoLock
 * Callers:
 *     KiInterruptDispatchNoLock
 * Callees:
 *     HalPerformEndOfInterrupt
 *     HalRequestSoftwareInterrupt
 *     KiBeginThreadAccountingPeriod
 *     KiCopyCounters
 *     KiDpcInterruptBypass
 *     KiInitiateUserApc
 *     KiInterruptDispatchNoLock
 *     KiInterruptSubDispatchNoLock
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiUpdateStibpPairing
 *     KzSetIrqlUnsafe
 */

/*
 * Hex-Rays decompilation failed for KiInterruptDispatchNoLock
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * mov     rdx, rsp
 * mov     rcx, gs:8B58h
 * lea     rax, [rcx-6000h]
 * cmp     rax, rsp
 * ja      short loc_1404253AD
 * cmp     rsp, rcx
 * jb      short loc_1404253B9
 * cmp     cs:KiBugCheckActive, 0
 * jnz     short loc_1404253B9
 * mov     rsp, rcx
 * sub     rsp, 20h
 * mov     [rsp+20h+var_10], rdx
 * call    KiInterruptSubDispatchNoLock
 * mov     rsp, [rsp+20h+var_10]
 * mov     rcx, rsi
 * call    HalPerformEndOfInterrupt
 * mov     rcx, gs:20h
 * cmp     byte ptr [rcx+20h], 1
 * ja      short loc_14042545D
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * sub     rax, [rcx+8180h]
 * add     [rcx+8278h], rax
 * add     [rcx+8180h], rax
 * mov     r8, rax
 * mov     rax, [rcx+8]
 * test    byte ptr [rax+2], 72h
 * jz      short loc_140425421
 * xor     edx, edx
 * call    KiBeginThreadAccountingPeriod
 * mov     rcx, gs:20h
 * inc     byte ptr [rcx+20h]
 * mov     dl, [rcx+6]
 * and     byte ptr [rcx+6], 0
 * cmp     byte ptr [rcx+7], 0
 * jnz     short loc_14042545D
 * test    dl, dl
 * jz      short loc_14042545D
 * cmp     byte ptr [rbp-57h], 2
 * jnb     short loc_140425443
 * and     byte ptr [rcx+20h], 0
 * call    KiDpcInterruptBypass
 * jmp     short loc_140425460
 * mov     ecx, 2
 * call    cs:__imp_HalRequestSoftwareInterrupt
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, gs:20h
 * dec     byte ptr [rcx+20h]
 * movzx   ecx, byte ptr [rbp-57h]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_140425474
 * call    KzSetIrqlUnsafe
 * jmp     short loc_140425478
 * mov     cr8, rcx
 * mov     rsi, [rbp+0D0h]
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_140425774
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_140425498
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1404254C5
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_140425498
 * test    byte ptr gs:86Ch, 2
 * jz      short loc_1404254D7
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1404254ED
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_140425512
 * test    byte ptr [rcx+2], 1
 * jz      short loc_140425512
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_140425525
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_14042555F
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:95A8h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_14042555F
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
 * jz      short loc_1404255B6
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:860h, 2
 * jnb     short loc_1404255D1
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:860h, 5
 * jnb     loc_140425719
 * call    loc_1404256F5
 * add     rsp, 8
 * call    loc_1404256FE
 * add     rsp, 8
 * call    loc_1404255E7
 * add     rsp, 8
 * call    loc_1404255F0
 * add     rsp, 8
 * call    loc_1404255F9
 * add     rsp, 8
 * call    loc_140425602
 * add     rsp, 8
 * call    loc_14042560B
 * add     rsp, 8
 * call    loc_140425614
 * add     rsp, 8
 * call    loc_14042561D
 * add     rsp, 8
 * call    loc_140425626
 * add     rsp, 8
 * call    loc_14042562F
 * add     rsp, 8
 * call    loc_140425638
 * add     rsp, 8
 * call    loc_140425641
 * add     rsp, 8
 * call    loc_14042564A
 * add     rsp, 8
 * call    loc_140425653
 * add     rsp, 8
 * call    loc_14042565C
 * add     rsp, 8
 * call    loc_140425665
 * add     rsp, 8
 * call    loc_14042566E
 * add     rsp, 8
 * call    loc_140425677
 * add     rsp, 8
 * call    loc_140425680
 * add     rsp, 8
 * call    loc_140425689
 * add     rsp, 8
 * call    loc_140425692
 * add     rsp, 8
 * call    loc_14042569B
 * add     rsp, 8
 * call    loc_1404256A4
 * add     rsp, 8
 * call    loc_1404256AD
 * add     rsp, 8
 * call    loc_1404256B6
 * add     rsp, 8
 * call    loc_1404256BF
 * add     rsp, 8
 * call    loc_1404256C8
 * add     rsp, 8
 * call    loc_1404256D1
 * add     rsp, 8
 * call    loc_1404256DA
 * add     rsp, 8
 * call    loc_1404256E3
 * add     rsp, 8
 * call    loc_1404256EC
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140425719
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:860h, 80h
 * jz      short loc_140425732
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
 * jz      short loc_14042575D
 * jmp     KiKernelExit
 * test    word ptr gs:860h, 100h
 * jz      short loc_14042576F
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
