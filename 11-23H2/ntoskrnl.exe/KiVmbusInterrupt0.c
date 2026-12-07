/*
 * XREFs of KiVmbusInterrupt0
 * Callers:
 *     KiVmbusInterrupt0
 *     KiVmbusInterrupt0Shadow
 * Callees:
 *     KeWakeProcessor
 *     KiCheckForSListAddress
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiSaveDebugRegisterState
 *     KiVmbusInterrupt0
 *     KiVmbusInterruptDispatch
 */

/*
 * Hex-Rays decompilation failed for KiVmbusInterrupt0
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * push    1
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
 * jnz     short loc_1404295B6
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+58h], rdx
 * lfence
 * test    word ptr gs:860h, 1
 * jnz     short loc_14042959F
 * lfence
 * jmp     loc_140429826
 * movzx   eax, word ptr gs:864h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_140429826
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1404295C2
 * swapgs
 * lfence
 * mov     rcx, gs:95A8h
 * test    rcx, rcx
 * jz      short loc_1404295F2
 * rdsspq  rdx
 * mov     r10, gs:95A0h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1404295F2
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
 * jz      short loc_140429665
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 8
 * jz      short loc_14042968D
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 2
 * jz      loc_1404297D0
 * call    loc_1404297AC
 * add     rsp, 8
 * call    loc_1404297B5
 * add     rsp, 8
 * call    loc_14042969E
 * add     rsp, 8
 * call    loc_1404296A7
 * add     rsp, 8
 * call    loc_1404296B0
 * add     rsp, 8
 * call    loc_1404296B9
 * add     rsp, 8
 * call    loc_1404296C2
 * add     rsp, 8
 * call    loc_1404296CB
 * add     rsp, 8
 * call    loc_1404296D4
 * add     rsp, 8
 * call    loc_1404296DD
 * add     rsp, 8
 * call    loc_1404296E6
 * add     rsp, 8
 * call    loc_1404296EF
 * add     rsp, 8
 * call    loc_1404296F8
 * add     rsp, 8
 * call    loc_140429701
 * add     rsp, 8
 * call    loc_14042970A
 * add     rsp, 8
 * call    loc_140429713
 * add     rsp, 8
 * call    loc_14042971C
 * add     rsp, 8
 * call    loc_140429725
 * add     rsp, 8
 * call    loc_14042972E
 * add     rsp, 8
 * call    loc_140429737
 * add     rsp, 8
 * call    loc_140429740
 * add     rsp, 8
 * call    loc_140429749
 * add     rsp, 8
 * call    loc_140429752
 * add     rsp, 8
 * call    loc_14042975B
 * add     rsp, 8
 * call    loc_140429764
 * add     rsp, 8
 * call    loc_14042976D
 * add     rsp, 8
 * call    loc_140429776
 * add     rsp, 8
 * call    loc_14042977F
 * add     rsp, 8
 * call    loc_140429788
 * add     rsp, 8
 * call    loc_140429791
 * add     rsp, 8
 * call    loc_14042979A
 * add     rsp, 8
 * call    loc_1404297A3
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_1404297D0
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 200h
 * jz      short loc_1404297DD
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:856h, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_140429811
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_140429811
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_140429811
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     word ptr [rbp+80h], 0
 * jz      short loc_140429826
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
 * jz      short loc_14042985C
 * call    KeWakeProcessor
 * lea     rax, ExpInterlockedPopEntrySListResume
 * cmp     rax, [rbp+0E8h]
 * jnb     short loc_140429885
 * lea     rax, ExpInterlockedPopEntrySListEnd
 * cmp     rax, [rbp+0E8h]
 * jb      short loc_140429885
 * lea     rcx, [rbp-80h]
 * call    KiCheckForSListAddress
 * xor     esi, esi
 * inc     dword ptr gs:82C0h
 * jmp     KiVmbusInterruptDispatch
 */
