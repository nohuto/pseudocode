/*
 * XREFs of KiStackFault
 * Callers:
 *     KiStackFault
 *     KiStackFaultShadow
 * Callees:
 *     KiExceptionDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiSaveDebugRegisterState
 *     KiStackFault
 */

/*
 * Hex-Rays decompilation failed for KiStackFault
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * push    rbp
 * sub     rsp, 158h
 * lea     rbp, [rsp+80h]
 * mov     [rbp+0D8h+var_12D], 1
 * mov     [rbp+0D8h+var_128], rax
 * mov     [rbp+0D8h+var_120], rcx
 * mov     [rbp+0D8h+var_118], rdx
 * mov     [rbp+0D8h+var_110], r8
 * mov     [rbp+0D8h+var_108], r9
 * mov     [rbp+0D8h+var_100], r10
 * mov     [rbp+0D8h+var_F8], r11
 * test    [rbp+0D8h+arg_8], 1
 * jnz     short loc_140433573
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0D8h+var_80], rdx
 * lfence
 * test    word ptr gs:860h, 1
 * jnz     short loc_14043355C
 * lfence
 * jmp     loc_1404337E3
 * movzx   eax, word ptr gs:864h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1404337E3
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_14043357F
 * swapgs
 * lfence
 * mov     rcx, gs:95A8h
 * test    rcx, rcx
 * jz      short loc_1404335AF
 * rdsspq  rdx
 * mov     r10, gs:95A0h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1404335AF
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
 * jz      short loc_140433622
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 8
 * jz      short loc_14043364A
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 2
 * jz      loc_14043378D
 * call    loc_140433769
 * add     rsp, 8
 * call    loc_140433772
 * add     rsp, 8
 * call    loc_14043365B
 * add     rsp, 8
 * call    loc_140433664
 * add     rsp, 8
 * call    loc_14043366D
 * add     rsp, 8
 * call    loc_140433676
 * add     rsp, 8
 * call    loc_14043367F
 * add     rsp, 8
 * call    loc_140433688
 * add     rsp, 8
 * call    loc_140433691
 * add     rsp, 8
 * call    loc_14043369A
 * add     rsp, 8
 * call    loc_1404336A3
 * add     rsp, 8
 * call    loc_1404336AC
 * add     rsp, 8
 * call    loc_1404336B5
 * add     rsp, 8
 * call    loc_1404336BE
 * add     rsp, 8
 * call    loc_1404336C7
 * add     rsp, 8
 * call    loc_1404336D0
 * add     rsp, 8
 * call    loc_1404336D9
 * add     rsp, 8
 * call    loc_1404336E2
 * add     rsp, 8
 * call    loc_1404336EB
 * add     rsp, 8
 * call    loc_1404336F4
 * add     rsp, 8
 * call    loc_1404336FD
 * add     rsp, 8
 * call    loc_140433706
 * add     rsp, 8
 * call    loc_14043370F
 * add     rsp, 8
 * call    loc_140433718
 * add     rsp, 8
 * call    loc_140433721
 * add     rsp, 8
 * call    loc_14043372A
 * add     rsp, 8
 * call    loc_140433733
 * add     rsp, 8
 * call    loc_14043373C
 * add     rsp, 8
 * call    loc_140433745
 * add     rsp, 8
 * call    loc_14043374E
 * add     rsp, 8
 * call    loc_140433757
 * add     rsp, 8
 * call    loc_140433760
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_14043378D
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 200h
 * jz      short loc_14043379A
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:856h, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1404337CE
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1404337CE
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1404337CE
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0D8h+var_58], 0
 * jz      short loc_1404337E3
 * call    KiSaveDebugRegisterState
 * cld
 * stmxcsr [rbp+0D8h+var_12C]
 * ldmxcsr dword ptr gs:180h
 * movaps  [rbp+0D8h+var_E8], xmm0
 * movaps  [rbp+0D8h+var_D8], xmm1
 * movaps  [rbp+0D8h+var_C8], xmm2
 * movaps  [rbp+0D8h+var_B8], xmm3
 * movaps  [rbp+0D8h+var_A8], xmm4
 * movaps  [rbp+0D8h+var_98], xmm5
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_14043381E
 * test    [rbp+0D8h+arg_8], 1
 * jz      short loc_14043381E
 * stac
 * mov     eax, [rbp+0E0h]
 * test    [rbp+0D8h+arg_10], 200h
 * jz      short loc_140433831
 * sti
 * mov     ecx, 0C0000005h
 * mov     edx, 2
 * mov     r8, [rbp+0D8h+arg_0]
 * mov     r9d, [rbp+0E0h]
 * or      r9d, 3
 * and     r9d, 0FFFFh
 * test    [rbp+0D8h+arg_8], 1
 * jnz     short loc_140433861
 * or      r9, 0FFFFFFFFFFFFFFFFh
 * xor     r10, r10
 * call    KiExceptionDispatch
 * nop
 * retn
 */
