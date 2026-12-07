/*
 * XREFs of KiInterruptDispatch
 * Callers:
 *     KiInterruptDispatch
 * Callees:
 *     HalPerformEndOfInterrupt
 *     HalRequestSoftwareInterrupt
 *     KiBeginThreadAccountingPeriod
 *     KiCopyCounters
 *     KiDpcInterruptBypass
 *     KiInitiateUserApc
 *     KiInterruptDispatch
 *     KiInterruptSubDispatch
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiUpdateStibpPairing
 *     KzSetIrqlUnsafe
 */

/*
 * Hex-Rays decompilation failed for KiInterruptDispatch
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * mov     rdx, rsp
 * mov     rcx, gs:8B58h
 * lea     rax, [rcx-6000h]
 * cmp     rax, rsp
 * ja      short loc_140424F6D
 * cmp     rsp, rcx
 * jb      short loc_140424F79
 * cmp     cs:KiBugCheckActive, 0
 * jnz     short loc_140424F79
 * mov     rsp, rcx
 * sub     rsp, 20h
 * mov     [rsp+20h+var_10], rdx
 * call    KiInterruptSubDispatch
 * mov     rsp, [rsp+20h+var_10]
 * mov     rcx, rsi
 * call    HalPerformEndOfInterrupt
 * mov     rcx, gs:20h
 * cmp     byte ptr [rcx+20h], 1
 * ja      short loc_14042501D
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * sub     rax, [rcx+8180h]
 * add     [rcx+8278h], rax
 * add     [rcx+8180h], rax
 * mov     r8, rax
 * mov     rax, [rcx+8]
 * test    byte ptr [rax+2], 72h
 * jz      short loc_140424FE1
 * xor     edx, edx
 * call    KiBeginThreadAccountingPeriod
 * mov     rcx, gs:20h
 * inc     byte ptr [rcx+20h]
 * mov     dl, [rcx+6]
 * and     byte ptr [rcx+6], 0
 * cmp     byte ptr [rcx+7], 0
 * jnz     short loc_14042501D
 * test    dl, dl
 * jz      short loc_14042501D
 * cmp     byte ptr [rbp-57h], 2
 * jnb     short loc_140425003
 * and     byte ptr [rcx+20h], 0
 * call    KiDpcInterruptBypass
 * jmp     short loc_140425020
 * mov     ecx, 2
 * call    cs:__imp_HalRequestSoftwareInterrupt
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, gs:20h
 * dec     byte ptr [rcx+20h]
 * movzx   ecx, byte ptr [rbp-57h]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_140425034
 * call    KzSetIrqlUnsafe
 * jmp     short loc_140425038
 * mov     cr8, rcx
 * mov     rsi, [rbp+0D0h]
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_140425334
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_140425058
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_140425085
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_140425058
 * test    byte ptr gs:86Ch, 2
 * jz      short loc_140425097
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1404250AD
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1404250D2
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1404250D2
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_1404250E5
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_14042511F
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:95A8h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_14042511F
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
 * jz      short loc_140425176
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:860h, 2
 * jnb     short loc_140425191
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:860h, 5
 * jnb     loc_1404252D9
 * call    loc_1404252B5
 * add     rsp, 8
 * call    loc_1404252BE
 * add     rsp, 8
 * call    loc_1404251A7
 * add     rsp, 8
 * call    loc_1404251B0
 * add     rsp, 8
 * call    loc_1404251B9
 * add     rsp, 8
 * call    loc_1404251C2
 * add     rsp, 8
 * call    loc_1404251CB
 * add     rsp, 8
 * call    loc_1404251D4
 * add     rsp, 8
 * call    loc_1404251DD
 * add     rsp, 8
 * call    loc_1404251E6
 * add     rsp, 8
 * call    loc_1404251EF
 * add     rsp, 8
 * call    loc_1404251F8
 * add     rsp, 8
 * call    loc_140425201
 * add     rsp, 8
 * call    loc_14042520A
 * add     rsp, 8
 * call    loc_140425213
 * add     rsp, 8
 * call    loc_14042521C
 * add     rsp, 8
 * call    loc_140425225
 * add     rsp, 8
 * call    loc_14042522E
 * add     rsp, 8
 * call    loc_140425237
 * add     rsp, 8
 * call    loc_140425240
 * add     rsp, 8
 * call    loc_140425249
 * add     rsp, 8
 * call    loc_140425252
 * add     rsp, 8
 * call    loc_14042525B
 * add     rsp, 8
 * call    loc_140425264
 * add     rsp, 8
 * call    loc_14042526D
 * add     rsp, 8
 * call    loc_140425276
 * add     rsp, 8
 * call    loc_14042527F
 * add     rsp, 8
 * call    loc_140425288
 * add     rsp, 8
 * call    loc_140425291
 * add     rsp, 8
 * call    loc_14042529A
 * add     rsp, 8
 * call    loc_1404252A3
 * add     rsp, 8
 * call    loc_1404252AC
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_1404252D9
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:860h, 80h
 * jz      short loc_1404252F2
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
 * jz      short loc_14042531D
 * jmp     KiKernelExit
 * test    word ptr gs:860h, 100h
 * jz      short loc_14042532F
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
