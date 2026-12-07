/*
 * XREFs of KiRaiseSecurityCheckFailure
 * Callers:
 *     KiRaiseSecurityCheckFailure
 *     KiRaiseSecurityCheckFailureShadow
 * Callees:
 *     KiFastFailDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiRaiseSecurityCheckFailure
 *     KiSaveDebugRegisterState
 */

/*
 * Hex-Rays decompilation failed for KiRaiseSecurityCheckFailure
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * sub     qword ptr [rsp+0], 2
 * cmp     [rsp+arg_0], 23h ; '#'
 * jnz     short loc_140436B92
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
 * jnz     short loc_140436C09
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+58h], rdx
 * lfence
 * test    word ptr gs:860h, 1
 * jnz     short loc_140436BF2
 * lfence
 * jmp     loc_140436E79
 * movzx   eax, word ptr gs:864h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_140436E79
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_140436C15
 * swapgs
 * lfence
 * mov     rcx, gs:95A8h
 * test    rcx, rcx
 * jz      short loc_140436C45
 * rdsspq  rdx
 * mov     r10, gs:95A0h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_140436C45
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
 * jz      short loc_140436CB8
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 8
 * jz      short loc_140436CE0
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 2
 * jz      loc_140436E23
 * call    loc_140436DFF
 * add     rsp, 8
 * call    loc_140436E08
 * add     rsp, 8
 * call    loc_140436CF1
 * add     rsp, 8
 * call    loc_140436CFA
 * add     rsp, 8
 * call    loc_140436D03
 * add     rsp, 8
 * call    loc_140436D0C
 * add     rsp, 8
 * call    loc_140436D15
 * add     rsp, 8
 * call    loc_140436D1E
 * add     rsp, 8
 * call    loc_140436D27
 * add     rsp, 8
 * call    loc_140436D30
 * add     rsp, 8
 * call    loc_140436D39
 * add     rsp, 8
 * call    loc_140436D42
 * add     rsp, 8
 * call    loc_140436D4B
 * add     rsp, 8
 * call    loc_140436D54
 * add     rsp, 8
 * call    loc_140436D5D
 * add     rsp, 8
 * call    loc_140436D66
 * add     rsp, 8
 * call    loc_140436D6F
 * add     rsp, 8
 * call    loc_140436D78
 * add     rsp, 8
 * call    loc_140436D81
 * add     rsp, 8
 * call    loc_140436D8A
 * add     rsp, 8
 * call    loc_140436D93
 * add     rsp, 8
 * call    loc_140436D9C
 * add     rsp, 8
 * call    loc_140436DA5
 * add     rsp, 8
 * call    loc_140436DAE
 * add     rsp, 8
 * call    loc_140436DB7
 * add     rsp, 8
 * call    loc_140436DC0
 * add     rsp, 8
 * call    loc_140436DC9
 * add     rsp, 8
 * call    loc_140436DD2
 * add     rsp, 8
 * call    loc_140436DDB
 * add     rsp, 8
 * call    loc_140436DE4
 * add     rsp, 8
 * call    loc_140436DED
 * add     rsp, 8
 * call    loc_140436DF6
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140436E23
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 200h
 * jz      short loc_140436E30
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:856h, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_140436E64
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_140436E64
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_140436E64
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     word ptr [rbp+80h], 0
 * jz      short loc_140436E79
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
 * jz      short loc_140436EB4
 * test    byte ptr [rbp+0F0h], 1
 * jz      short loc_140436EB4
 * stac
 * test    dword ptr [rbp+0F8h], 200h
 * jz      short loc_140436EC1
 * sti
 * mov     r9, [rbp-48h]
 * mov     ecx, 0C0000409h
 * mov     edx, 1
 * mov     r8, [rbp+0E8h]
 * call    KiFastFailDispatch
 * nop
 * retn
 */
