/*
 * XREFs of KiRaiseAssertion
 * Callers:
 *     KiRaiseAssertion
 *     KiRaiseAssertionShadow
 * Callees:
 *     KiExceptionDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiRaiseAssertion
 *     KiSaveDebugRegisterState
 */

/*
 * Hex-Rays decompilation failed for KiRaiseAssertion
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * sub     qword ptr [rsp+0], 2
 * cmp     [rsp+arg_0], 23h ; '#'
 * jnz     short loc_140436F12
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
 * jnz     short loc_140436F89
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+58h], rdx
 * lfence
 * test    word ptr gs:860h, 1
 * jnz     short loc_140436F72
 * lfence
 * jmp     loc_1404371F9
 * movzx   eax, word ptr gs:864h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1404371F9
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_140436F95
 * swapgs
 * lfence
 * mov     rcx, gs:95A8h
 * test    rcx, rcx
 * jz      short loc_140436FC5
 * rdsspq  rdx
 * mov     r10, gs:95A0h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_140436FC5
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
 * jz      short loc_140437038
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 8
 * jz      short loc_140437060
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 2
 * jz      loc_1404371A3
 * call    loc_14043717F
 * add     rsp, 8
 * call    loc_140437188
 * add     rsp, 8
 * call    loc_140437071
 * add     rsp, 8
 * call    loc_14043707A
 * add     rsp, 8
 * call    loc_140437083
 * add     rsp, 8
 * call    loc_14043708C
 * add     rsp, 8
 * call    loc_140437095
 * add     rsp, 8
 * call    loc_14043709E
 * add     rsp, 8
 * call    loc_1404370A7
 * add     rsp, 8
 * call    loc_1404370B0
 * add     rsp, 8
 * call    loc_1404370B9
 * add     rsp, 8
 * call    loc_1404370C2
 * add     rsp, 8
 * call    loc_1404370CB
 * add     rsp, 8
 * call    loc_1404370D4
 * add     rsp, 8
 * call    loc_1404370DD
 * add     rsp, 8
 * call    loc_1404370E6
 * add     rsp, 8
 * call    loc_1404370EF
 * add     rsp, 8
 * call    loc_1404370F8
 * add     rsp, 8
 * call    loc_140437101
 * add     rsp, 8
 * call    loc_14043710A
 * add     rsp, 8
 * call    loc_140437113
 * add     rsp, 8
 * call    loc_14043711C
 * add     rsp, 8
 * call    loc_140437125
 * add     rsp, 8
 * call    loc_14043712E
 * add     rsp, 8
 * call    loc_140437137
 * add     rsp, 8
 * call    loc_140437140
 * add     rsp, 8
 * call    loc_140437149
 * add     rsp, 8
 * call    loc_140437152
 * add     rsp, 8
 * call    loc_14043715B
 * add     rsp, 8
 * call    loc_140437164
 * add     rsp, 8
 * call    loc_14043716D
 * add     rsp, 8
 * call    loc_140437176
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_1404371A3
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 200h
 * jz      short loc_1404371B0
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:856h, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1404371E4
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1404371E4
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1404371E4
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     word ptr [rbp+80h], 0
 * jz      short loc_1404371F9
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
 * jz      short loc_140437234
 * test    byte ptr [rbp+0F0h], 1
 * jz      short loc_140437234
 * stac
 * test    dword ptr [rbp+0F8h], 200h
 * jz      short loc_140437241
 * sti
 * mov     ecx, 0C0000420h
 * xor     edx, edx
 * mov     r8, [rbp+0E8h]
 * call    KiExceptionDispatch
 * nop
 * retn
 */
