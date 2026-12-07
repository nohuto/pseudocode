/*
 * XREFs of KiControlProtectionFault
 * Callers:
 *     KiControlProtectionFault
 *     KiControlProtectionFaultShadow
 * Callees:
 *     KiBugCheckDispatch
 *     KiControlProtectionFault
 *     KiCopyCounters
 *     KiExceptionDispatch
 *     KiFastFailDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiProcessControlProtection
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSaveDebugRegisterState
 *     KiUpdateStibpPairing
 */

/*
 * Hex-Rays decompilation failed for KiControlProtectionFault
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
 * jnz     short loc_1404364B3
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0D8h+var_80], rdx
 * lfence
 * test    word ptr gs:860h, 1
 * jnz     short loc_14043649C
 * lfence
 * jmp     loc_140436723
 * movzx   eax, word ptr gs:864h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_140436723
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1404364BF
 * swapgs
 * lfence
 * mov     rcx, gs:95A8h
 * test    rcx, rcx
 * jz      short loc_1404364EF
 * rdsspq  rdx
 * mov     r10, gs:95A0h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1404364EF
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
 * jz      short loc_140436562
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 8
 * jz      short loc_14043658A
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 2
 * jz      loc_1404366CD
 * call    loc_1404366A9
 * add     rsp, 8
 * call    loc_1404366B2
 * add     rsp, 8
 * call    loc_14043659B
 * add     rsp, 8
 * call    loc_1404365A4
 * add     rsp, 8
 * call    loc_1404365AD
 * add     rsp, 8
 * call    loc_1404365B6
 * add     rsp, 8
 * call    loc_1404365BF
 * add     rsp, 8
 * call    loc_1404365C8
 * add     rsp, 8
 * call    loc_1404365D1
 * add     rsp, 8
 * call    loc_1404365DA
 * add     rsp, 8
 * call    loc_1404365E3
 * add     rsp, 8
 * call    loc_1404365EC
 * add     rsp, 8
 * call    loc_1404365F5
 * add     rsp, 8
 * call    loc_1404365FE
 * add     rsp, 8
 * call    loc_140436607
 * add     rsp, 8
 * call    loc_140436610
 * add     rsp, 8
 * call    loc_140436619
 * add     rsp, 8
 * call    loc_140436622
 * add     rsp, 8
 * call    loc_14043662B
 * add     rsp, 8
 * call    loc_140436634
 * add     rsp, 8
 * call    loc_14043663D
 * add     rsp, 8
 * call    loc_140436646
 * add     rsp, 8
 * call    loc_14043664F
 * add     rsp, 8
 * call    loc_140436658
 * add     rsp, 8
 * call    loc_140436661
 * add     rsp, 8
 * call    loc_14043666A
 * add     rsp, 8
 * call    loc_140436673
 * add     rsp, 8
 * call    loc_14043667C
 * add     rsp, 8
 * call    loc_140436685
 * add     rsp, 8
 * call    loc_14043668E
 * add     rsp, 8
 * call    loc_140436697
 * add     rsp, 8
 * call    loc_1404366A0
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_1404366CD
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 200h
 * jz      short loc_1404366DA
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:856h, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_14043670E
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_14043670E
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_14043670E
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0D8h+var_58], 0
 * jz      short loc_140436723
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
 * jz      short loc_14043675E
 * test    [rbp+0D8h+arg_8], 1
 * jz      short loc_14043675E
 * stac
 * mov     eax, [rbp+0E0h]
 * test    [rbp+0D8h+arg_10], 200h
 * jz      short loc_140436771
 * sti
 * test    byte ptr gs:8B25h, 40h
 * jz      loc_140436813
 * lea     rcx, [rbp+0D8h+var_158]
 * call    KiProcessControlProtection
 * cmp     eax, 1
 * jz      loc_140436836
 * cmp     eax, 2
 * jz      short loc_1404367A2
 * cmp     eax, 3
 * jz      loc_140436822
 * jmp     short loc_140436813
 * test    [rbp+0D8h+arg_8], 1
 * jz      short loc_1404367EE
 * mov     ecx, 6A7h
 * rdmsr
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     r10, rax
 * mov     rcx, gs:188h
 * mov     rcx, [rcx+220h]
 * mov     r11d, [rcx+9D4h]
 * and     r11d, 0C0F6C000h
 * mov     edx, cs:KiUserCetAppcompatOptions
 * shl     rdx, 20h
 * or      r11, rdx
 * mov     edx, 3
 * jmp     short loc_1404367FA
 * mov     edx, 2
 * mov     r10, [rbp+0D8h+var_80]
 * mov     r10, [r10]
 * mov     r9, 39h ; '9'
 * mov     ecx, 0C0000409h
 * mov     r8, [rbp+0D8h+arg_0]
 * call    KiFastFailDispatch
 * nop
 * mov     edx, 15h
 * mov     ecx, 7Fh
 * call    KiBugCheckDispatch
 * mov     ecx, 80000033h
 * xor     edx, edx
 * mov     r8, [rbp+0D8h+arg_0]
 * call    KiExceptionDispatch
 * nop
 * cli
 * test    [rbp+0D8h+arg_8], 1
 * jz      loc_140436B2C
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_140436850
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_14043687D
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_140436850
 * test    byte ptr gs:86Ch, 2
 * jz      short loc_14043688F
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1404368A5
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1404368CA
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1404368CA
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr [rbp+0D8h+var_12C]
 * cmp     [rbp+0D8h+var_58], 0
 * jz      short loc_1404368DD
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_140436917
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:95A8h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_140436917
 * mov     rcx, gs:95A0h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * movaps  xmm0, [rbp+0D8h+var_E8]
 * movaps  xmm1, [rbp+0D8h+var_D8]
 * movaps  xmm2, [rbp+0D8h+var_C8]
 * movaps  xmm3, [rbp+0D8h+var_B8]
 * movaps  xmm4, [rbp+0D8h+var_A8]
 * movaps  xmm5, [rbp+0D8h+var_98]
 * mov     r11, [rbp+0D8h+var_F8]
 * mov     r10, [rbp+0D8h+var_100]
 * mov     r9, [rbp+0D8h+var_108]
 * mov     r8, [rbp+0D8h+var_110]
 * mov     byte ptr gs:856h, 0
 * movzx   eax, word ptr gs:86Ah
 * cmp     gs:864h, ax
 * jz      short loc_14043696E
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:860h, 2
 * jnb     short loc_140436989
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:860h, 5
 * jnb     loc_140436AD1
 * call    loc_140436AAD
 * add     rsp, 8
 * call    loc_140436AB6
 * add     rsp, 8
 * call    loc_14043699F
 * add     rsp, 8
 * call    loc_1404369A8
 * add     rsp, 8
 * call    loc_1404369B1
 * add     rsp, 8
 * call    loc_1404369BA
 * add     rsp, 8
 * call    loc_1404369C3
 * add     rsp, 8
 * call    loc_1404369CC
 * add     rsp, 8
 * call    loc_1404369D5
 * add     rsp, 8
 * call    loc_1404369DE
 * add     rsp, 8
 * call    loc_1404369E7
 * add     rsp, 8
 * call    loc_1404369F0
 * add     rsp, 8
 * call    loc_1404369F9
 * add     rsp, 8
 * call    loc_140436A02
 * add     rsp, 8
 * call    loc_140436A0B
 * add     rsp, 8
 * call    loc_140436A14
 * add     rsp, 8
 * call    loc_140436A1D
 * add     rsp, 8
 * call    loc_140436A26
 * add     rsp, 8
 * call    loc_140436A2F
 * add     rsp, 8
 * call    loc_140436A38
 * add     rsp, 8
 * call    loc_140436A41
 * add     rsp, 8
 * call    loc_140436A4A
 * add     rsp, 8
 * call    loc_140436A53
 * add     rsp, 8
 * call    loc_140436A5C
 * add     rsp, 8
 * call    loc_140436A65
 * add     rsp, 8
 * call    loc_140436A6E
 * add     rsp, 8
 * call    loc_140436A77
 * add     rsp, 8
 * call    loc_140436A80
 * add     rsp, 8
 * call    loc_140436A89
 * add     rsp, 8
 * call    loc_140436A92
 * add     rsp, 8
 * call    loc_140436A9B
 * add     rsp, 8
 * call    loc_140436AA4
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140436AD1
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:860h, 80h
 * jz      short loc_140436AEA
 * xor     eax, eax
 * xor     edx, edx
 * mov     ecx, 1
 * div     rcx
 * mov     rdx, [rbp+0D8h+var_118]
 * mov     rcx, [rbp+0D8h+var_120]
 * mov     rax, [rbp+0D8h+var_128]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0D8h+var_s0]
 * add     rsp, 0E8h
 * test    cs:KiKvaShadow, 1
 * jz      short loc_140436B15
 * jmp     KiKernelExit
 * test    word ptr gs:860h, 100h
 * jz      short loc_140436B27
 * verw    [rsp-10h+arg_20]
 * swapgs
 * iretq
 * ldmxcsr [rbp+0D8h+var_12C]
 * movaps  xmm0, [rbp+0D8h+var_E8]
 * movaps  xmm1, [rbp+0D8h+var_D8]
 * movaps  xmm2, [rbp+0D8h+var_C8]
 * movaps  xmm3, [rbp+0D8h+var_B8]
 * movaps  xmm4, [rbp+0D8h+var_A8]
 * movaps  xmm5, [rbp+0D8h+var_98]
 * mov     r11, [rbp+0D8h+var_F8]
 * mov     r10, [rbp+0D8h+var_100]
 * mov     r9, [rbp+0D8h+var_108]
 * mov     r8, [rbp+0D8h+var_110]
 * mov     rdx, [rbp+0D8h+var_118]
 * mov     rcx, [rbp+0D8h+var_120]
 * mov     rax, [rbp+0D8h+var_128]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0D8h+var_s0]
 * add     rsp, 0E8h
 * iretq
 * retn
 */
