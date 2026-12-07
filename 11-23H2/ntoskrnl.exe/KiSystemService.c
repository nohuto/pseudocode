/*
 * XREFs of KiSystemService
 * Callers:
 *     KiSystemService
 *     KiSystemServiceShadow
 * Callees:
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiSystemService
 */

/*
 * Hex-Rays decompilation failed for KiSystemService
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * cmp     [rsp+arg_0], 23h ; '#'
 * jz      KiSystemService32User
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_140437618
 * swapgs
 * lfence
 * mov     rcx, gs:95A8h
 * test    rcx, rcx
 * jz      short loc_140437631
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     rcx, r10
 * sub     rsp, 8
 * push    rbp
 * sub     rsp, 158h
 * lea     rbp, [rsp+168h+var_E8]
 * mov     [rbp+0C0h], rbx
 * mov     [rbp+0C8h], rdi
 * mov     [rbp+0D0h], rsi
 * cld
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_140437673
 * test    byte ptr [rbp+0F0h], 1
 * jz      short loc_140437673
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
 * jz      short loc_1404376E9
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 8
 * jz      short loc_140437711
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 2
 * jz      loc_140437854
 * call    loc_140437830
 * add     rsp, 8
 * call    loc_140437839
 * add     rsp, 8
 * call    loc_140437722
 * add     rsp, 8
 * call    loc_14043772B
 * add     rsp, 8
 * call    loc_140437734
 * add     rsp, 8
 * call    loc_14043773D
 * add     rsp, 8
 * call    loc_140437746
 * add     rsp, 8
 * call    loc_14043774F
 * add     rsp, 8
 * call    loc_140437758
 * add     rsp, 8
 * call    loc_140437761
 * add     rsp, 8
 * call    loc_14043776A
 * add     rsp, 8
 * call    loc_140437773
 * add     rsp, 8
 * call    loc_14043777C
 * add     rsp, 8
 * call    loc_140437785
 * add     rsp, 8
 * call    loc_14043778E
 * add     rsp, 8
 * call    loc_140437797
 * add     rsp, 8
 * call    loc_1404377A0
 * add     rsp, 8
 * call    loc_1404377A9
 * add     rsp, 8
 * call    loc_1404377B2
 * add     rsp, 8
 * call    loc_1404377BB
 * add     rsp, 8
 * call    loc_1404377C4
 * add     rsp, 8
 * call    loc_1404377CD
 * add     rsp, 8
 * call    loc_1404377D6
 * add     rsp, 8
 * call    loc_1404377DF
 * add     rsp, 8
 * call    loc_1404377E8
 * add     rsp, 8
 * call    loc_1404377F1
 * add     rsp, 8
 * call    loc_1404377FA
 * add     rsp, 8
 * call    loc_140437803
 * add     rsp, 8
 * call    loc_14043780C
 * add     rsp, 8
 * call    loc_140437815
 * add     rsp, 8
 * call    loc_14043781E
 * add     rsp, 8
 * call    loc_140437827
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140437854
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 200h
 * jz      short loc_140437861
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:856h, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_140437895
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_140437895
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_140437895
 * mov     ecx, 6A7h
 * wrmsr
 * jmp     KiSystemServiceUser
 * retn
 */
