/*
 * XREFs of KiInvalidOpcodeFault
 * Callers:
 *     KiInvalidOpcodeFault
 *     KiInvalidOpcodeFaultShadow
 * Callees:
 *     KiCopyCounters
 *     KiExceptionDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiInitiateUserApc
 *     KiInvalidOpcodeFault
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSaveDebugRegisterState
 *     KiUpdateStibpPairing
 */

/*
 * Hex-Rays decompilation failed for KiInvalidOpcodeFault
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * sub     rsp, 8
 * push    rbp
 * sub     rsp, 158h
 * lea     rbp, [rsp+80h]
 * mov     [rbp+0E8h+var_13D], 1
 * mov     [rbp+0E8h+var_138], rax
 * mov     [rbp+0E8h+var_130], rcx
 * mov     [rbp+0E8h+var_128], rdx
 * mov     [rbp+0E8h+var_120], r8
 * mov     [rbp+0E8h+var_118], r9
 * mov     [rbp+0E8h+var_110], r10
 * mov     [rbp+0E8h+var_108], r11
 * test    [rbp+0E8h+arg_0], 1
 * jnz     short loc_140431C77
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0E8h+var_90], rdx
 * lfence
 * test    word ptr gs:860h, 1
 * jnz     short loc_140431C60
 * lfence
 * jmp     loc_140431EE7
 * movzx   eax, word ptr gs:864h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_140431EE7
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_140431C83
 * swapgs
 * lfence
 * mov     rcx, gs:95A8h
 * test    rcx, rcx
 * jz      short loc_140431CB3
 * rdsspq  rdx
 * mov     r10, gs:95A0h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_140431CB3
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
 * jz      short loc_140431D26
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 8
 * jz      short loc_140431D4E
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 2
 * jz      loc_140431E91
 * call    loc_140431E6D
 * add     rsp, 8
 * call    loc_140431E76
 * add     rsp, 8
 * call    loc_140431D5F
 * add     rsp, 8
 * call    loc_140431D68
 * add     rsp, 8
 * call    loc_140431D71
 * add     rsp, 8
 * call    loc_140431D7A
 * add     rsp, 8
 * call    loc_140431D83
 * add     rsp, 8
 * call    loc_140431D8C
 * add     rsp, 8
 * call    loc_140431D95
 * add     rsp, 8
 * call    loc_140431D9E
 * add     rsp, 8
 * call    loc_140431DA7
 * add     rsp, 8
 * call    loc_140431DB0
 * add     rsp, 8
 * call    loc_140431DB9
 * add     rsp, 8
 * call    loc_140431DC2
 * add     rsp, 8
 * call    loc_140431DCB
 * add     rsp, 8
 * call    loc_140431DD4
 * add     rsp, 8
 * call    loc_140431DDD
 * add     rsp, 8
 * call    loc_140431DE6
 * add     rsp, 8
 * call    loc_140431DEF
 * add     rsp, 8
 * call    loc_140431DF8
 * add     rsp, 8
 * call    loc_140431E01
 * add     rsp, 8
 * call    loc_140431E0A
 * add     rsp, 8
 * call    loc_140431E13
 * add     rsp, 8
 * call    loc_140431E1C
 * add     rsp, 8
 * call    loc_140431E25
 * add     rsp, 8
 * call    loc_140431E2E
 * add     rsp, 8
 * call    loc_140431E37
 * add     rsp, 8
 * call    loc_140431E40
 * add     rsp, 8
 * call    loc_140431E49
 * add     rsp, 8
 * call    loc_140431E52
 * add     rsp, 8
 * call    loc_140431E5B
 * add     rsp, 8
 * call    loc_140431E64
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140431E91
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 200h
 * jz      short loc_140431E9E
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:856h, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_140431ED2
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_140431ED2
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_140431ED2
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0E8h+var_68], 0
 * jz      short loc_140431EE7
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
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_140431F22
 * test    [rbp+0E8h+arg_0], 1
 * jz      short loc_140431F22
 * stac
 * test    [rbp+0E8h+arg_8], 200h
 * jz      short loc_140431F2F
 * sti
 * mov     ecx, 10000002h
 * xor     edx, edx
 * mov     r8, [rbp+0E8h]
 * call    KiExceptionDispatch
 * nop
 * cli
 * test    [rbp+0E8h+arg_0], 1
 * jz      loc_140432239
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_140431F5D
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_140431F8A
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_140431F5D
 * test    byte ptr gs:86Ch, 2
 * jz      short loc_140431F9C
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_140431FB2
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_140431FD7
 * test    byte ptr [rcx+2], 1
 * jz      short loc_140431FD7
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr [rbp+0E8h+var_13C]
 * cmp     [rbp+0E8h+var_68], 0
 * jz      short loc_140431FEA
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_140432024
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:95A8h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_140432024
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
 * jz      short loc_14043207B
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:860h, 2
 * jnb     short loc_140432096
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:860h, 5
 * jnb     loc_1404321DE
 * call    loc_1404321BA
 * add     rsp, 8
 * call    loc_1404321C3
 * add     rsp, 8
 * call    loc_1404320AC
 * add     rsp, 8
 * call    loc_1404320B5
 * add     rsp, 8
 * call    loc_1404320BE
 * add     rsp, 8
 * call    loc_1404320C7
 * add     rsp, 8
 * call    loc_1404320D0
 * add     rsp, 8
 * call    loc_1404320D9
 * add     rsp, 8
 * call    loc_1404320E2
 * add     rsp, 8
 * call    loc_1404320EB
 * add     rsp, 8
 * call    loc_1404320F4
 * add     rsp, 8
 * call    loc_1404320FD
 * add     rsp, 8
 * call    loc_140432106
 * add     rsp, 8
 * call    loc_14043210F
 * add     rsp, 8
 * call    loc_140432118
 * add     rsp, 8
 * call    loc_140432121
 * add     rsp, 8
 * call    loc_14043212A
 * add     rsp, 8
 * call    loc_140432133
 * add     rsp, 8
 * call    loc_14043213C
 * add     rsp, 8
 * call    loc_140432145
 * add     rsp, 8
 * call    loc_14043214E
 * add     rsp, 8
 * call    loc_140432157
 * add     rsp, 8
 * call    loc_140432160
 * add     rsp, 8
 * call    loc_140432169
 * add     rsp, 8
 * call    loc_140432172
 * add     rsp, 8
 * call    loc_14043217B
 * add     rsp, 8
 * call    loc_140432184
 * add     rsp, 8
 * call    loc_14043218D
 * add     rsp, 8
 * call    loc_140432196
 * add     rsp, 8
 * call    loc_14043219F
 * add     rsp, 8
 * call    loc_1404321A8
 * add     rsp, 8
 * call    loc_1404321B1
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_1404321DE
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:860h, 80h
 * jz      short loc_1404321F7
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
 * jz      short loc_140432222
 * jmp     KiKernelExit
 * test    word ptr gs:860h, 100h
 * jz      short loc_140432234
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
