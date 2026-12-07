/*
 * XREFs of KiVmbusInterrupt1
 * Callers:
 *     KiVmbusInterrupt1
 *     KiVmbusInterrupt1Shadow
 * Callees:
 *     KeWakeProcessor
 *     KiCheckForSListAddress
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiSaveDebugRegisterState
 *     KiVmbusInterrupt1
 *     KiVmbusInterruptDispatch
 */

/*
 * Hex-Rays decompilation failed for KiVmbusInterrupt1
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * push    2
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
 * jnz     short loc_140429916
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+58h], rdx
 * lfence
 * test    word ptr gs:860h, 1
 * jnz     short loc_1404298FF
 * lfence
 * jmp     loc_140429B86
 * movzx   eax, word ptr gs:864h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_140429B86
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_140429922
 * swapgs
 * lfence
 * mov     rcx, gs:95A8h
 * test    rcx, rcx
 * jz      short loc_140429952
 * rdsspq  rdx
 * mov     r10, gs:95A0h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_140429952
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
 * jz      short loc_1404299C5
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 8
 * jz      short loc_1404299ED
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 2
 * jz      loc_140429B30
 * call    loc_140429B0C
 * add     rsp, 8
 * call    loc_140429B15
 * add     rsp, 8
 * call    loc_1404299FE
 * add     rsp, 8
 * call    loc_140429A07
 * add     rsp, 8
 * call    loc_140429A10
 * add     rsp, 8
 * call    loc_140429A19
 * add     rsp, 8
 * call    loc_140429A22
 * add     rsp, 8
 * call    loc_140429A2B
 * add     rsp, 8
 * call    loc_140429A34
 * add     rsp, 8
 * call    loc_140429A3D
 * add     rsp, 8
 * call    loc_140429A46
 * add     rsp, 8
 * call    loc_140429A4F
 * add     rsp, 8
 * call    loc_140429A58
 * add     rsp, 8
 * call    loc_140429A61
 * add     rsp, 8
 * call    loc_140429A6A
 * add     rsp, 8
 * call    loc_140429A73
 * add     rsp, 8
 * call    loc_140429A7C
 * add     rsp, 8
 * call    loc_140429A85
 * add     rsp, 8
 * call    loc_140429A8E
 * add     rsp, 8
 * call    loc_140429A97
 * add     rsp, 8
 * call    loc_140429AA0
 * add     rsp, 8
 * call    loc_140429AA9
 * add     rsp, 8
 * call    loc_140429AB2
 * add     rsp, 8
 * call    loc_140429ABB
 * add     rsp, 8
 * call    loc_140429AC4
 * add     rsp, 8
 * call    loc_140429ACD
 * add     rsp, 8
 * call    loc_140429AD6
 * add     rsp, 8
 * call    loc_140429ADF
 * add     rsp, 8
 * call    loc_140429AE8
 * add     rsp, 8
 * call    loc_140429AF1
 * add     rsp, 8
 * call    loc_140429AFA
 * add     rsp, 8
 * call    loc_140429B03
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140429B30
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 200h
 * jz      short loc_140429B3D
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:856h, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_140429B71
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_140429B71
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_140429B71
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     word ptr [rbp+80h], 0
 * jz      short loc_140429B86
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
 * jz      short loc_140429BBC
 * call    KeWakeProcessor
 * lea     rax, ExpInterlockedPopEntrySListResume
 * cmp     rax, [rbp+0E8h]
 * jnb     short loc_140429BE5
 * lea     rax, ExpInterlockedPopEntrySListEnd
 * cmp     rax, [rbp+0E8h]
 * jb      short loc_140429BE5
 * lea     rcx, [rbp-80h]
 * call    KiCheckForSListAddress
 * xor     esi, esi
 * inc     dword ptr gs:82C0h
 * jmp     KiVmbusInterruptDispatch
 */
