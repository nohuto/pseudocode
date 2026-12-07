/*
 * XREFs of KiSystemCall32
 * Callers:
 *     KiSystemCall32
 * Callees:
 *     KiExceptionDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiSaveDebugRegisterState
 *     KiSystemCall32
 */

/*
 * Hex-Rays decompilation failed for KiSystemCall32
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * swapgs
 * mov     gs:10h, rsp
 * mov     rsp, gs:1A8h
 * push    2Bh ; '+'
 * push    qword ptr gs:10h
 * push    r11
 * push    23h ; '#'
 * push    rcx
 * cmp     qword ptr gs:95A8h, 0
 * jz      short loc_1404378F4
 * setssbsy
 * swapgs
 * lfence
 * sub     rsp, 8
 * push    rbp
 * sub     rsp, 158h
 * lea     rbp, [rsp+190h+var_110]
 * mov     byte ptr [rbp-55h], 1
 * mov     [rbp-50h], rax
 * mov     [rbp-48h], rcx
 * mov     [rbp-40h], rdx
 * mov     [rbp-38h], r8
 * mov     [rbp-30h], r9
 * mov     [rbp-28h], r10
 * mov     [rbp-20h], r11
 * test    byte ptr [rbp+0F0h], 1
 * jnz     short loc_140437971
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+58h], rdx
 * lfence
 * test    word ptr gs:860h, 1
 * jnz     short loc_14043795A
 * lfence
 * jmp     loc_140437BE1
 * movzx   eax, word ptr gs:864h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_140437BE1
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_14043797D
 * swapgs
 * lfence
 * mov     rcx, gs:95A8h
 * test    rcx, rcx
 * jz      short loc_1404379AD
 * rdsspq  rdx
 * mov     r10, gs:95A0h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1404379AD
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
 * jz      short loc_140437A20
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 8
 * jz      short loc_140437A48
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 2
 * jz      loc_140437B8B
 * call    loc_140437B67
 * add     rsp, 8
 * call    loc_140437B70
 * add     rsp, 8
 * call    loc_140437A59
 * add     rsp, 8
 * call    loc_140437A62
 * add     rsp, 8
 * call    loc_140437A6B
 * add     rsp, 8
 * call    loc_140437A74
 * add     rsp, 8
 * call    loc_140437A7D
 * add     rsp, 8
 * call    loc_140437A86
 * add     rsp, 8
 * call    loc_140437A8F
 * add     rsp, 8
 * call    loc_140437A98
 * add     rsp, 8
 * call    loc_140437AA1
 * add     rsp, 8
 * call    loc_140437AAA
 * add     rsp, 8
 * call    loc_140437AB3
 * add     rsp, 8
 * call    loc_140437ABC
 * add     rsp, 8
 * call    loc_140437AC5
 * add     rsp, 8
 * call    loc_140437ACE
 * add     rsp, 8
 * call    loc_140437AD7
 * add     rsp, 8
 * call    loc_140437AE0
 * add     rsp, 8
 * call    loc_140437AE9
 * add     rsp, 8
 * call    loc_140437AF2
 * add     rsp, 8
 * call    loc_140437AFB
 * add     rsp, 8
 * call    loc_140437B04
 * add     rsp, 8
 * call    loc_140437B0D
 * add     rsp, 8
 * call    loc_140437B16
 * add     rsp, 8
 * call    loc_140437B1F
 * add     rsp, 8
 * call    loc_140437B28
 * add     rsp, 8
 * call    loc_140437B31
 * add     rsp, 8
 * call    loc_140437B3A
 * add     rsp, 8
 * call    loc_140437B43
 * add     rsp, 8
 * call    loc_140437B4C
 * add     rsp, 8
 * call    loc_140437B55
 * add     rsp, 8
 * call    loc_140437B5E
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140437B8B
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 200h
 * jz      short loc_140437B98
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:856h, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_140437BCC
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_140437BCC
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_140437BCC
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     word ptr [rbp+80h], 0
 * jz      short loc_140437BE1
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
 * jz      short loc_140437C1C
 * test    byte ptr [rbp+0F0h], 1
 * jz      short loc_140437C1C
 * stac
 * sub     qword ptr [rbp+0E8h], 2
 * and     dword ptr [rbp+0ECh], 0
 * sti
 * mov     ecx, 0C000001Dh
 * xor     edx, edx
 * mov     r8, [rbp+0E8h]
 * call    KiExceptionDispatch
 * nop
 * retn
 */
