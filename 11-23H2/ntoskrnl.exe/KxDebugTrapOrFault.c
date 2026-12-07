/*
 * XREFs of KxDebugTrapOrFault
 * Callers:
 *     KiDebugTrapOrFault
 *     KxDebugTrapOrFault
 * Callees:
 *     KiExceptionDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiSaveDebugRegisterState
 *     KxDebugTrapOrFault
 */

/*
 * Hex-Rays decompilation failed for KxDebugTrapOrFault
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
 * jnz     short loc_1404304B7
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0E8h+var_90], rdx
 * lfence
 * test    word ptr gs:860h, 1
 * jnz     short loc_1404304A0
 * lfence
 * jmp     loc_140430727
 * movzx   eax, word ptr gs:864h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_140430727
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1404304C3
 * swapgs
 * lfence
 * mov     rcx, gs:95A8h
 * test    rcx, rcx
 * jz      short loc_1404304F3
 * rdsspq  rdx
 * mov     r10, gs:95A0h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1404304F3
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
 * jz      short loc_140430566
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 8
 * jz      short loc_14043058E
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 2
 * jz      loc_1404306D1
 * call    loc_1404306AD
 * add     rsp, 8
 * call    loc_1404306B6
 * add     rsp, 8
 * call    loc_14043059F
 * add     rsp, 8
 * call    loc_1404305A8
 * add     rsp, 8
 * call    loc_1404305B1
 * add     rsp, 8
 * call    loc_1404305BA
 * add     rsp, 8
 * call    loc_1404305C3
 * add     rsp, 8
 * call    loc_1404305CC
 * add     rsp, 8
 * call    loc_1404305D5
 * add     rsp, 8
 * call    loc_1404305DE
 * add     rsp, 8
 * call    loc_1404305E7
 * add     rsp, 8
 * call    loc_1404305F0
 * add     rsp, 8
 * call    loc_1404305F9
 * add     rsp, 8
 * call    loc_140430602
 * add     rsp, 8
 * call    loc_14043060B
 * add     rsp, 8
 * call    loc_140430614
 * add     rsp, 8
 * call    loc_14043061D
 * add     rsp, 8
 * call    loc_140430626
 * add     rsp, 8
 * call    loc_14043062F
 * add     rsp, 8
 * call    loc_140430638
 * add     rsp, 8
 * call    loc_140430641
 * add     rsp, 8
 * call    loc_14043064A
 * add     rsp, 8
 * call    loc_140430653
 * add     rsp, 8
 * call    loc_14043065C
 * add     rsp, 8
 * call    loc_140430665
 * add     rsp, 8
 * call    loc_14043066E
 * add     rsp, 8
 * call    loc_140430677
 * add     rsp, 8
 * call    loc_140430680
 * add     rsp, 8
 * call    loc_140430689
 * add     rsp, 8
 * call    loc_140430692
 * add     rsp, 8
 * call    loc_14043069B
 * add     rsp, 8
 * call    loc_1404306A4
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_1404306D1
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 200h
 * jz      short loc_1404306DE
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:856h, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_140430712
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_140430712
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_140430712
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0E8h+var_68], 0
 * jz      short loc_140430727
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
 * jz      short loc_140430762
 * test    [rbp+0E8h+arg_0], 1
 * jz      short loc_140430762
 * stac
 * test    [rbp+0E8h+arg_8], 200h
 * jz      short loc_14043076F
 * sti
 * test    cs:KiCpuTracingFlags, 2
 * jz      short loc_14043078E
 * mov     ecx, 1D9h
 * rdmsr
 * or      eax, 1
 * wrmsr
 * xor     edx, edx
 * jmp     loc_14043085D
 * xor     edx, edx
 * test    [rbp+0E8h+arg_8], 100h
 * jz      loc_14043085D
 * test    byte ptr gs:8B22h, 2
 * jz      loc_14043085D
 * test    [rbp+0E8h+arg_0], 1
 * jnz     short loc_14043080F
 * mov     rax, dr7
 * test    ax, 200h
 * jz      loc_14043085D
 * test    ax, 100h
 * jz      loc_14043085D
 * mov     r8d, cs:KiLastBranchTOSMSR
 * or      r8d, r8d
 * jz      short loc_1404307E3
 * mov     ecx, r8d
 * rdmsr
 * mov     r8d, eax
 * mov     ecx, cs:KiLastBranchFromBaseMSR
 * add     ecx, r8d
 * rdmsr
 * mov     r9d, eax
 * shl     rdx, 20h
 * mov     ecx, cs:KiLastBranchToBaseMSR
 * or      r9, rdx
 * add     ecx, r8d
 * rdmsr
 * mov     r10d, eax
 * shl     rdx, 20h
 * or      r10, rdx
 * jmp     short loc_140430858
 * test    [rbp+0E8h+var_68], 200h
 * jz      short loc_14043085D
 * test    [rbp+0E8h+var_68], 100h
 * jz      short loc_14043085D
 * and     [rbp+0E8h+var_40], 0
 * and     [rbp+0E8h+var_48], 0
 * mov     rcx, cs:MmUserProbeAddress
 * mov     r9, [rbp+0E8h+var_50]
 * cmp     r9, rcx
 * cmovnb  r9, rcx
 * mov     r10, [rbp+0E8h+var_58]
 * cmp     r10, rcx
 * cmovnb  r10, rcx
 * mov     edx, 2
 * mov     ecx, 80000004h
 * and     [rbp+0E8h+arg_8], 0FFFFFEFFh
 * mov     r8, [rbp+0E8h]
 * call    KiExceptionDispatch
 * nop
 * retn
 */
