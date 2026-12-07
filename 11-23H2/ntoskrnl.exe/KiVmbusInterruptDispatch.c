/*
 * XREFs of KiVmbusInterruptDispatch
 * Callers:
 *     KiVmbusInterrupt0
 *     KiVmbusInterrupt1
 *     KiVmbusInterrupt2
 *     KiVmbusInterrupt3
 *     KiVmbusInterruptDispatch
 * Callees:
 *     HalRequestSoftwareInterrupt
 *     KiBeginThreadAccountingPeriod
 *     KiCopyCounters
 *     KiDpcInterruptBypass
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiUpdateStibpPairing
 *     KiVmbusInterruptDispatch
 *     KiVmbusInterruptSubDispatch
 *     KzSetIrqlUnsafe
 */

/*
 * Hex-Rays decompilation failed for KiVmbusInterruptDispatch
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * mov     rdx, rsp
 * mov     rcx, gs:8B58h
 * lea     rax, [rcx-6000h]
 * cmp     rax, rsp
 * ja      short loc_14042A72D
 * cmp     rsp, rcx
 * jb      short loc_14042A739
 * cmp     cs:KiBugCheckActive, 0
 * jnz     short loc_14042A739
 * mov     rsp, rcx
 * sub     rsp, 20h
 * mov     [rsp+20h+var_10], rdx
 * call    KiVmbusInterruptSubDispatch
 * mov     rsp, [rsp+20h+var_10]
 * cli
 * mov     rcx, gs:20h
 * cmp     byte ptr [rcx+20h], 1
 * ja      short loc_14042A7D6
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * sub     rax, [rcx+8180h]
 * add     [rcx+8278h], rax
 * add     [rcx+8180h], rax
 * mov     r8, rax
 * mov     rax, [rcx+8]
 * test    byte ptr [rax+2], 72h
 * jz      short loc_14042A79A
 * xor     edx, edx
 * call    KiBeginThreadAccountingPeriod
 * mov     rcx, gs:20h
 * inc     byte ptr [rcx+20h]
 * mov     dl, [rcx+6]
 * and     byte ptr [rcx+6], 0
 * cmp     byte ptr [rcx+7], 0
 * jnz     short loc_14042A7D6
 * test    dl, dl
 * jz      short loc_14042A7D6
 * cmp     byte ptr [rbp-57h], 2
 * jnb     short loc_14042A7BC
 * and     byte ptr [rcx+20h], 0
 * call    KiDpcInterruptBypass
 * jmp     short loc_14042A7D9
 * mov     ecx, 2
 * call    cs:__imp_HalRequestSoftwareInterrupt
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, gs:20h
 * dec     byte ptr [rcx+20h]
 * movzx   ecx, byte ptr [rbp-57h]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_14042A7ED
 * call    KzSetIrqlUnsafe
 * jmp     short loc_14042A7F1
 * mov     cr8, rcx
 * mov     rsi, [rbp+0D0h]
 * cli
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_14042AAEE
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_14042A812
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_14042A83F
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_14042A812
 * test    byte ptr gs:86Ch, 2
 * jz      short loc_14042A851
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_14042A867
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_14042A88C
 * test    byte ptr [rcx+2], 1
 * jz      short loc_14042A88C
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_14042A89F
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_14042A8D9
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:95A8h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_14042A8D9
 * mov     rcx, gs:95A0h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * movaps  xmm0, xmmword ptr [rbp-10h]
 * movaps  xmm1, xmmword ptr [rbp+0]
 * movaps  xmm2, xmmword ptr [rbp+10h]
 * movaps  xmm3, xmmword ptr [rbp+20h]
 * movaps  xmm4, xmmword ptr [rbp+30h]
 * movaps  xmm5, xmmword ptr [rbp+40h]
 * mov     r11, [rbp-20h]
 * mov     r10, [rbp-28h]
 * mov     r9, [rbp-30h]
 * mov     r8, [rbp-38h]
 * mov     byte ptr gs:856h, 0
 * movzx   eax, word ptr gs:86Ah
 * cmp     gs:864h, ax
 * jz      short loc_14042A930
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:860h, 2
 * jnb     short loc_14042A94B
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:860h, 5
 * jnb     loc_14042AA93
 * call    loc_14042AA6F
 * add     rsp, 8
 * call    loc_14042AA78
 * add     rsp, 8
 * call    loc_14042A961
 * add     rsp, 8
 * call    loc_14042A96A
 * add     rsp, 8
 * call    loc_14042A973
 * add     rsp, 8
 * call    loc_14042A97C
 * add     rsp, 8
 * call    loc_14042A985
 * add     rsp, 8
 * call    loc_14042A98E
 * add     rsp, 8
 * call    loc_14042A997
 * add     rsp, 8
 * call    loc_14042A9A0
 * add     rsp, 8
 * call    loc_14042A9A9
 * add     rsp, 8
 * call    loc_14042A9B2
 * add     rsp, 8
 * call    loc_14042A9BB
 * add     rsp, 8
 * call    loc_14042A9C4
 * add     rsp, 8
 * call    loc_14042A9CD
 * add     rsp, 8
 * call    loc_14042A9D6
 * add     rsp, 8
 * call    loc_14042A9DF
 * add     rsp, 8
 * call    loc_14042A9E8
 * add     rsp, 8
 * call    loc_14042A9F1
 * add     rsp, 8
 * call    loc_14042A9FA
 * add     rsp, 8
 * call    loc_14042AA03
 * add     rsp, 8
 * call    loc_14042AA0C
 * add     rsp, 8
 * call    loc_14042AA15
 * add     rsp, 8
 * call    loc_14042AA1E
 * add     rsp, 8
 * call    loc_14042AA27
 * add     rsp, 8
 * call    loc_14042AA30
 * add     rsp, 8
 * call    loc_14042AA39
 * add     rsp, 8
 * call    loc_14042AA42
 * add     rsp, 8
 * call    loc_14042AA4B
 * add     rsp, 8
 * call    loc_14042AA54
 * add     rsp, 8
 * call    loc_14042AA5D
 * add     rsp, 8
 * call    loc_14042AA66
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_14042AA93
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:860h, 80h
 * jz      short loc_14042AAAC
 * xor     eax, eax
 * xor     edx, edx
 * mov     ecx, 1
 * div     rcx
 * mov     rdx, [rbp-40h]
 * mov     rcx, [rbp-48h]
 * mov     rax, [rbp-50h]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0D8h]
 * add     rsp, 0E8h
 * test    cs:KiKvaShadow, 1
 * jz      short loc_14042AAD7
 * jmp     KiKernelExit
 * test    word ptr gs:860h, 100h
 * jz      short loc_14042AAE9
 * verw    [rsp-1C8h+arg_1E0]
 * swapgs
 * iretq
 * ldmxcsr dword ptr [rbp-54h]
 * movaps  xmm0, xmmword ptr [rbp-10h]
 * movaps  xmm1, xmmword ptr [rbp+0]
 * movaps  xmm2, xmmword ptr [rbp+10h]
 * movaps  xmm3, xmmword ptr [rbp+20h]
 * movaps  xmm4, xmmword ptr [rbp+30h]
 * movaps  xmm5, xmmword ptr [rbp+40h]
 * mov     r11, [rbp-20h]
 * mov     r10, [rbp-28h]
 * mov     r9, [rbp-30h]
 * mov     r8, [rbp-38h]
 * mov     rdx, [rbp-40h]
 * mov     rcx, [rbp-48h]
 * mov     rax, [rbp-50h]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0D8h]
 * add     rsp, 0E8h
 * iretq
 */
