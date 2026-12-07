/*
 * XREFs of KiGeneralProtectionFault
 * Callers:
 *     KiGeneralProtectionFault
 *     KiGeneralProtectionFaultShadow
 * Callees:
 *     KiExceptionDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiGeneralProtectionFault
 *     KiSaveDebugRegisterState
 */

/*
 * Hex-Rays decompilation failed for KiGeneralProtectionFault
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
 * jnz     short loc_1404338F3
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0D8h+var_80], rdx
 * lfence
 * test    word ptr gs:860h, 1
 * jnz     short loc_1404338DC
 * lfence
 * jmp     loc_140433B63
 * movzx   eax, word ptr gs:864h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_140433B63
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1404338FF
 * swapgs
 * lfence
 * mov     rcx, gs:95A8h
 * test    rcx, rcx
 * jz      short loc_14043392F
 * rdsspq  rdx
 * mov     r10, gs:95A0h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_14043392F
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
 * jz      short loc_1404339A2
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 8
 * jz      short loc_1404339CA
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 2
 * jz      loc_140433B0D
 * call    loc_140433AE9
 * add     rsp, 8
 * call    loc_140433AF2
 * add     rsp, 8
 * call    loc_1404339DB
 * add     rsp, 8
 * call    loc_1404339E4
 * add     rsp, 8
 * call    loc_1404339ED
 * add     rsp, 8
 * call    loc_1404339F6
 * add     rsp, 8
 * call    loc_1404339FF
 * add     rsp, 8
 * call    loc_140433A08
 * add     rsp, 8
 * call    loc_140433A11
 * add     rsp, 8
 * call    loc_140433A1A
 * add     rsp, 8
 * call    loc_140433A23
 * add     rsp, 8
 * call    loc_140433A2C
 * add     rsp, 8
 * call    loc_140433A35
 * add     rsp, 8
 * call    loc_140433A3E
 * add     rsp, 8
 * call    loc_140433A47
 * add     rsp, 8
 * call    loc_140433A50
 * add     rsp, 8
 * call    loc_140433A59
 * add     rsp, 8
 * call    loc_140433A62
 * add     rsp, 8
 * call    loc_140433A6B
 * add     rsp, 8
 * call    loc_140433A74
 * add     rsp, 8
 * call    loc_140433A7D
 * add     rsp, 8
 * call    loc_140433A86
 * add     rsp, 8
 * call    loc_140433A8F
 * add     rsp, 8
 * call    loc_140433A98
 * add     rsp, 8
 * call    loc_140433AA1
 * add     rsp, 8
 * call    loc_140433AAA
 * add     rsp, 8
 * call    loc_140433AB3
 * add     rsp, 8
 * call    loc_140433ABC
 * add     rsp, 8
 * call    loc_140433AC5
 * add     rsp, 8
 * call    loc_140433ACE
 * add     rsp, 8
 * call    loc_140433AD7
 * add     rsp, 8
 * call    loc_140433AE0
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140433B0D
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 200h
 * jz      short loc_140433B1A
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:856h, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_140433B4E
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_140433B4E
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_140433B4E
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0D8h+var_58], 0
 * jz      short loc_140433B63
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
 * jz      short loc_140433B9E
 * test    [rbp+0D8h+arg_8], 1
 * jz      short loc_140433B9E
 * stac
 * mov     eax, [rbp+0E0h]
 * test    [rbp+0D8h+arg_10], 200h
 * jz      short loc_140433BB1
 * sti
 * mov     ecx, 10000001h
 * mov     edx, 2
 * mov     r9d, [rbp+0E0h]
 * and     r9d, 0FFFFh
 * xor     r10, r10
 * mov     r8, [rbp+0D8h+arg_0]
 * call    KiExceptionDispatch
 * nop
 * retn
 */
