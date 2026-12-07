/*
 * XREFs of KiSystemCall64Shadow
 * Callers:
 *     KiSystemCall64Shadow
 * Callees:
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiSystemCall64Shadow
 */

/*
 * Hex-Rays decompilation failed for KiSystemCall64Shadow
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * swapgs
 * mov     gs:0A010h, rsp
 * mov     rsp, gs:0A000h
 * bt      dword ptr gs:0A018h, 1
 * jb      short loc_140AFA1E4
 * mov     cr3, rsp
 * mov     rsp, gs:0A008h
 * push    2Bh ; '+'
 * push    qword ptr gs:0A010h
 * push    r11
 * push    33h ; '3'
 * push    rcx
 * mov     rcx, gs:95A8h
 * test    rcx, rcx
 * jz      short loc_140AFA216
 * setssbsy
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     rcx, r10
 * sub     rsp, 8
 * push    rbp
 * sub     rsp, 158h
 * lea     rbp, [rsp+190h+var_110]
 * mov     [rbp+0C0h], rbx
 * mov     [rbp+0C8h], rdi
 * mov     [rbp+0D0h], rsi
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_140AFA257
 * test    byte ptr [rbp+0F0h], 1
 * jz      short loc_140AFA257
 * stac
 * mov     [rbp-50h], rax
 * mov     [rbp-48h], rcx
 * mov     [rbp-40h], rdx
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
 * jz      short loc_140AFA2CD
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 8
 * jz      short loc_140AFA2F5
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 2
 * jz      loc_140AFA438
 * call    loc_140AFA414
 * add     rsp, 8
 * call    loc_140AFA41D
 * add     rsp, 8
 * call    loc_140AFA306
 * add     rsp, 8
 * call    loc_140AFA30F
 * add     rsp, 8
 * call    loc_140AFA318
 * add     rsp, 8
 * call    loc_140AFA321
 * add     rsp, 8
 * call    loc_140AFA32A
 * add     rsp, 8
 * call    loc_140AFA333
 * add     rsp, 8
 * call    loc_140AFA33C
 * add     rsp, 8
 * call    loc_140AFA345
 * add     rsp, 8
 * call    loc_140AFA34E
 * add     rsp, 8
 * call    loc_140AFA357
 * add     rsp, 8
 * call    loc_140AFA360
 * add     rsp, 8
 * call    loc_140AFA369
 * add     rsp, 8
 * call    loc_140AFA372
 * add     rsp, 8
 * call    loc_140AFA37B
 * add     rsp, 8
 * call    loc_140AFA384
 * add     rsp, 8
 * call    loc_140AFA38D
 * add     rsp, 8
 * call    loc_140AFA396
 * add     rsp, 8
 * call    loc_140AFA39F
 * add     rsp, 8
 * call    loc_140AFA3A8
 * add     rsp, 8
 * call    loc_140AFA3B1
 * add     rsp, 8
 * call    loc_140AFA3BA
 * add     rsp, 8
 * call    loc_140AFA3C3
 * add     rsp, 8
 * call    loc_140AFA3CC
 * add     rsp, 8
 * call    loc_140AFA3D5
 * add     rsp, 8
 * call    loc_140AFA3DE
 * add     rsp, 8
 * call    loc_140AFA3E7
 * add     rsp, 8
 * call    loc_140AFA3F0
 * add     rsp, 8
 * call    loc_140AFA3F9
 * add     rsp, 8
 * call    loc_140AFA402
 * add     rsp, 8
 * call    loc_140AFA40B
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140AFA438
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 200h
 * jz      short loc_140AFA445
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:856h, 0
 * jmp     KiSystemServiceUser
 * retn
 */
