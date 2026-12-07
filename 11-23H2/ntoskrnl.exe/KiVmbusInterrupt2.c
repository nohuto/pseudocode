/*
 * XREFs of KiVmbusInterrupt2
 * Callers:
 *     KiVmbusInterrupt2
 *     KiVmbusInterrupt2Shadow
 * Callees:
 *     KeWakeProcessor
 *     KiCheckForSListAddress
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiSaveDebugRegisterState
 *     KiVmbusInterrupt2
 *     KiVmbusInterruptDispatch
 */

/*
 * Hex-Rays decompilation failed for KiVmbusInterrupt2
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * push    3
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
 * jnz     short loc_140429C76
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+58h], rdx
 * lfence
 * test    word ptr gs:860h, 1
 * jnz     short loc_140429C5F
 * lfence
 * jmp     loc_140429EE6
 * movzx   eax, word ptr gs:864h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_140429EE6
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_140429C82
 * swapgs
 * lfence
 * mov     rcx, gs:95A8h
 * test    rcx, rcx
 * jz      short loc_140429CB2
 * rdsspq  rdx
 * mov     r10, gs:95A0h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_140429CB2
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
 * jz      short loc_140429D25
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 8
 * jz      short loc_140429D4D
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 2
 * jz      loc_140429E90
 * call    loc_140429E6C
 * add     rsp, 8
 * call    loc_140429E75
 * add     rsp, 8
 * call    loc_140429D5E
 * add     rsp, 8
 * call    loc_140429D67
 * add     rsp, 8
 * call    loc_140429D70
 * add     rsp, 8
 * call    loc_140429D79
 * add     rsp, 8
 * call    loc_140429D82
 * add     rsp, 8
 * call    loc_140429D8B
 * add     rsp, 8
 * call    loc_140429D94
 * add     rsp, 8
 * call    loc_140429D9D
 * add     rsp, 8
 * call    loc_140429DA6
 * add     rsp, 8
 * call    loc_140429DAF
 * add     rsp, 8
 * call    loc_140429DB8
 * add     rsp, 8
 * call    loc_140429DC1
 * add     rsp, 8
 * call    loc_140429DCA
 * add     rsp, 8
 * call    loc_140429DD3
 * add     rsp, 8
 * call    loc_140429DDC
 * add     rsp, 8
 * call    loc_140429DE5
 * add     rsp, 8
 * call    loc_140429DEE
 * add     rsp, 8
 * call    loc_140429DF7
 * add     rsp, 8
 * call    loc_140429E00
 * add     rsp, 8
 * call    loc_140429E09
 * add     rsp, 8
 * call    loc_140429E12
 * add     rsp, 8
 * call    loc_140429E1B
 * add     rsp, 8
 * call    loc_140429E24
 * add     rsp, 8
 * call    loc_140429E2D
 * add     rsp, 8
 * call    loc_140429E36
 * add     rsp, 8
 * call    loc_140429E3F
 * add     rsp, 8
 * call    loc_140429E48
 * add     rsp, 8
 * call    loc_140429E51
 * add     rsp, 8
 * call    loc_140429E5A
 * add     rsp, 8
 * call    loc_140429E63
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140429E90
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 200h
 * jz      short loc_140429E9D
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:856h, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_140429ED1
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_140429ED1
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_140429ED1
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     word ptr [rbp+80h], 0
 * jz      short loc_140429EE6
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
 * jz      short loc_140429F1C
 * call    KeWakeProcessor
 * lea     rax, ExpInterlockedPopEntrySListResume
 * cmp     rax, [rbp+0E8h]
 * jnb     short loc_140429F45
 * lea     rax, ExpInterlockedPopEntrySListEnd
 * cmp     rax, [rbp+0E8h]
 * jb      short loc_140429F45
 * lea     rcx, [rbp-80h]
 * call    KiCheckForSListAddress
 * xor     esi, esi
 * inc     dword ptr gs:82C0h
 * jmp     KiVmbusInterruptDispatch
 */
