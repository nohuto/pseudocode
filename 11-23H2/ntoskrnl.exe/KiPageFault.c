/*
 * XREFs of KiPageFault
 * Callers:
 *     KiPageFault
 *     KiPageFaultShadow
 * Callees:
 *     KdSetOwedBreakpoints
 *     KiBugCheckDispatch
 *     KiCheckForSListAddress
 *     KiCopyCounters
 *     KiExceptionDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiPageFault
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSaveDebugRegisterState
 *     KiUpdateStibpPairing
 *     MmAccessFault
 *     PsWatchWorkingSet
 */

/*
 * Hex-Rays decompilation failed for KiPageFault
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * push    rbp
 * sub     rsp, 158h
 * lea     rbp, [rsp+80h]
 * mov     [rbp+0D8h+var_12D], 1
 * mov     [rbp+0D8h+var_128], rax
 * mov     [rbp+0D8h+var_120], rcx
 * mov     [rbp+0D8h+var_118], rdx
 * mov     [rbp+0D8h+var_110], r8
 * mov     [rbp+0D8h+var_108], r9
 * mov     [rbp+0D8h+var_100], r10
 * mov     [rbp+0D8h+var_F8], r11
 * test    byte ptr [rbp+0D8h+arg_8], 1
 * jnz     short loc_140433C73
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0D8h+var_80], rdx
 * lfence
 * test    word ptr gs:860h, 1
 * jnz     short loc_140433C5C
 * lfence
 * jmp     loc_140433EFA
 * movzx   eax, word ptr gs:864h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_140433EFA
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_140433C7F
 * swapgs
 * lfence
 * mov     rcx, gs:95A8h
 * test    rcx, rcx
 * jz      short loc_140433CAF
 * rdsspq  rdx
 * mov     r10, gs:95A0h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_140433CAF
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
 * jz      short loc_140433D22
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 8
 * jz      short loc_140433D4A
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 2
 * jz      loc_140433E8D
 * call    loc_140433E69
 * add     rsp, 8
 * call    loc_140433E72
 * add     rsp, 8
 * call    loc_140433D5B
 * add     rsp, 8
 * call    loc_140433D64
 * add     rsp, 8
 * call    loc_140433D6D
 * add     rsp, 8
 * call    loc_140433D76
 * add     rsp, 8
 * call    loc_140433D7F
 * add     rsp, 8
 * call    loc_140433D88
 * add     rsp, 8
 * call    loc_140433D91
 * add     rsp, 8
 * call    loc_140433D9A
 * add     rsp, 8
 * call    loc_140433DA3
 * add     rsp, 8
 * call    loc_140433DAC
 * add     rsp, 8
 * call    loc_140433DB5
 * add     rsp, 8
 * call    loc_140433DBE
 * add     rsp, 8
 * call    loc_140433DC7
 * add     rsp, 8
 * call    loc_140433DD0
 * add     rsp, 8
 * call    loc_140433DD9
 * add     rsp, 8
 * call    loc_140433DE2
 * add     rsp, 8
 * call    loc_140433DEB
 * add     rsp, 8
 * call    loc_140433DF4
 * add     rsp, 8
 * call    loc_140433DFD
 * add     rsp, 8
 * call    loc_140433E06
 * add     rsp, 8
 * call    loc_140433E0F
 * add     rsp, 8
 * call    loc_140433E18
 * add     rsp, 8
 * call    loc_140433E21
 * add     rsp, 8
 * call    loc_140433E2A
 * add     rsp, 8
 * call    loc_140433E33
 * add     rsp, 8
 * call    loc_140433E3C
 * add     rsp, 8
 * call    loc_140433E45
 * add     rsp, 8
 * call    loc_140433E4E
 * add     rsp, 8
 * call    loc_140433E57
 * add     rsp, 8
 * call    loc_140433E60
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140433E8D
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 200h
 * jz      short loc_140433E9A
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:856h, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_140433ECE
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_140433ECE
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_140433ECE
 * mov     ecx, 6A7h
 * wrmsr
 * cmp     [rbp+0D8h+arg_8], 33h ; '3'
 * jnz     short loc_140433EE5
 * mov     ecx, 0C0000102h
 * rdmsr
 * mov     dword ptr [rbp+0D8h+var_F0], eax
 * mov     dword ptr [rbp+0D8h+var_F0+4], edx
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0D8h+var_58], 0
 * jz      short loc_140433EFA
 * call    KiSaveDebugRegisterState
 * cld
 * stmxcsr [rbp+0D8h+var_12C]
 * ldmxcsr dword ptr gs:180h
 * movaps  [rbp+0D8h+var_E8], xmm0
 * movaps  [rbp+0D8h+var_D8], xmm1
 * movaps  [rbp+0D8h+var_C8], xmm2
 * movaps  [rbp+0D8h+var_B8], xmm3
 * movaps  [rbp+0D8h+var_A8], xmm4
 * movaps  [rbp+0D8h+var_98], xmm5
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_140433F35
 * test    byte ptr [rbp+0D8h+arg_8], 1
 * jz      short loc_140433F35
 * stac
 * mov     eax, [rbp+0E0h]
 * mov     rcx, cr2
 * test    [rbp+0D8h+arg_10], 200h
 * jz      short loc_140433F4B
 * sti
 * mov     [rbp+0D8h+var_88], rcx
 * bt      [rbp+0D8h+arg_10], 9
 * jnb     loc_140434089
 * lea     r9, [rbp+0D8h+var_158]
 * mov     r8b, byte ptr [rbp+0D8h+arg_8]
 * and     r8b, 1
 * mov     rdx, rcx; BugCheckParameter1
 * mov     ecx, eax; BugCheckParameter2
 * shr     eax, 1
 * and     eax, 9
 * mov     [rbp+0D8h+var_12E], al
 * call    MmAccessFault
 * test    eax, eax
 * jl      short loc_140433FB8
 * cmp     cs:PsWatchEnabled, 0
 * jz      short loc_140433F9D
 * mov     r8, [rbp+0D8h+var_88]
 * mov     rdx, [rbp+0D8h+arg_0]
 * mov     ecx, eax
 * call    PsWatchWorkingSet
 * cmp     cs:KdpOweBreakpoint, 0
 * jz      loc_14043408F
 * mov     rcx, [rbp+0D8h+var_88]
 * call    KdSetOwedBreakpoints
 * jmp     loc_14043408F
 * test    byte ptr [rbp+0D8h+arg_8], 1
 * jz      short loc_140434013
 * cmp     [rbp+0D8h+arg_8], 33h ; '3'
 * jnz     short loc_140434009
 * mov     r9, gs:188h
 * test    byte ptr [r9+3], 4
 * jz      short loc_140433FE4
 * mov     r8, [r9+640h]
 * jmp     short loc_140433FED
 * mov     r8, gs:30h
 * cmp     r8, [rbp+0D8h+var_F0]
 * jz      short loc_140434013
 * mov     ecx, 0C0000102h
 * mov     eax, r8d
 * shr     r8, 20h
 * mov     edx, r8d
 * wrmsr
 * jmp     loc_14043408F
 * mov     rcx, [rbp+0D8h+var_88]
 * shr     rcx, 20h
 * jnz     short loc_14043408F
 * mov     ecx, eax
 * mov     edx, 2
 * cmp     ecx, 0D0000006h
 * jz      short loc_140434063
 * cmp     ecx, 0C0000005h
 * jz      short loc_140434049
 * cmp     ecx, 80000001h
 * jz      short loc_14043404E
 * cmp     ecx, 0C00000FDh
 * jz      short loc_14043404E
 * mov     ecx, 0C0000006h
 * mov     edx, 3
 * mov     r11d, eax
 * jmp     short loc_14043404E
 * mov     ecx, 10000004h
 * mov     r10, [rbp+0D8h+var_88]
 * movzx   r9, [rbp+0D8h+var_12E]
 * mov     r8, [rbp+0D8h+arg_0]
 * call    KiExceptionDispatch
 * mov     rax, cr8
 * mov     r10, [rbp+0D8h+arg_0]
 * movzx   r9, [rbp+0D8h+var_12E]
 * and     eax, 0FFh
 * mov     r8, rax
 * mov     rdx, [rbp+0D8h+var_88]
 * mov     ecx, 0Ah
 * call    KiBugCheckDispatch
 * xor     eax, eax
 * mov     al, 0FFh
 * jmp     short loc_140434067
 * mov     rax, cr8
 * or      eax, eax
 * mov     [rbp+0D8h+var_138], eax
 * jnz     short loc_1404340A3
 * mov     ecx, 1
 * mov     cr8, rcx
 * lea     rcx, [rbp+0D8h+var_158]
 * call    KiCheckForSListAddress
 * mov     ecx, [rbp+0D8h+var_138]
 * or      ecx, ecx
 * jnz     short loc_1404340B7
 * mov     cr8, rcx
 * cli
 * test    byte ptr [rbp+0D8h+arg_8], 1
 * jz      loc_1404343AD
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1404340D1
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1404340FE
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1404340D1
 * test    byte ptr gs:86Ch, 2
 * jz      short loc_140434110
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_140434126
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_14043414B
 * test    byte ptr [rcx+2], 1
 * jz      short loc_14043414B
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr [rbp+0D8h+var_12C]
 * cmp     [rbp+0D8h+var_58], 0
 * jz      short loc_14043415E
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_140434198
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:95A8h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_140434198
 * mov     rcx, gs:95A0h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * movaps  xmm0, [rbp+0D8h+var_E8]
 * movaps  xmm1, [rbp+0D8h+var_D8]
 * movaps  xmm2, [rbp+0D8h+var_C8]
 * movaps  xmm3, [rbp+0D8h+var_B8]
 * movaps  xmm4, [rbp+0D8h+var_A8]
 * movaps  xmm5, [rbp+0D8h+var_98]
 * mov     r11, [rbp+0D8h+var_F8]
 * mov     r10, [rbp+0D8h+var_100]
 * mov     r9, [rbp+0D8h+var_108]
 * mov     r8, [rbp+0D8h+var_110]
 * mov     byte ptr gs:856h, 0
 * movzx   eax, word ptr gs:86Ah
 * cmp     gs:864h, ax
 * jz      short loc_1404341EF
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:860h, 2
 * jnb     short loc_14043420A
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:860h, 5
 * jnb     loc_140434352
 * call    loc_14043432E
 * add     rsp, 8
 * call    loc_140434337
 * add     rsp, 8
 * call    loc_140434220
 * add     rsp, 8
 * call    loc_140434229
 * add     rsp, 8
 * call    loc_140434232
 * add     rsp, 8
 * call    loc_14043423B
 * add     rsp, 8
 * call    loc_140434244
 * add     rsp, 8
 * call    loc_14043424D
 * add     rsp, 8
 * call    loc_140434256
 * add     rsp, 8
 * call    loc_14043425F
 * add     rsp, 8
 * call    loc_140434268
 * add     rsp, 8
 * call    loc_140434271
 * add     rsp, 8
 * call    loc_14043427A
 * add     rsp, 8
 * call    loc_140434283
 * add     rsp, 8
 * call    loc_14043428C
 * add     rsp, 8
 * call    loc_140434295
 * add     rsp, 8
 * call    loc_14043429E
 * add     rsp, 8
 * call    loc_1404342A7
 * add     rsp, 8
 * call    loc_1404342B0
 * add     rsp, 8
 * call    loc_1404342B9
 * add     rsp, 8
 * call    loc_1404342C2
 * add     rsp, 8
 * call    loc_1404342CB
 * add     rsp, 8
 * call    loc_1404342D4
 * add     rsp, 8
 * call    loc_1404342DD
 * add     rsp, 8
 * call    loc_1404342E6
 * add     rsp, 8
 * call    loc_1404342EF
 * add     rsp, 8
 * call    loc_1404342F8
 * add     rsp, 8
 * call    loc_140434301
 * add     rsp, 8
 * call    loc_14043430A
 * add     rsp, 8
 * call    loc_140434313
 * add     rsp, 8
 * call    loc_14043431C
 * add     rsp, 8
 * call    loc_140434325
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140434352
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:860h, 80h
 * jz      short loc_14043436B
 * xor     eax, eax
 * xor     edx, edx
 * mov     ecx, 1
 * div     rcx
 * mov     rdx, [rbp+0D8h+var_118]
 * mov     rcx, [rbp+0D8h+var_120]
 * mov     rax, [rbp+0D8h+var_128]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0D8h+var_s0]
 * add     rsp, 0E8h
 * test    cs:KiKvaShadow, 1
 * jz      short loc_140434396
 * jmp     KiKernelExit
 * test    word ptr gs:860h, 100h
 * jz      short loc_1404343A8
 * verw    [rsp-10h+arg_20]
 * swapgs
 * iretq
 * ldmxcsr [rbp+0D8h+var_12C]
 * movaps  xmm0, [rbp+0D8h+var_E8]
 * movaps  xmm1, [rbp+0D8h+var_D8]
 * movaps  xmm2, [rbp+0D8h+var_C8]
 * movaps  xmm3, [rbp+0D8h+var_B8]
 * movaps  xmm4, [rbp+0D8h+var_A8]
 * movaps  xmm5, [rbp+0D8h+var_98]
 * mov     r11, [rbp+0D8h+var_F8]
 * mov     r10, [rbp+0D8h+var_100]
 * mov     r9, [rbp+0D8h+var_108]
 * mov     r8, [rbp+0D8h+var_110]
 * mov     rdx, [rbp+0D8h+var_118]
 * mov     rcx, [rbp+0D8h+var_120]
 * mov     rax, [rbp+0D8h+var_128]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0D8h+var_s0]
 * add     rsp, 0E8h
 * iretq
 */
