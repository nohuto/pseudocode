/*
 * XREFs of KiOverflowTrap
 * Callers:
 *     KiOverflowTrap
 *     KiOverflowTrapShadow
 * Callees:
 *     KiExceptionDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiOverflowTrap
 *     KiSaveDebugRegisterState
 */

/*
 * Hex-Rays decompilation failed for KiOverflowTrap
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
 * jnz     short loc_1404311F7
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0E8h+var_90], rdx
 * lfence
 * test    word ptr gs:860h, 1
 * jnz     short loc_1404311E0
 * lfence
 * jmp     loc_140431467
 * movzx   eax, word ptr gs:864h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_140431467
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_140431203
 * swapgs
 * lfence
 * mov     rcx, gs:95A8h
 * test    rcx, rcx
 * jz      short loc_140431233
 * rdsspq  rdx
 * mov     r10, gs:95A0h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_140431233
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
 * jz      short loc_1404312A6
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 8
 * jz      short loc_1404312CE
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 2
 * jz      loc_140431411
 * call    loc_1404313ED
 * add     rsp, 8
 * call    loc_1404313F6
 * add     rsp, 8
 * call    loc_1404312DF
 * add     rsp, 8
 * call    loc_1404312E8
 * add     rsp, 8
 * call    loc_1404312F1
 * add     rsp, 8
 * call    loc_1404312FA
 * add     rsp, 8
 * call    loc_140431303
 * add     rsp, 8
 * call    loc_14043130C
 * add     rsp, 8
 * call    loc_140431315
 * add     rsp, 8
 * call    loc_14043131E
 * add     rsp, 8
 * call    loc_140431327
 * add     rsp, 8
 * call    loc_140431330
 * add     rsp, 8
 * call    loc_140431339
 * add     rsp, 8
 * call    loc_140431342
 * add     rsp, 8
 * call    loc_14043134B
 * add     rsp, 8
 * call    loc_140431354
 * add     rsp, 8
 * call    loc_14043135D
 * add     rsp, 8
 * call    loc_140431366
 * add     rsp, 8
 * call    loc_14043136F
 * add     rsp, 8
 * call    loc_140431378
 * add     rsp, 8
 * call    loc_140431381
 * add     rsp, 8
 * call    loc_14043138A
 * add     rsp, 8
 * call    loc_140431393
 * add     rsp, 8
 * call    loc_14043139C
 * add     rsp, 8
 * call    loc_1404313A5
 * add     rsp, 8
 * call    loc_1404313AE
 * add     rsp, 8
 * call    loc_1404313B7
 * add     rsp, 8
 * call    loc_1404313C0
 * add     rsp, 8
 * call    loc_1404313C9
 * add     rsp, 8
 * call    loc_1404313D2
 * add     rsp, 8
 * call    loc_1404313DB
 * add     rsp, 8
 * call    loc_1404313E4
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140431411
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 200h
 * jz      short loc_14043141E
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:856h, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_140431452
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_140431452
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_140431452
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0E8h+var_68], 0
 * jz      short loc_140431467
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
 * jz      short loc_1404314A2
 * test    [rbp+0E8h+arg_0], 1
 * jz      short loc_1404314A2
 * stac
 * test    [rbp+0E8h+arg_8], 200h
 * jz      short loc_1404314AF
 * sti
 * mov     ecx, 0C0000095h
 * xor     edx, edx
 * mov     r8, [rbp+0E8h]
 * dec     r8
 * call    KiExceptionDispatch
 * nop
 * retn
 */
