/*
 * XREFs of KiDivideErrorFault
 * Callers:
 *     KiDivideErrorFault
 *     KiDivideErrorFaultShadow
 * Callees:
 *     KiDivideErrorFault
 *     KiExceptionDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiSaveDebugRegisterState
 */

/*
 * Hex-Rays decompilation failed for KiDivideErrorFault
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
 * jnz     short loc_14042FF77
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0E8h+var_90], rdx
 * lfence
 * test    word ptr gs:860h, 1
 * jnz     short loc_14042FF60
 * lfence
 * jmp     loc_1404301E7
 * movzx   eax, word ptr gs:864h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1404301E7
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_14042FF83
 * swapgs
 * lfence
 * mov     rcx, gs:95A8h
 * test    rcx, rcx
 * jz      short loc_14042FFB3
 * rdsspq  rdx
 * mov     r10, gs:95A0h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_14042FFB3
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
 * jz      short loc_140430026
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 8
 * jz      short loc_14043004E
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 2
 * jz      loc_140430191
 * call    loc_14043016D
 * add     rsp, 8
 * call    loc_140430176
 * add     rsp, 8
 * call    loc_14043005F
 * add     rsp, 8
 * call    loc_140430068
 * add     rsp, 8
 * call    loc_140430071
 * add     rsp, 8
 * call    loc_14043007A
 * add     rsp, 8
 * call    loc_140430083
 * add     rsp, 8
 * call    loc_14043008C
 * add     rsp, 8
 * call    loc_140430095
 * add     rsp, 8
 * call    loc_14043009E
 * add     rsp, 8
 * call    loc_1404300A7
 * add     rsp, 8
 * call    loc_1404300B0
 * add     rsp, 8
 * call    loc_1404300B9
 * add     rsp, 8
 * call    loc_1404300C2
 * add     rsp, 8
 * call    loc_1404300CB
 * add     rsp, 8
 * call    loc_1404300D4
 * add     rsp, 8
 * call    loc_1404300DD
 * add     rsp, 8
 * call    loc_1404300E6
 * add     rsp, 8
 * call    loc_1404300EF
 * add     rsp, 8
 * call    loc_1404300F8
 * add     rsp, 8
 * call    loc_140430101
 * add     rsp, 8
 * call    loc_14043010A
 * add     rsp, 8
 * call    loc_140430113
 * add     rsp, 8
 * call    loc_14043011C
 * add     rsp, 8
 * call    loc_140430125
 * add     rsp, 8
 * call    loc_14043012E
 * add     rsp, 8
 * call    loc_140430137
 * add     rsp, 8
 * call    loc_140430140
 * add     rsp, 8
 * call    loc_140430149
 * add     rsp, 8
 * call    loc_140430152
 * add     rsp, 8
 * call    loc_14043015B
 * add     rsp, 8
 * call    loc_140430164
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140430191
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 200h
 * jz      short loc_14043019E
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:856h, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1404301D2
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1404301D2
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1404301D2
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0E8h+var_68], 0
 * jz      short loc_1404301E7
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
 * jz      short loc_140430222
 * test    [rbp+0E8h+arg_0], 1
 * jz      short loc_140430222
 * stac
 * test    [rbp+0E8h+arg_8], 200h
 * jz      short loc_14043022F
 * sti
 * mov     ecx, 10000003h
 * xor     edx, edx
 * mov     r8, [rbp+0E8h]
 * call    KiExceptionDispatch
 * nop
 * retn
 */
