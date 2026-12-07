/*
 * XREFs of KiHvInterrupt
 * Callers:
 *     KiHvInterrupt
 *     KiHvInterruptShadow
 * Callees:
 *     KeWakeProcessor
 *     KiCheckForSListAddress
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiHvInterrupt
 *     KiHvInterruptDispatch
 *     KiSaveDebugRegisterState
 */

/*
 * Hex-Rays decompilation failed for KiHvInterrupt
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * push    0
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
 * jnz     short loc_140429256
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+58h], rdx
 * lfence
 * test    word ptr gs:860h, 1
 * jnz     short loc_14042923F
 * lfence
 * jmp     loc_1404294C6
 * movzx   eax, word ptr gs:864h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1404294C6
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_140429262
 * swapgs
 * lfence
 * mov     rcx, gs:95A8h
 * test    rcx, rcx
 * jz      short loc_140429292
 * rdsspq  rdx
 * mov     r10, gs:95A0h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_140429292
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
 * jz      short loc_140429305
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 8
 * jz      short loc_14042932D
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 2
 * jz      loc_140429470
 * call    loc_14042944C
 * add     rsp, 8
 * call    loc_140429455
 * add     rsp, 8
 * call    loc_14042933E
 * add     rsp, 8
 * call    loc_140429347
 * add     rsp, 8
 * call    loc_140429350
 * add     rsp, 8
 * call    loc_140429359
 * add     rsp, 8
 * call    loc_140429362
 * add     rsp, 8
 * call    loc_14042936B
 * add     rsp, 8
 * call    loc_140429374
 * add     rsp, 8
 * call    loc_14042937D
 * add     rsp, 8
 * call    loc_140429386
 * add     rsp, 8
 * call    loc_14042938F
 * add     rsp, 8
 * call    loc_140429398
 * add     rsp, 8
 * call    loc_1404293A1
 * add     rsp, 8
 * call    loc_1404293AA
 * add     rsp, 8
 * call    loc_1404293B3
 * add     rsp, 8
 * call    loc_1404293BC
 * add     rsp, 8
 * call    loc_1404293C5
 * add     rsp, 8
 * call    loc_1404293CE
 * add     rsp, 8
 * call    loc_1404293D7
 * add     rsp, 8
 * call    loc_1404293E0
 * add     rsp, 8
 * call    loc_1404293E9
 * add     rsp, 8
 * call    loc_1404293F2
 * add     rsp, 8
 * call    loc_1404293FB
 * add     rsp, 8
 * call    loc_140429404
 * add     rsp, 8
 * call    loc_14042940D
 * add     rsp, 8
 * call    loc_140429416
 * add     rsp, 8
 * call    loc_14042941F
 * add     rsp, 8
 * call    loc_140429428
 * add     rsp, 8
 * call    loc_140429431
 * add     rsp, 8
 * call    loc_14042943A
 * add     rsp, 8
 * call    loc_140429443
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140429470
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 200h
 * jz      short loc_14042947D
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:856h, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1404294B1
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1404294B1
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1404294B1
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     word ptr [rbp+80h], 0
 * jz      short loc_1404294C6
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
 * jz      short loc_1404294FC
 * call    KeWakeProcessor
 * lea     rax, ExpInterlockedPopEntrySListResume
 * cmp     rax, [rbp+0E8h]
 * jnb     short loc_140429525
 * lea     rax, ExpInterlockedPopEntrySListEnd
 * cmp     rax, [rbp+0E8h]
 * jb      short loc_140429525
 * lea     rcx, [rbp-80h]
 * call    KiCheckForSListAddress
 * xor     esi, esi
 * inc     dword ptr gs:82C0h
 * jmp     KiHvInterruptDispatch
 */
