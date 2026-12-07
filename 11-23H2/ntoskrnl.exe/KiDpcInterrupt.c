/*
 * XREFs of KiDpcInterrupt
 * Callers:
 *     KiDpcInterrupt
 *     KiDpcInterruptShadow
 * Callees:
 *     HalPerformEndOfInterrupt
 *     KiCopyCounters
 *     KiDispatchInterrupt
 *     KiDpcInterrupt
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSaveDebugRegisterState
 *     KiUpdateStibpPairing
 *     KzSetIrqlUnsafe
 */

/*
 * Hex-Rays decompilation failed for KiDpcInterrupt
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * sub     rsp, 8
 * push    rbp
 * push    rsi
 * sub     rsp, 150h
 * lea     rbp, [rsp+80h]
 * mov     byte ptr [rbp+0E8h+var_13F+2], 0
 * mov     [rbp+0E8h+var_13F+7], rax
 * mov     [rbp+0E8h+var_130], rcx
 * mov     [rbp+0E8h+var_128], rdx
 * mov     [rbp+0E8h+var_120], r8
 * mov     [rbp+0E8h+var_118], r9
 * mov     [rbp+0E8h+var_110], r10
 * mov     [rbp+0E8h+var_108], r11
 * test    [rbp+0E8h+arg_0], 1
 * jnz     short loc_14042B668
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0E8h+var_90], rdx
 * lfence
 * test    word ptr gs:860h, 1
 * jnz     short loc_14042B651
 * lfence
 * jmp     loc_14042B8D8
 * movzx   eax, word ptr gs:864h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_14042B8D8
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_14042B674
 * swapgs
 * lfence
 * mov     rcx, gs:95A8h
 * test    rcx, rcx
 * jz      short loc_14042B6A4
 * rdsspq  rdx
 * mov     r10, gs:95A0h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_14042B6A4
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
 * jz      short loc_14042B717
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 8
 * jz      short loc_14042B73F
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 2
 * jz      loc_14042B882
 * call    loc_14042B85E
 * add     rsp, 8
 * call    loc_14042B867
 * add     rsp, 8
 * call    loc_14042B750
 * add     rsp, 8
 * call    loc_14042B759
 * add     rsp, 8
 * call    loc_14042B762
 * add     rsp, 8
 * call    loc_14042B76B
 * add     rsp, 8
 * call    loc_14042B774
 * add     rsp, 8
 * call    loc_14042B77D
 * add     rsp, 8
 * call    loc_14042B786
 * add     rsp, 8
 * call    loc_14042B78F
 * add     rsp, 8
 * call    loc_14042B798
 * add     rsp, 8
 * call    loc_14042B7A1
 * add     rsp, 8
 * call    loc_14042B7AA
 * add     rsp, 8
 * call    loc_14042B7B3
 * add     rsp, 8
 * call    loc_14042B7BC
 * add     rsp, 8
 * call    loc_14042B7C5
 * add     rsp, 8
 * call    loc_14042B7CE
 * add     rsp, 8
 * call    loc_14042B7D7
 * add     rsp, 8
 * call    loc_14042B7E0
 * add     rsp, 8
 * call    loc_14042B7E9
 * add     rsp, 8
 * call    loc_14042B7F2
 * add     rsp, 8
 * call    loc_14042B7FB
 * add     rsp, 8
 * call    loc_14042B804
 * add     rsp, 8
 * call    loc_14042B80D
 * add     rsp, 8
 * call    loc_14042B816
 * add     rsp, 8
 * call    loc_14042B81F
 * add     rsp, 8
 * call    loc_14042B828
 * add     rsp, 8
 * call    loc_14042B831
 * add     rsp, 8
 * call    loc_14042B83A
 * add     rsp, 8
 * call    loc_14042B843
 * add     rsp, 8
 * call    loc_14042B84C
 * add     rsp, 8
 * call    loc_14042B855
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_14042B882
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 200h
 * jz      short loc_14042B88F
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:856h, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_14042B8C3
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_14042B8C3
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_14042B8C3
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0E8h+var_68], 0
 * jz      short loc_14042B8D8
 * call    KiSaveDebugRegisterState
 * cld
 * stmxcsr dword ptr [rbp+0E8h+var_13F+3]
 * ldmxcsr dword ptr gs:180h
 * movaps  [rbp+0E8h+var_F8], xmm0
 * movaps  [rbp+0E8h+var_E8], xmm1
 * movaps  [rbp+0E8h+var_D8], xmm2
 * movaps  [rbp+0E8h+var_C8], xmm3
 * movaps  [rbp+0E8h+var_B8], xmm4
 * movaps  [rbp+0E8h+var_A8], xmm5
 * xor     esi, esi
 * inc     dword ptr gs:82C0h
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_14042B914
 * clac
 * mov     ecx, 2
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_14042B929
 * call    KzSetIrqlUnsafe
 * jmp     short loc_14042B931
 * mov     rax, cr8
 * mov     cr8, rcx
 * mov     byte ptr [rbp+0E8h+var_13F], al
 * mov     rcx, rsi
 * call    HalPerformEndOfInterrupt
 * sti
 * cmp     byte ptr gs:187h, 0
 * jnz     short loc_14042B955
 * mov     rcx, [rbp+0E8h+var_13F]
 * lea     rdx, [rbp+0E8h+var_168]
 * call    KiDispatchInterrupt
 * cli
 * movzx   ecx, byte ptr [rbp+0E8h+var_13F]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_14042B96A
 * call    KzSetIrqlUnsafe
 * jmp     short loc_14042B96E
 * mov     cr8, rcx
 * mov     rsi, [rbp+0E8h+var_18]
 * cli
 * test    [rbp+0E8h+arg_0], 1
 * jz      loc_14042BC6B
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_14042B98F
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_14042B9BC
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_14042B98F
 * test    byte ptr gs:86Ch, 2
 * jz      short loc_14042B9CE
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_14042B9E4
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_14042BA09
 * test    byte ptr [rcx+2], 1
 * jz      short loc_14042BA09
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp+0E8h+var_13F+3]
 * cmp     [rbp+0E8h+var_68], 0
 * jz      short loc_14042BA1C
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_14042BA56
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:95A8h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_14042BA56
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
 * jz      short loc_14042BAAD
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:860h, 2
 * jnb     short loc_14042BAC8
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:860h, 5
 * jnb     loc_14042BC10
 * call    loc_14042BBEC
 * add     rsp, 8
 * call    loc_14042BBF5
 * add     rsp, 8
 * call    loc_14042BADE
 * add     rsp, 8
 * call    loc_14042BAE7
 * add     rsp, 8
 * call    loc_14042BAF0
 * add     rsp, 8
 * call    loc_14042BAF9
 * add     rsp, 8
 * call    loc_14042BB02
 * add     rsp, 8
 * call    loc_14042BB0B
 * add     rsp, 8
 * call    loc_14042BB14
 * add     rsp, 8
 * call    loc_14042BB1D
 * add     rsp, 8
 * call    loc_14042BB26
 * add     rsp, 8
 * call    loc_14042BB2F
 * add     rsp, 8
 * call    loc_14042BB38
 * add     rsp, 8
 * call    loc_14042BB41
 * add     rsp, 8
 * call    loc_14042BB4A
 * add     rsp, 8
 * call    loc_14042BB53
 * add     rsp, 8
 * call    loc_14042BB5C
 * add     rsp, 8
 * call    loc_14042BB65
 * add     rsp, 8
 * call    loc_14042BB6E
 * add     rsp, 8
 * call    loc_14042BB77
 * add     rsp, 8
 * call    loc_14042BB80
 * add     rsp, 8
 * call    loc_14042BB89
 * add     rsp, 8
 * call    loc_14042BB92
 * add     rsp, 8
 * call    loc_14042BB9B
 * add     rsp, 8
 * call    loc_14042BBA4
 * add     rsp, 8
 * call    loc_14042BBAD
 * add     rsp, 8
 * call    loc_14042BBB6
 * add     rsp, 8
 * call    loc_14042BBBF
 * add     rsp, 8
 * call    loc_14042BBC8
 * add     rsp, 8
 * call    loc_14042BBD1
 * add     rsp, 8
 * call    loc_14042BBDA
 * add     rsp, 8
 * call    loc_14042BBE3
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_14042BC10
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:860h, 80h
 * jz      short loc_14042BC29
 * xor     eax, eax
 * xor     edx, edx
 * mov     ecx, 1
 * div     rcx
 * mov     rdx, [rbp+0E8h+var_128]
 * mov     rcx, [rbp+0E8h+var_130]
 * mov     rax, [rbp+0E8h+var_13F+7]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0E8h+var_10]
 * add     rsp, 0E8h
 * test    cs:KiKvaShadow, 1
 * jz      short loc_14042BC54
 * jmp     KiKernelExit
 * test    word ptr gs:860h, 100h
 * jz      short loc_14042BC66
 * verw    [rsp+arg_18]
 * swapgs
 * iretq
 * ldmxcsr dword ptr [rbp+0E8h+var_13F+3]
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
 * mov     rax, [rbp+0E8h+var_13F+7]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0E8h+var_10]
 * add     rsp, 0E8h
 * iretq
 */
