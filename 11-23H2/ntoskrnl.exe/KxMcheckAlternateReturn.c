/*
 * XREFs of KxMcheckAlternateReturn
 * Callers:
 *     KxMcheckAlternateReturn
 *     KxMcheckAlternateReturnShadow
 * Callees:
 *     KiCopyCounters
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiMcheckAlternateReturn
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSaveDebugRegisterState
 *     KiUpdateStibpPairing
 *     KxMcheckAlternateReturn
 */

/*
 * Hex-Rays decompilation failed for KxMcheckAlternateReturn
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
 * jnz     short loc_140435337
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0E8h+var_90], rdx
 * lfence
 * test    word ptr gs:860h, 1
 * jnz     short loc_140435320
 * lfence
 * jmp     loc_1404355A7
 * movzx   eax, word ptr gs:864h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1404355A7
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_140435343
 * swapgs
 * lfence
 * mov     rcx, gs:95A8h
 * test    rcx, rcx
 * jz      short loc_140435373
 * rdsspq  rdx
 * mov     r10, gs:95A0h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_140435373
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
 * jz      short loc_1404353E6
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 8
 * jz      short loc_14043540E
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 2
 * jz      loc_140435551
 * call    loc_14043552D
 * add     rsp, 8
 * call    loc_140435536
 * add     rsp, 8
 * call    loc_14043541F
 * add     rsp, 8
 * call    loc_140435428
 * add     rsp, 8
 * call    loc_140435431
 * add     rsp, 8
 * call    loc_14043543A
 * add     rsp, 8
 * call    loc_140435443
 * add     rsp, 8
 * call    loc_14043544C
 * add     rsp, 8
 * call    loc_140435455
 * add     rsp, 8
 * call    loc_14043545E
 * add     rsp, 8
 * call    loc_140435467
 * add     rsp, 8
 * call    loc_140435470
 * add     rsp, 8
 * call    loc_140435479
 * add     rsp, 8
 * call    loc_140435482
 * add     rsp, 8
 * call    loc_14043548B
 * add     rsp, 8
 * call    loc_140435494
 * add     rsp, 8
 * call    loc_14043549D
 * add     rsp, 8
 * call    loc_1404354A6
 * add     rsp, 8
 * call    loc_1404354AF
 * add     rsp, 8
 * call    loc_1404354B8
 * add     rsp, 8
 * call    loc_1404354C1
 * add     rsp, 8
 * call    loc_1404354CA
 * add     rsp, 8
 * call    loc_1404354D3
 * add     rsp, 8
 * call    loc_1404354DC
 * add     rsp, 8
 * call    loc_1404354E5
 * add     rsp, 8
 * call    loc_1404354EE
 * add     rsp, 8
 * call    loc_1404354F7
 * add     rsp, 8
 * call    loc_140435500
 * add     rsp, 8
 * call    loc_140435509
 * add     rsp, 8
 * call    loc_140435512
 * add     rsp, 8
 * call    loc_14043551B
 * add     rsp, 8
 * call    loc_140435524
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140435551
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 200h
 * jz      short loc_14043555E
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:856h, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_140435592
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_140435592
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_140435592
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0E8h+var_68], 0
 * jz      short loc_1404355A7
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
 * jz      short loc_1404355E2
 * test    [rbp+0E8h+arg_0], 1
 * jz      short loc_1404355E2
 * stac
 * sub     rsp, 30h
 * bt      [rbp+0E8h+arg_8], 9
 * jnb     short loc_1404355F1
 * sti
 * lea     rcx, [rsp+198h+var_178]
 * call    KiMcheckAlternateReturn
 * cli
 * test    [rbp+0E8h+arg_0], 1
 * jz      loc_1404358F1
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_140435615
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_140435642
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_140435615
 * test    byte ptr gs:86Ch, 2
 * jz      short loc_140435654
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_14043566A
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_14043568F
 * test    byte ptr [rcx+2], 1
 * jz      short loc_14043568F
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr [rbp+0E8h+var_13C]
 * cmp     [rbp+0E8h+var_68], 0
 * jz      short loc_1404356A2
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1404356DC
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:95A8h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1404356DC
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
 * jz      short loc_140435733
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:860h, 2
 * jnb     short loc_14043574E
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:860h, 5
 * jnb     loc_140435896
 * call    loc_140435872
 * add     rsp, 8
 * call    loc_14043587B
 * add     rsp, 8
 * call    loc_140435764
 * add     rsp, 8
 * call    loc_14043576D
 * add     rsp, 8
 * call    loc_140435776
 * add     rsp, 8
 * call    loc_14043577F
 * add     rsp, 8
 * call    loc_140435788
 * add     rsp, 8
 * call    loc_140435791
 * add     rsp, 8
 * call    loc_14043579A
 * add     rsp, 8
 * call    loc_1404357A3
 * add     rsp, 8
 * call    loc_1404357AC
 * add     rsp, 8
 * call    loc_1404357B5
 * add     rsp, 8
 * call    loc_1404357BE
 * add     rsp, 8
 * call    loc_1404357C7
 * add     rsp, 8
 * call    loc_1404357D0
 * add     rsp, 8
 * call    loc_1404357D9
 * add     rsp, 8
 * call    loc_1404357E2
 * add     rsp, 8
 * call    loc_1404357EB
 * add     rsp, 8
 * call    loc_1404357F4
 * add     rsp, 8
 * call    loc_1404357FD
 * add     rsp, 8
 * call    loc_140435806
 * add     rsp, 8
 * call    loc_14043580F
 * add     rsp, 8
 * call    loc_140435818
 * add     rsp, 8
 * call    loc_140435821
 * add     rsp, 8
 * call    loc_14043582A
 * add     rsp, 8
 * call    loc_140435833
 * add     rsp, 8
 * call    loc_14043583C
 * add     rsp, 8
 * call    loc_140435845
 * add     rsp, 8
 * call    loc_14043584E
 * add     rsp, 8
 * call    loc_140435857
 * add     rsp, 8
 * call    loc_140435860
 * add     rsp, 8
 * call    loc_140435869
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140435896
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:860h, 80h
 * jz      short loc_1404358AF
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
 * jz      short loc_1404358DA
 * jmp     KiKernelExit
 * test    word ptr gs:860h, 100h
 * jz      short loc_1404358EC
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
