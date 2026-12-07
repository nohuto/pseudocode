/*
 * XREFs of KiBreakpointTrap
 * Callers:
 *     KiBreakpointTrap
 *     KiBreakpointTrapShadow
 * Callees:
 *     KiBreakpointTrap
 *     KiExceptionDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiSaveDebugRegisterState
 */

/*
 * Hex-Rays decompilation failed for KiBreakpointTrap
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
 * jnz     short loc_140430E77
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0E8h+var_90], rdx
 * lfence
 * test    word ptr gs:860h, 1
 * jnz     short loc_140430E60
 * lfence
 * jmp     loc_1404310E7
 * movzx   eax, word ptr gs:864h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1404310E7
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_140430E83
 * swapgs
 * lfence
 * mov     rcx, gs:95A8h
 * test    rcx, rcx
 * jz      short loc_140430EB3
 * rdsspq  rdx
 * mov     r10, gs:95A0h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_140430EB3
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
 * jz      short loc_140430F26
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 8
 * jz      short loc_140430F4E
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 2
 * jz      loc_140431091
 * call    loc_14043106D
 * add     rsp, 8
 * call    loc_140431076
 * add     rsp, 8
 * call    loc_140430F5F
 * add     rsp, 8
 * call    loc_140430F68
 * add     rsp, 8
 * call    loc_140430F71
 * add     rsp, 8
 * call    loc_140430F7A
 * add     rsp, 8
 * call    loc_140430F83
 * add     rsp, 8
 * call    loc_140430F8C
 * add     rsp, 8
 * call    loc_140430F95
 * add     rsp, 8
 * call    loc_140430F9E
 * add     rsp, 8
 * call    loc_140430FA7
 * add     rsp, 8
 * call    loc_140430FB0
 * add     rsp, 8
 * call    loc_140430FB9
 * add     rsp, 8
 * call    loc_140430FC2
 * add     rsp, 8
 * call    loc_140430FCB
 * add     rsp, 8
 * call    loc_140430FD4
 * add     rsp, 8
 * call    loc_140430FDD
 * add     rsp, 8
 * call    loc_140430FE6
 * add     rsp, 8
 * call    loc_140430FEF
 * add     rsp, 8
 * call    loc_140430FF8
 * add     rsp, 8
 * call    loc_140431001
 * add     rsp, 8
 * call    loc_14043100A
 * add     rsp, 8
 * call    loc_140431013
 * add     rsp, 8
 * call    loc_14043101C
 * add     rsp, 8
 * call    loc_140431025
 * add     rsp, 8
 * call    loc_14043102E
 * add     rsp, 8
 * call    loc_140431037
 * add     rsp, 8
 * call    loc_140431040
 * add     rsp, 8
 * call    loc_140431049
 * add     rsp, 8
 * call    loc_140431052
 * add     rsp, 8
 * call    loc_14043105B
 * add     rsp, 8
 * call    loc_140431064
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140431091
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 200h
 * jz      short loc_14043109E
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:856h, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1404310D2
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1404310D2
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1404310D2
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0E8h+var_68], 0
 * jz      short loc_1404310E7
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
 * jz      short loc_140431122
 * test    [rbp+0E8h+arg_0], 1
 * jz      short loc_140431122
 * stac
 * test    [rbp+0E8h+arg_8], 200h
 * jz      short loc_14043112F
 * sti
 * mov     ecx, 80000003h
 * mov     edx, 1
 * mov     r8, [rbp+0E8h]
 * dec     r8
 * mov     r9d, 0
 * call    KiExceptionDispatch
 * nop
 * retn
 */
