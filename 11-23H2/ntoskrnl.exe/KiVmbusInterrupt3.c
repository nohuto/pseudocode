/*
 * XREFs of KiVmbusInterrupt3
 * Callers:
 *     KiVmbusInterrupt3
 *     KiVmbusInterrupt3Shadow
 * Callees:
 *     KeWakeProcessor
 *     KiCheckForSListAddress
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiSaveDebugRegisterState
 *     KiVmbusInterrupt3
 *     KiVmbusInterruptDispatch
 */

/*
 * Hex-Rays decompilation failed for KiVmbusInterrupt3
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * push    4
 * push    rbp
 * push    rsi
 * sub     rsp, 150h
 * lea     rbp, [rsp+168h+var_E8]
 * mov     byte ptr [rbp-55h], 0
 * mov     [rbp-50h], rax
 * mov     [rbp-48h], rcx
 * mov     [rbp-40h], rdx
 * mov     [rbp-38h], r8
 * mov     [rbp-30h], r9
 * mov     [rbp-28h], r10
 * mov     [rbp-20h], r11
 * test    byte ptr [rbp+0F0h], 1
 * jnz     short loc_140429FD6
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+58h], rdx
 * lfence
 * test    word ptr gs:860h, 1
 * jnz     short loc_140429FBF
 * lfence
 * jmp     loc_14042A246
 * movzx   eax, word ptr gs:864h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_14042A246
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_140429FE2
 * swapgs
 * lfence
 * mov     rcx, gs:95A8h
 * test    rcx, rcx
 * jz      short loc_14042A012
 * rdsspq  rdx
 * mov     r10, gs:95A0h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_14042A012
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
 * jz      short loc_14042A085
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 8
 * jz      short loc_14042A0AD
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 2
 * jz      loc_14042A1F0
 * call    loc_14042A1CC
 * add     rsp, 8
 * call    loc_14042A1D5
 * add     rsp, 8
 * call    loc_14042A0BE
 * add     rsp, 8
 * call    loc_14042A0C7
 * add     rsp, 8
 * call    loc_14042A0D0
 * add     rsp, 8
 * call    loc_14042A0D9
 * add     rsp, 8
 * call    loc_14042A0E2
 * add     rsp, 8
 * call    loc_14042A0EB
 * add     rsp, 8
 * call    loc_14042A0F4
 * add     rsp, 8
 * call    loc_14042A0FD
 * add     rsp, 8
 * call    loc_14042A106
 * add     rsp, 8
 * call    loc_14042A10F
 * add     rsp, 8
 * call    loc_14042A118
 * add     rsp, 8
 * call    loc_14042A121
 * add     rsp, 8
 * call    loc_14042A12A
 * add     rsp, 8
 * call    loc_14042A133
 * add     rsp, 8
 * call    loc_14042A13C
 * add     rsp, 8
 * call    loc_14042A145
 * add     rsp, 8
 * call    loc_14042A14E
 * add     rsp, 8
 * call    loc_14042A157
 * add     rsp, 8
 * call    loc_14042A160
 * add     rsp, 8
 * call    loc_14042A169
 * add     rsp, 8
 * call    loc_14042A172
 * add     rsp, 8
 * call    loc_14042A17B
 * add     rsp, 8
 * call    loc_14042A184
 * add     rsp, 8
 * call    loc_14042A18D
 * add     rsp, 8
 * call    loc_14042A196
 * add     rsp, 8
 * call    loc_14042A19F
 * add     rsp, 8
 * call    loc_14042A1A8
 * add     rsp, 8
 * call    loc_14042A1B1
 * add     rsp, 8
 * call    loc_14042A1BA
 * add     rsp, 8
 * call    loc_14042A1C3
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_14042A1F0
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 200h
 * jz      short loc_14042A1FD
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:856h, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_14042A231
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_14042A231
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_14042A231
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     word ptr [rbp+80h], 0
 * jz      short loc_14042A246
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
 * cmp     byte ptr gs:82DAh, 0
 * jz      short loc_14042A27C
 * call    KeWakeProcessor
 * lea     rax, ExpInterlockedPopEntrySListResume
 * cmp     rax, [rbp+0E8h]
 * jnb     short loc_14042A2A5
 * lea     rax, ExpInterlockedPopEntrySListEnd
 * cmp     rax, [rbp+0E8h]
 * jb      short loc_14042A2A5
 * lea     rcx, [rbp-80h]
 * call    KiCheckForSListAddress
 * xor     esi, esi
 * inc     dword ptr gs:82C0h
 * jmp     KiVmbusInterruptDispatch
 */
