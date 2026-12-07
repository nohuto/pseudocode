/*
 * XREFs of KiDebugServiceTrap
 * Callers:
 *     KiDebugServiceTrap
 *     KiDebugServiceTrapShadow
 * Callees:
 *     KiDebugServiceTrap
 *     KiExceptionDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiSaveDebugRegisterState
 */

/*
 * Hex-Rays decompilation failed for KiDebugServiceTrap
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * inc     qword ptr [rsp+0]
 * cmp     [rsp+arg_0], 23h ; '#'
 * jnz     short loc_140437291
 * and     dword ptr [rsp+4], 0
 * sub     rsp, 8
 * push    rbp
 * sub     rsp, 158h
 * lea     rbp, [rsp+168h+var_E8]
 * mov     byte ptr [rbp-55h], 1
 * mov     [rbp-50h], rax
 * mov     [rbp-48h], rcx
 * mov     [rbp-40h], rdx
 * mov     [rbp-38h], r8
 * mov     [rbp-30h], r9
 * mov     [rbp-28h], r10
 * mov     [rbp-20h], r11
 * test    byte ptr [rbp+0F0h], 1
 * jnz     short loc_140437308
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+58h], rdx
 * lfence
 * test    word ptr gs:860h, 1
 * jnz     short loc_1404372F1
 * lfence
 * jmp     loc_140437578
 * movzx   eax, word ptr gs:864h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_140437578
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_140437314
 * swapgs
 * lfence
 * mov     rcx, gs:95A8h
 * test    rcx, rcx
 * jz      short loc_140437344
 * rdsspq  rdx
 * mov     r10, gs:95A0h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_140437344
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
 * jz      short loc_1404373B7
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 8
 * jz      short loc_1404373DF
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 2
 * jz      loc_140437522
 * call    loc_1404374FE
 * add     rsp, 8
 * call    loc_140437507
 * add     rsp, 8
 * call    loc_1404373F0
 * add     rsp, 8
 * call    loc_1404373F9
 * add     rsp, 8
 * call    loc_140437402
 * add     rsp, 8
 * call    loc_14043740B
 * add     rsp, 8
 * call    loc_140437414
 * add     rsp, 8
 * call    loc_14043741D
 * add     rsp, 8
 * call    loc_140437426
 * add     rsp, 8
 * call    loc_14043742F
 * add     rsp, 8
 * call    loc_140437438
 * add     rsp, 8
 * call    loc_140437441
 * add     rsp, 8
 * call    loc_14043744A
 * add     rsp, 8
 * call    loc_140437453
 * add     rsp, 8
 * call    loc_14043745C
 * add     rsp, 8
 * call    loc_140437465
 * add     rsp, 8
 * call    loc_14043746E
 * add     rsp, 8
 * call    loc_140437477
 * add     rsp, 8
 * call    loc_140437480
 * add     rsp, 8
 * call    loc_140437489
 * add     rsp, 8
 * call    loc_140437492
 * add     rsp, 8
 * call    loc_14043749B
 * add     rsp, 8
 * call    loc_1404374A4
 * add     rsp, 8
 * call    loc_1404374AD
 * add     rsp, 8
 * call    loc_1404374B6
 * add     rsp, 8
 * call    loc_1404374BF
 * add     rsp, 8
 * call    loc_1404374C8
 * add     rsp, 8
 * call    loc_1404374D1
 * add     rsp, 8
 * call    loc_1404374DA
 * add     rsp, 8
 * call    loc_1404374E3
 * add     rsp, 8
 * call    loc_1404374EC
 * add     rsp, 8
 * call    loc_1404374F5
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140437522
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 200h
 * jz      short loc_14043752F
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:856h, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_140437563
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_140437563
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_140437563
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     word ptr [rbp+80h], 0
 * jz      short loc_140437578
 * call    KiSaveDebugRegisterState
 * cld
 * stmxcsr dword ptr [rbp-54h]
 * ldmxcsr dword ptr gs:180h
 * movaps  xmmword ptr [rbp-10h], xmm0
 * movaps  xmmword ptr [rbp+0], xmm1
 * movaps  xmmword ptr [rbp+10h], xmm2
 * movaps  xmmword ptr [rbp+20h], xmm3
 * movaps  xmmword ptr [rbp+30h], xmm4
 * movaps  xmmword ptr [rbp+40h], xmm5
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1404375B3
 * test    byte ptr [rbp+0F0h], 1
 * jz      short loc_1404375B3
 * stac
 * test    dword ptr [rbp+0F8h], 200h
 * jz      short loc_1404375C0
 * sti
 * mov     ecx, 80000003h
 * mov     edx, 1
 * mov     r9, [rbp-50h]
 * mov     r8, [rbp+0E8h]
 * call    KiExceptionDispatch
 * nop
 * retn
 */
