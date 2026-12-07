/*
 * XREFs of KiSystemCall32Shadow
 * Callers:
 *     KiSystemCall32Shadow
 * Callees:
 *     KiExceptionDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiSaveDebugRegisterState
 *     KiSystemCall32Shadow
 */

/*
 * Hex-Rays decompilation failed for KiSystemCall32Shadow
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * swapgs
 * mov     gs:0A010h, rsp
 * mov     rsp, gs:0A000h
 * mov     cr3, rsp
 * mov     rsp, gs:0A008h
 * push    2Bh ; '+'
 * push    qword ptr gs:0A010h
 * push    r11
 * push    23h ; '#'
 * push    rcx
 * sub     rsp, 8
 * push    rbp
 * sub     rsp, 158h
 * lea     rbp, [rsp+190h+var_110]
 * mov     byte ptr [rbp-55h], 1
 * mov     [rbp-50h], rax
 * mov     [rbp-48h], rcx
 * mov     [rbp-40h], rdx
 * mov     [rbp-38h], r8
 * mov     [rbp-30h], r9
 * mov     [rbp-28h], r10
 * mov     [rbp-20h], r11
 * test    byte ptr [rbp+0F0h], 1
 * jnz     short loc_140AF9EE7
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+58h], rdx
 * lfence
 * test    word ptr gs:860h, 1
 * jnz     short loc_140AF9ED0
 * lfence
 * jmp     loc_140AFA157
 * movzx   eax, word ptr gs:864h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_140AFA157
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_140AF9EF3
 * swapgs
 * lfence
 * mov     rcx, gs:95A8h
 * test    rcx, rcx
 * jz      short loc_140AF9F23
 * rdsspq  rdx
 * mov     r10, gs:95A0h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_140AF9F23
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
 * jz      short loc_140AF9F96
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 8
 * jz      short loc_140AF9FBE
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 2
 * jz      loc_140AFA101
 * call    loc_140AFA0DD
 * add     rsp, 8
 * call    loc_140AFA0E6
 * add     rsp, 8
 * call    loc_140AF9FCF
 * add     rsp, 8
 * call    loc_140AF9FD8
 * add     rsp, 8
 * call    loc_140AF9FE1
 * add     rsp, 8
 * call    loc_140AF9FEA
 * add     rsp, 8
 * call    loc_140AF9FF3
 * add     rsp, 8
 * call    loc_140AF9FFC
 * add     rsp, 8
 * call    loc_140AFA005
 * add     rsp, 8
 * call    loc_140AFA00E
 * add     rsp, 8
 * call    loc_140AFA017
 * add     rsp, 8
 * call    loc_140AFA020
 * add     rsp, 8
 * call    loc_140AFA029
 * add     rsp, 8
 * call    loc_140AFA032
 * add     rsp, 8
 * call    loc_140AFA03B
 * add     rsp, 8
 * call    loc_140AFA044
 * add     rsp, 8
 * call    loc_140AFA04D
 * add     rsp, 8
 * call    loc_140AFA056
 * add     rsp, 8
 * call    loc_140AFA05F
 * add     rsp, 8
 * call    loc_140AFA068
 * add     rsp, 8
 * call    loc_140AFA071
 * add     rsp, 8
 * call    loc_140AFA07A
 * add     rsp, 8
 * call    loc_140AFA083
 * add     rsp, 8
 * call    loc_140AFA08C
 * add     rsp, 8
 * call    loc_140AFA095
 * add     rsp, 8
 * call    loc_140AFA09E
 * add     rsp, 8
 * call    loc_140AFA0A7
 * add     rsp, 8
 * call    loc_140AFA0B0
 * add     rsp, 8
 * call    loc_140AFA0B9
 * add     rsp, 8
 * call    loc_140AFA0C2
 * add     rsp, 8
 * call    loc_140AFA0CB
 * add     rsp, 8
 * call    loc_140AFA0D4
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140AFA101
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 200h
 * jz      short loc_140AFA10E
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:856h, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_140AFA142
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_140AFA142
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_140AFA142
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     word ptr [rbp+80h], 0
 * jz      short loc_140AFA157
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
 * jz      short loc_140AFA192
 * test    byte ptr [rbp+0F0h], 1
 * jz      short loc_140AFA192
 * stac
 * sub     qword ptr [rbp+0E8h], 2
 * and     dword ptr [rbp+0ECh], 0
 * sti
 * mov     ecx, 0C000001Dh
 * xor     edx, edx
 * mov     r8, [rbp+0E8h]
 * call    KiExceptionDispatch
 * nop
 * retn
 */
