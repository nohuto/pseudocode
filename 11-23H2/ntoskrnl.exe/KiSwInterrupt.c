/*
 * XREFs of KiSwInterrupt
 * Callers:
 *     KiSwInterrupt
 *     KiSwInterruptShadow
 * Callees:
 *     HalPerformEndOfInterrupt
 *     HalRequestSoftwareInterrupt
 *     KeWakeProcessor
 *     KiBeginThreadAccountingPeriod
 *     KiCheckForSListAddress
 *     KiCopyCounters
 *     KiDpcInterruptBypass
 *     KiEndThreadAccountingPeriod
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSaveDebugRegisterState
 *     KiSwInterrupt
 *     KiSwInterruptDispatch
 *     KiUpdateStibpPairing
 *     KzSetIrqlUnsafe
 */

/*
 * Hex-Rays decompilation failed for KiSwInterrupt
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
 * jnz     short loc_14042AE78
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0E8h+var_90], rdx
 * lfence
 * test    word ptr gs:860h, 1
 * jnz     short loc_14042AE61
 * lfence
 * jmp     loc_14042B0E8
 * movzx   eax, word ptr gs:864h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_14042B0E8
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_14042AE84
 * swapgs
 * lfence
 * mov     rcx, gs:95A8h
 * test    rcx, rcx
 * jz      short loc_14042AEB4
 * rdsspq  rdx
 * mov     r10, gs:95A0h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_14042AEB4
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
 * jz      short loc_14042AF27
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 8
 * jz      short loc_14042AF4F
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 2
 * jz      loc_14042B092
 * call    loc_14042B06E
 * add     rsp, 8
 * call    loc_14042B077
 * add     rsp, 8
 * call    loc_14042AF60
 * add     rsp, 8
 * call    loc_14042AF69
 * add     rsp, 8
 * call    loc_14042AF72
 * add     rsp, 8
 * call    loc_14042AF7B
 * add     rsp, 8
 * call    loc_14042AF84
 * add     rsp, 8
 * call    loc_14042AF8D
 * add     rsp, 8
 * call    loc_14042AF96
 * add     rsp, 8
 * call    loc_14042AF9F
 * add     rsp, 8
 * call    loc_14042AFA8
 * add     rsp, 8
 * call    loc_14042AFB1
 * add     rsp, 8
 * call    loc_14042AFBA
 * add     rsp, 8
 * call    loc_14042AFC3
 * add     rsp, 8
 * call    loc_14042AFCC
 * add     rsp, 8
 * call    loc_14042AFD5
 * add     rsp, 8
 * call    loc_14042AFDE
 * add     rsp, 8
 * call    loc_14042AFE7
 * add     rsp, 8
 * call    loc_14042AFF0
 * add     rsp, 8
 * call    loc_14042AFF9
 * add     rsp, 8
 * call    loc_14042B002
 * add     rsp, 8
 * call    loc_14042B00B
 * add     rsp, 8
 * call    loc_14042B014
 * add     rsp, 8
 * call    loc_14042B01D
 * add     rsp, 8
 * call    loc_14042B026
 * add     rsp, 8
 * call    loc_14042B02F
 * add     rsp, 8
 * call    loc_14042B038
 * add     rsp, 8
 * call    loc_14042B041
 * add     rsp, 8
 * call    loc_14042B04A
 * add     rsp, 8
 * call    loc_14042B053
 * add     rsp, 8
 * call    loc_14042B05C
 * add     rsp, 8
 * call    loc_14042B065
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_14042B092
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 200h
 * jz      short loc_14042B09F
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:856h, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_14042B0D3
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_14042B0D3
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_14042B0D3
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0E8h+var_68], 0
 * jz      short loc_14042B0E8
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
 * jz      short loc_14042B11E
 * call    KeWakeProcessor
 * lea     rax, ExpInterlockedPopEntrySListResume
 * cmp     rax, [rbp+0E8h]
 * jnb     short loc_14042B147
 * lea     rax, ExpInterlockedPopEntrySListEnd
 * cmp     rax, [rbp+0E8h]
 * jb      short loc_14042B147
 * lea     rcx, [rbp+0E8h+var_168]
 * call    KiCheckForSListAddress
 * xor     esi, esi
 * inc     dword ptr gs:82C0h
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_14042B15D
 * clac
 * mov     ecx, 2
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_14042B172
 * call    KzSetIrqlUnsafe
 * jmp     short loc_14042B17A
 * mov     rax, cr8
 * mov     cr8, rcx
 * mov     [rbp+0E8h+var_13F], al
 * mov     rcx, gs:20h
 * inc     byte ptr [rcx+20h]
 * cmp     byte ptr [rcx+20h], 1
 * jnz     short loc_14042B1DF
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
 * jz      short loc_14042B1C0
 * or      ecx, 0FFFFFFFFh
 * mov     [r8+50h], ecx
 * test    byte ptr [r8+2], 0BEh
 * jz      short loc_14042B1DF
 * mov     rdx, r8
 * mov     r8, rax
 * mov     rcx, gs:20h
 * call    KiEndThreadAccountingPeriod
 * sti
 * lea     rcx, [rbp+0E8h+var_168]
 * call    KiSwInterruptDispatch
 * cli
 * mov     rcx, rsi
 * call    HalPerformEndOfInterrupt
 * mov     rcx, gs:20h
 * cmp     byte ptr [rcx+20h], 1
 * ja      short loc_14042B27B
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * sub     rax, [rcx+8180h]
 * add     [rcx+8278h], rax
 * add     [rcx+8180h], rax
 * mov     r8, rax
 * mov     rax, [rcx+8]
 * test    byte ptr [rax+2], 72h
 * jz      short loc_14042B23F
 * xor     edx, edx
 * call    KiBeginThreadAccountingPeriod
 * mov     rcx, gs:20h
 * inc     byte ptr [rcx+20h]
 * mov     dl, [rcx+6]
 * and     byte ptr [rcx+6], 0
 * cmp     byte ptr [rcx+7], 0
 * jnz     short loc_14042B27B
 * test    dl, dl
 * jz      short loc_14042B27B
 * cmp     [rbp+0E8h+var_13F], 2
 * jnb     short loc_14042B261
 * and     byte ptr [rcx+20h], 0
 * call    KiDpcInterruptBypass
 * jmp     short loc_14042B27E
 * mov     ecx, 2
 * call    cs:__imp_HalRequestSoftwareInterrupt
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, gs:20h
 * dec     byte ptr [rcx+20h]
 * movzx   ecx, [rbp+0E8h+var_13F]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_14042B292
 * call    KzSetIrqlUnsafe
 * jmp     short loc_14042B296
 * mov     cr8, rcx
 * mov     rsi, [rbp+0E8h+var_18]
 * cli
 * test    [rbp+0E8h+arg_0], 1
 * jz      loc_14042B593
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_14042B2B7
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_14042B2E4
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_14042B2B7
 * test    byte ptr gs:86Ch, 2
 * jz      short loc_14042B2F6
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_14042B30C
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_14042B331
 * test    byte ptr [rcx+2], 1
 * jz      short loc_14042B331
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr [rbp+0E8h+var_13C]
 * cmp     [rbp+0E8h+var_68], 0
 * jz      short loc_14042B344
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_14042B37E
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:95A8h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_14042B37E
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
 * jz      short loc_14042B3D5
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:860h, 2
 * jnb     short loc_14042B3F0
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:860h, 5
 * jnb     loc_14042B538
 * call    loc_14042B514
 * add     rsp, 8
 * call    loc_14042B51D
 * add     rsp, 8
 * call    loc_14042B406
 * add     rsp, 8
 * call    loc_14042B40F
 * add     rsp, 8
 * call    loc_14042B418
 * add     rsp, 8
 * call    loc_14042B421
 * add     rsp, 8
 * call    loc_14042B42A
 * add     rsp, 8
 * call    loc_14042B433
 * add     rsp, 8
 * call    loc_14042B43C
 * add     rsp, 8
 * call    loc_14042B445
 * add     rsp, 8
 * call    loc_14042B44E
 * add     rsp, 8
 * call    loc_14042B457
 * add     rsp, 8
 * call    loc_14042B460
 * add     rsp, 8
 * call    loc_14042B469
 * add     rsp, 8
 * call    loc_14042B472
 * add     rsp, 8
 * call    loc_14042B47B
 * add     rsp, 8
 * call    loc_14042B484
 * add     rsp, 8
 * call    loc_14042B48D
 * add     rsp, 8
 * call    loc_14042B496
 * add     rsp, 8
 * call    loc_14042B49F
 * add     rsp, 8
 * call    loc_14042B4A8
 * add     rsp, 8
 * call    loc_14042B4B1
 * add     rsp, 8
 * call    loc_14042B4BA
 * add     rsp, 8
 * call    loc_14042B4C3
 * add     rsp, 8
 * call    loc_14042B4CC
 * add     rsp, 8
 * call    loc_14042B4D5
 * add     rsp, 8
 * call    loc_14042B4DE
 * add     rsp, 8
 * call    loc_14042B4E7
 * add     rsp, 8
 * call    loc_14042B4F0
 * add     rsp, 8
 * call    loc_14042B4F9
 * add     rsp, 8
 * call    loc_14042B502
 * add     rsp, 8
 * call    loc_14042B50B
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_14042B538
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:860h, 80h
 * jz      short loc_14042B551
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
 * jz      short loc_14042B57C
 * jmp     KiKernelExit
 * test    word ptr gs:860h, 100h
 * jz      short loc_14042B58E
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
