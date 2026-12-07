/*
 * XREFs of KiVirtualizationException
 * Callers:
 *     KiVirtualizationException
 *     KiVirtualizationExceptionShadow
 * Callees:
 *     KiBugCheckDispatch
 *     KiCopyCounters
 *     KiEpfHandleNotification
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSaveDebugRegisterState
 *     KiUpdateStibpPairing
 *     KiVirtualizationException
 *     KzLowerIrql
 *     KzRaiseIrql
 */

/*
 * Hex-Rays decompilation failed for KiVirtualizationException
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
 * jnz     short loc_140435DB7
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0E8h+var_90], rdx
 * lfence
 * test    word ptr gs:860h, 1
 * jnz     short loc_140435DA0
 * lfence
 * jmp     loc_140436027
 * movzx   eax, word ptr gs:864h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_140436027
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_140435DC3
 * swapgs
 * lfence
 * mov     rcx, gs:95A8h
 * test    rcx, rcx
 * jz      short loc_140435DF3
 * rdsspq  rdx
 * mov     r10, gs:95A0h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_140435DF3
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
 * jz      short loc_140435E66
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 8
 * jz      short loc_140435E8E
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 2
 * jz      loc_140435FD1
 * call    loc_140435FAD
 * add     rsp, 8
 * call    loc_140435FB6
 * add     rsp, 8
 * call    loc_140435E9F
 * add     rsp, 8
 * call    loc_140435EA8
 * add     rsp, 8
 * call    loc_140435EB1
 * add     rsp, 8
 * call    loc_140435EBA
 * add     rsp, 8
 * call    loc_140435EC3
 * add     rsp, 8
 * call    loc_140435ECC
 * add     rsp, 8
 * call    loc_140435ED5
 * add     rsp, 8
 * call    loc_140435EDE
 * add     rsp, 8
 * call    loc_140435EE7
 * add     rsp, 8
 * call    loc_140435EF0
 * add     rsp, 8
 * call    loc_140435EF9
 * add     rsp, 8
 * call    loc_140435F02
 * add     rsp, 8
 * call    loc_140435F0B
 * add     rsp, 8
 * call    loc_140435F14
 * add     rsp, 8
 * call    loc_140435F1D
 * add     rsp, 8
 * call    loc_140435F26
 * add     rsp, 8
 * call    loc_140435F2F
 * add     rsp, 8
 * call    loc_140435F38
 * add     rsp, 8
 * call    loc_140435F41
 * add     rsp, 8
 * call    loc_140435F4A
 * add     rsp, 8
 * call    loc_140435F53
 * add     rsp, 8
 * call    loc_140435F5C
 * add     rsp, 8
 * call    loc_140435F65
 * add     rsp, 8
 * call    loc_140435F6E
 * add     rsp, 8
 * call    loc_140435F77
 * add     rsp, 8
 * call    loc_140435F80
 * add     rsp, 8
 * call    loc_140435F89
 * add     rsp, 8
 * call    loc_140435F92
 * add     rsp, 8
 * call    loc_140435F9B
 * add     rsp, 8
 * call    loc_140435FA4
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140435FD1
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 200h
 * jz      short loc_140435FDE
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:856h, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_140436012
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_140436012
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_140436012
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0E8h+var_68], 0
 * jz      short loc_140436027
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
 * jz      short loc_140436062
 * test    [rbp+0E8h+arg_0], 1
 * jz      short loc_140436062
 * stac
 * mov     r9, gs:8888h
 * test    r9, r9
 * jz      loc_14043640C
 * cmp     dword ptr [r9+44h], 1
 * jnz     loc_14043640C
 * test    [rbp+0E8h+arg_8], 200h
 * jz      loc_14043640C
 * mov     rax, cr8
 * mov     dword ptr [rbp+0E8h+NewIrql], eax
 * cmp     al, 2
 * jge     loc_14043640C
 * mov     ecx, 2; NewIrql
 * call    KzRaiseIrql
 * sti
 * mov     r9, gs:8888h
 * mov     rcx, [r9+48h]
 * mov     dword ptr [r9+44h], 0
 * call    KiEpfHandleNotification
 * cli
 * mov     ecx, dword ptr [rbp+0E8h+NewIrql]; NewIrql
 * call    KzLowerIrql
 * test    [rbp+0E8h+arg_0], 1
 * jz      loc_1404363C1
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1404360E5
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_140436112
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1404360E5
 * test    byte ptr gs:86Ch, 2
 * jz      short loc_140436124
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_14043613A
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_14043615F
 * test    byte ptr [rcx+2], 1
 * jz      short loc_14043615F
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr [rbp+0E8h+var_13C]
 * cmp     [rbp+0E8h+var_68], 0
 * jz      short loc_140436172
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1404361AC
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:95A8h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1404361AC
 * mov     rcx, gs:95A0h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * movaps  xmm0, [rbp+0E8h+var_F8]
 * movaps  xmm1, [rbp+0E8h+var_E8]
 * movaps  xmm2, [rbp+0E8h+var_D8]
 * movaps  xmm3, [rbp+0E8h+var_C8]
 * movaps  xmm4, [rbp+0E8h+var_B8]
 * movaps  xmm5, [rbp+0E8h+var_A8]
 * mov     r11, [rbp+0E8h+var_108]
 * mov     r10, [rbp+0E8h+var_110]
 * mov     r9, [rbp+0E8h+var_118]
 * mov     r8, [rbp+0E8h+var_120]
 * mov     byte ptr gs:856h, 0
 * movzx   eax, word ptr gs:86Ah
 * cmp     gs:864h, ax
 * jz      short loc_140436203
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:860h, 2
 * jnb     short loc_14043621E
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:860h, 5
 * jnb     loc_140436366
 * call    loc_140436342
 * add     rsp, 8
 * call    loc_14043634B
 * add     rsp, 8
 * call    loc_140436234
 * add     rsp, 8
 * call    loc_14043623D
 * add     rsp, 8
 * call    loc_140436246
 * add     rsp, 8
 * call    loc_14043624F
 * add     rsp, 8
 * call    loc_140436258
 * add     rsp, 8
 * call    loc_140436261
 * add     rsp, 8
 * call    loc_14043626A
 * add     rsp, 8
 * call    loc_140436273
 * add     rsp, 8
 * call    loc_14043627C
 * add     rsp, 8
 * call    loc_140436285
 * add     rsp, 8
 * call    loc_14043628E
 * add     rsp, 8
 * call    loc_140436297
 * add     rsp, 8
 * call    loc_1404362A0
 * add     rsp, 8
 * call    loc_1404362A9
 * add     rsp, 8
 * call    loc_1404362B2
 * add     rsp, 8
 * call    loc_1404362BB
 * add     rsp, 8
 * call    loc_1404362C4
 * add     rsp, 8
 * call    loc_1404362CD
 * add     rsp, 8
 * call    loc_1404362D6
 * add     rsp, 8
 * call    loc_1404362DF
 * add     rsp, 8
 * call    loc_1404362E8
 * add     rsp, 8
 * call    loc_1404362F1
 * add     rsp, 8
 * call    loc_1404362FA
 * add     rsp, 8
 * call    loc_140436303
 * add     rsp, 8
 * call    loc_14043630C
 * add     rsp, 8
 * call    loc_140436315
 * add     rsp, 8
 * call    loc_14043631E
 * add     rsp, 8
 * call    loc_140436327
 * add     rsp, 8
 * call    loc_140436330
 * add     rsp, 8
 * call    loc_140436339
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140436366
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:860h, 80h
 * jz      short loc_14043637F
 * xor     eax, eax
 * xor     edx, edx
 * mov     ecx, 1
 * div     rcx
 * mov     rdx, [rbp+0E8h+var_128]
 * mov     rcx, [rbp+0E8h+var_130]
 * mov     rax, [rbp+0E8h+var_138]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0E8h+var_10]
 * add     rsp, 0E8h
 * test    cs:KiKvaShadow, 1
 * jz      short loc_1404363AA
 * jmp     KiKernelExit
 * test    word ptr gs:860h, 100h
 * jz      short loc_1404363BC
 * verw    [rsp+arg_18]
 * swapgs
 * iretq
 * ldmxcsr [rbp+0E8h+var_13C]
 * movaps  xmm0, [rbp+0E8h+var_F8]
 * movaps  xmm1, [rbp+0E8h+var_E8]
 * movaps  xmm2, [rbp+0E8h+var_D8]
 * movaps  xmm3, [rbp+0E8h+var_C8]
 * movaps  xmm4, [rbp+0E8h+var_B8]
 * movaps  xmm5, [rbp+0E8h+var_A8]
 * mov     r11, [rbp+0E8h+var_108]
 * mov     r10, [rbp+0E8h+var_110]
 * mov     r9, [rbp+0E8h+var_118]
 * mov     r8, [rbp+0E8h+var_120]
 * mov     rdx, [rbp+0E8h+var_128]
 * mov     rcx, [rbp+0E8h+var_130]
 * mov     rax, [rbp+0E8h+var_138]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0E8h+var_10]
 * add     rsp, 0E8h
 * iretq
 * mov     r10, [rbp+0E8h]
 * mov     r9, gs:8888h
 * movzx   r8, [rbp+0E8h+NewIrql]
 * mov     ecx, 7Fh
 * mov     edx, 20h ; ' '
 * call    KiBugCheckDispatch
 */
