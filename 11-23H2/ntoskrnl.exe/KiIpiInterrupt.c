/*
 * XREFs of KiIpiInterrupt
 * Callers:
 *     KiIpiInterrupt
 *     KiIpiInterruptShadow
 * Callees:
 *     HalPerformEndOfInterrupt
 *     HalRequestSoftwareInterrupt
 *     KeWakeProcessor
 *     KiBeginThreadAccountingPeriod
 *     KiCheckForSListAddress
 *     KiCopyCounters
 *     KiDpcInterruptBypass
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiInitiateUserApc
 *     KiIpiInterrupt
 *     KiIpiInterruptSubDispatch
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSaveDebugRegisterState
 *     KiUpdateStibpPairing
 *     KzSetIrqlUnsafe
 */

/*
 * Hex-Rays decompilation failed for KiIpiInterrupt
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * sub     rsp, 8
 * push    rbp
 * push    rsi
 * sub     rsp, 150h
 * lea     rbp, [rsp+80h]
 * mov     [rbp+0E8h+var_13D], 0
 * mov     [rbp+0E8h+var_138], rax
 * mov     [rbp+0E8h+var_130], rcx
 * mov     [rbp+0E8h+var_128], rdx
 * mov     [rbp+0E8h+var_120], r8
 * mov     [rbp+0E8h+var_118], r9
 * mov     [rbp+0E8h+var_110], r10
 * mov     [rbp+0E8h+var_108], r11
 * test    [rbp+0E8h+arg_0], 1
 * jnz     short loc_14042BD78
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0E8h+var_90], rdx
 * lfence
 * test    word ptr gs:860h, 1
 * jnz     short loc_14042BD61
 * lfence
 * jmp     loc_14042BFE8
 * movzx   eax, word ptr gs:864h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_14042BFE8
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_14042BD84
 * swapgs
 * lfence
 * mov     rcx, gs:95A8h
 * test    rcx, rcx
 * jz      short loc_14042BDB4
 * rdsspq  rdx
 * mov     r10, gs:95A0h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_14042BDB4
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     r10, gs:188h
 * mov     rcx, gs:188h
 * mov     rcx, [rcx+220h]
 * mov     rcx, [rcx+9E0h]
 * mov     gs:858h, rcx
 * mov     cx, gs:850h
 * mov     gs:852h, cx
 * mov     cx, gs:860h
 * mov     gs:854h, cx
 * movzx   eax, word ptr gs:866h
 * cmp     gs:864h, ax
 * jz      short loc_14042BE27
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 8
 * jz      short loc_14042BE4F
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 2
 * jz      loc_14042BF92
 * call    loc_14042BF6E
 * add     rsp, 8
 * call    loc_14042BF77
 * add     rsp, 8
 * call    loc_14042BE60
 * add     rsp, 8
 * call    loc_14042BE69
 * add     rsp, 8
 * call    loc_14042BE72
 * add     rsp, 8
 * call    loc_14042BE7B
 * add     rsp, 8
 * call    loc_14042BE84
 * add     rsp, 8
 * call    loc_14042BE8D
 * add     rsp, 8
 * call    loc_14042BE96
 * add     rsp, 8
 * call    loc_14042BE9F
 * add     rsp, 8
 * call    loc_14042BEA8
 * add     rsp, 8
 * call    loc_14042BEB1
 * add     rsp, 8
 * call    loc_14042BEBA
 * add     rsp, 8
 * call    loc_14042BEC3
 * add     rsp, 8
 * call    loc_14042BECC
 * add     rsp, 8
 * call    loc_14042BED5
 * add     rsp, 8
 * call    loc_14042BEDE
 * add     rsp, 8
 * call    loc_14042BEE7
 * add     rsp, 8
 * call    loc_14042BEF0
 * add     rsp, 8
 * call    loc_14042BEF9
 * add     rsp, 8
 * call    loc_14042BF02
 * add     rsp, 8
 * call    loc_14042BF0B
 * add     rsp, 8
 * call    loc_14042BF14
 * add     rsp, 8
 * call    loc_14042BF1D
 * add     rsp, 8
 * call    loc_14042BF26
 * add     rsp, 8
 * call    loc_14042BF2F
 * add     rsp, 8
 * call    loc_14042BF38
 * add     rsp, 8
 * call    loc_14042BF41
 * add     rsp, 8
 * call    loc_14042BF4A
 * add     rsp, 8
 * call    loc_14042BF53
 * add     rsp, 8
 * call    loc_14042BF5C
 * add     rsp, 8
 * call    loc_14042BF65
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_14042BF92
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 200h
 * jz      short loc_14042BF9F
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:856h, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_14042BFD3
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_14042BFD3
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_14042BFD3
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0E8h+var_68], 0
 * jz      short loc_14042BFE8
 * call    KiSaveDebugRegisterState
 * cld
 * stmxcsr [rbp+0E8h+var_13C]
 * ldmxcsr dword ptr gs:180h
 * movaps  [rbp+0E8h+var_F8], xmm0
 * movaps  [rbp+0E8h+var_E8], xmm1
 * movaps  [rbp+0E8h+var_D8], xmm2
 * movaps  [rbp+0E8h+var_C8], xmm3
 * movaps  [rbp+0E8h+var_B8], xmm4
 * movaps  [rbp+0E8h+var_A8], xmm5
 * cmp     byte ptr gs:82DAh, 0
 * jz      short loc_14042C01E
 * call    KeWakeProcessor
 * lea     rax, ExpInterlockedPopEntrySListResume
 * cmp     rax, [rbp+0E8h]
 * jnb     short loc_14042C047
 * lea     rax, ExpInterlockedPopEntrySListEnd
 * cmp     rax, [rbp+0E8h]
 * jb      short loc_14042C047
 * lea     rcx, [rbp+0E8h+var_168]
 * call    KiCheckForSListAddress
 * xor     esi, esi
 * inc     dword ptr gs:82C0h
 * mov     rdx, rsp
 * mov     rcx, gs:8B58h
 * lea     rax, [rcx-6000h]
 * cmp     rax, rsp
 * ja      short loc_14042C06E
 * cmp     rsp, rcx
 * jb      short loc_14042C07A
 * cmp     cs:KiBugCheckActive, 0
 * jnz     short loc_14042C07A
 * mov     rsp, rcx
 * sub     rsp, 20h
 * mov     qword ptr [rsp+108h+var_F8], rdx
 * call    KiIpiInterruptSubDispatch
 * mov     rsp, qword ptr [rsp+108h+var_F8]
 * mov     rcx, rsi
 * call    HalPerformEndOfInterrupt
 * mov     rcx, gs:20h
 * cmp     byte ptr [rcx+20h], 1
 * ja      short loc_14042C11E
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * sub     rax, [rcx+8180h]
 * add     [rcx+8278h], rax
 * add     [rcx+8180h], rax
 * mov     r8, rax
 * mov     rax, [rcx+8]
 * test    byte ptr [rax+2], 72h
 * jz      short loc_14042C0E2
 * xor     edx, edx
 * call    KiBeginThreadAccountingPeriod
 * mov     rcx, gs:20h
 * inc     byte ptr [rcx+20h]
 * mov     dl, [rcx+6]
 * and     byte ptr [rcx+6], 0
 * cmp     byte ptr [rcx+7], 0
 * jnz     short loc_14042C11E
 * test    dl, dl
 * jz      short loc_14042C11E
 * cmp     [rbp+0E8h+var_13F], 2
 * jnb     short loc_14042C104
 * and     byte ptr [rcx+20h], 0
 * call    KiDpcInterruptBypass
 * jmp     short loc_14042C121
 * mov     ecx, 2
 * call    cs:__imp_HalRequestSoftwareInterrupt
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, gs:20h
 * dec     byte ptr [rcx+20h]
 * movzx   ecx, [rbp+0E8h+var_13F]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_14042C135
 * call    KzSetIrqlUnsafe
 * jmp     short loc_14042C139
 * mov     cr8, rcx
 * mov     rsi, [rbp+0E8h+var_18]
 * test    [rbp+0E8h+arg_0], 1
 * jz      loc_14042C435
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_14042C159
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_14042C186
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_14042C159
 * test    byte ptr gs:86Ch, 2
 * jz      short loc_14042C198
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_14042C1AE
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_14042C1D3
 * test    byte ptr [rcx+2], 1
 * jz      short loc_14042C1D3
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr [rbp+0E8h+var_13C]
 * cmp     [rbp+0E8h+var_68], 0
 * jz      short loc_14042C1E6
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_14042C220
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:95A8h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_14042C220
 * mov     rcx, gs:95A0h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * movaps  xmm0, [rbp+0E8h+var_F8]
 * movaps  xmm1, [rbp+0E8h+var_E8]
 * movaps  xmm2, [rbp+0E8h+var_D8]
 * movaps  xmm3, [rbp+0E8h+var_C8]
 * movaps  xmm4, [rbp+0E8h+var_B8]
 * movaps  xmm5, [rbp+0E8h+var_A8]
 * mov     r11, [rbp+0E8h+var_108]
 * mov     r10, [rbp+0E8h+var_110]
 * mov     r9, [rbp+0E8h+var_118]
 * mov     r8, [rbp+0E8h+var_120]
 * mov     byte ptr gs:856h, 0
 * movzx   eax, word ptr gs:86Ah
 * cmp     gs:864h, ax
 * jz      short loc_14042C277
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:860h, 2
 * jnb     short loc_14042C292
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:860h, 5
 * jnb     loc_14042C3DA
 * call    loc_14042C3B6
 * add     rsp, 8
 * call    loc_14042C3BF
 * add     rsp, 8
 * call    loc_14042C2A8
 * add     rsp, 8
 * call    loc_14042C2B1
 * add     rsp, 8
 * call    loc_14042C2BA
 * add     rsp, 8
 * call    loc_14042C2C3
 * add     rsp, 8
 * call    loc_14042C2CC
 * add     rsp, 8
 * call    loc_14042C2D5
 * add     rsp, 8
 * call    loc_14042C2DE
 * add     rsp, 8
 * call    loc_14042C2E7
 * add     rsp, 8
 * call    loc_14042C2F0
 * add     rsp, 8
 * call    loc_14042C2F9
 * add     rsp, 8
 * call    loc_14042C302
 * add     rsp, 8
 * call    loc_14042C30B
 * add     rsp, 8
 * call    loc_14042C314
 * add     rsp, 8
 * call    loc_14042C31D
 * add     rsp, 8
 * call    loc_14042C326
 * add     rsp, 8
 * call    loc_14042C32F
 * add     rsp, 8
 * call    loc_14042C338
 * add     rsp, 8
 * call    loc_14042C341
 * add     rsp, 8
 * call    loc_14042C34A
 * add     rsp, 8
 * call    loc_14042C353
 * add     rsp, 8
 * call    loc_14042C35C
 * add     rsp, 8
 * call    loc_14042C365
 * add     rsp, 8
 * call    loc_14042C36E
 * add     rsp, 8
 * call    loc_14042C377
 * add     rsp, 8
 * call    loc_14042C380
 * add     rsp, 8
 * call    loc_14042C389
 * add     rsp, 8
 * call    loc_14042C392
 * add     rsp, 8
 * call    loc_14042C39B
 * add     rsp, 8
 * call    loc_14042C3A4
 * add     rsp, 8
 * call    loc_14042C3AD
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_14042C3DA
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:860h, 80h
 * jz      short loc_14042C3F3
 * xor     eax, eax
 * xor     edx, edx
 * mov     ecx, 1
 * div     rcx
 * mov     rdx, [rbp+0E8h+var_128]
 * mov     rcx, [rbp+0E8h+var_130]
 * mov     rax, [rbp+0E8h+var_138]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0E8h+var_10]
 * add     rsp, 0E8h
 * test    cs:KiKvaShadow, 1
 * jz      short loc_14042C41E
 * jmp     KiKernelExit
 * test    word ptr gs:860h, 100h
 * jz      short loc_14042C430
 * verw    [rsp+arg_18]
 * swapgs
 * iretq
 * ldmxcsr [rbp+0E8h+var_13C]
 * movaps  xmm0, [rbp+0E8h+var_F8]
 * movaps  xmm1, [rbp+0E8h+var_E8]
 * movaps  xmm2, [rbp+0E8h+var_D8]
 * movaps  xmm3, [rbp+0E8h+var_C8]
 * movaps  xmm4, [rbp+0E8h+var_B8]
 * movaps  xmm5, [rbp+0E8h+var_A8]
 * mov     r11, [rbp+0E8h+var_108]
 * mov     r10, [rbp+0E8h+var_110]
 * mov     r9, [rbp+0E8h+var_118]
 * mov     r8, [rbp+0E8h+var_120]
 * mov     rdx, [rbp+0E8h+var_128]
 * mov     rcx, [rbp+0E8h+var_130]
 * mov     rax, [rbp+0E8h+var_138]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0E8h+var_10]
 * add     rsp, 0E8h
 * iretq
 */
