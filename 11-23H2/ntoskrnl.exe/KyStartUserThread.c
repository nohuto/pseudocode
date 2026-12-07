/*
 * XREFs of KyStartUserThread
 * Callers:
 *     KyStartUserThread
 * Callees:
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiSaveDebugRegisterState
 *     KxStartUserThread
 *     KyStartUserThread
 */

/*
 * Hex-Rays decompilation failed for KyStartUserThread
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
 * jnz     short loc_140427F37
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0E8h+var_90], rdx
 * lfence
 * test    word ptr gs:860h, 1
 * jnz     short loc_140427F20
 * lfence
 * jmp     loc_1404281A7
 * movzx   eax, word ptr gs:864h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1404281A7
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_140427F43
 * swapgs
 * lfence
 * mov     rcx, gs:95A8h
 * test    rcx, rcx
 * jz      short loc_140427F73
 * rdsspq  rdx
 * mov     r10, gs:95A0h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_140427F73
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
 * jz      short loc_140427FE6
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 8
 * jz      short loc_14042800E
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 2
 * jz      loc_140428151
 * call    loc_14042812D
 * add     rsp, 8
 * call    loc_140428136
 * add     rsp, 8
 * call    loc_14042801F
 * add     rsp, 8
 * call    loc_140428028
 * add     rsp, 8
 * call    loc_140428031
 * add     rsp, 8
 * call    loc_14042803A
 * add     rsp, 8
 * call    loc_140428043
 * add     rsp, 8
 * call    loc_14042804C
 * add     rsp, 8
 * call    loc_140428055
 * add     rsp, 8
 * call    loc_14042805E
 * add     rsp, 8
 * call    loc_140428067
 * add     rsp, 8
 * call    loc_140428070
 * add     rsp, 8
 * call    loc_140428079
 * add     rsp, 8
 * call    loc_140428082
 * add     rsp, 8
 * call    loc_14042808B
 * add     rsp, 8
 * call    loc_140428094
 * add     rsp, 8
 * call    loc_14042809D
 * add     rsp, 8
 * call    loc_1404280A6
 * add     rsp, 8
 * call    loc_1404280AF
 * add     rsp, 8
 * call    loc_1404280B8
 * add     rsp, 8
 * call    loc_1404280C1
 * add     rsp, 8
 * call    loc_1404280CA
 * add     rsp, 8
 * call    loc_1404280D3
 * add     rsp, 8
 * call    loc_1404280DC
 * add     rsp, 8
 * call    loc_1404280E5
 * add     rsp, 8
 * call    loc_1404280EE
 * add     rsp, 8
 * call    loc_1404280F7
 * add     rsp, 8
 * call    loc_140428100
 * add     rsp, 8
 * call    loc_140428109
 * add     rsp, 8
 * call    loc_140428112
 * add     rsp, 8
 * call    loc_14042811B
 * add     rsp, 8
 * call    loc_140428124
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140428151
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 200h
 * jz      short loc_14042815E
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:856h, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_140428192
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_140428192
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_140428192
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0E8h+var_68], 0
 * jz      short loc_1404281A7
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
 * jz      short loc_1404281E2
 * test    [rbp+0E8h+arg_0], 1
 * jz      short loc_1404281E2
 * stac
 * test    [rbp+0E8h+arg_8], 200h
 * jz      short loc_1404281EF
 * sti
 * call    KxStartUserThread
 * nop     word ptr [rax+rax+00000000h]
 * nop
 * retn
 */
