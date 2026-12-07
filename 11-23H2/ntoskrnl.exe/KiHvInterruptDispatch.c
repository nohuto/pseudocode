/*
 * XREFs of KiHvInterruptDispatch
 * Callers:
 *     KiHvInterrupt
 *     KiHvInterruptDispatch
 * Callees:
 *     HalPerformEndOfInterrupt
 *     HalRequestSoftwareInterrupt
 *     KiBeginThreadAccountingPeriod
 *     KiCopyCounters
 *     KiDpcInterruptBypass
 *     KiHvInterruptDispatch
 *     KiHvInterruptSubDispatch
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiUpdateStibpPairing
 *     KzSetIrqlUnsafe
 */

/*
 * Hex-Rays decompilation failed for KiHvInterruptDispatch
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * mov     rdx, rsp
 * mov     rcx, gs:8B58h
 * lea     rax, [rcx-6000h]
 * cmp     rax, rsp
 * ja      short loc_14042A2DD
 * cmp     rsp, rcx
 * jb      short loc_14042A2E9
 * cmp     cs:KiBugCheckActive, 0
 * jnz     short loc_14042A2E9
 * mov     rsp, rcx
 * sub     rsp, 20h
 * mov     [rsp+20h+var_10], rdx
 * call    KiHvInterruptSubDispatch
 * mov     rsp, [rsp+20h+var_10]
 * test    cs:HvlEnlightenments, 1000h
 * jz      short loc_14042A310
 * mov     rcx, rsi
 * call    HalPerformEndOfInterrupt
 * cli
 * mov     rcx, gs:20h
 * cmp     byte ptr [rcx+20h], 1
 * ja      short loc_14042A39A
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * sub     rax, [rcx+8180h]
 * add     [rcx+8278h], rax
 * add     [rcx+8180h], rax
 * mov     r8, rax
 * mov     rax, [rcx+8]
 * test    byte ptr [rax+2], 72h
 * jz      short loc_14042A35E
 * xor     edx, edx
 * call    KiBeginThreadAccountingPeriod
 * mov     rcx, gs:20h
 * inc     byte ptr [rcx+20h]
 * mov     dl, [rcx+6]
 * and     byte ptr [rcx+6], 0
 * cmp     byte ptr [rcx+7], 0
 * jnz     short loc_14042A39A
 * test    dl, dl
 * jz      short loc_14042A39A
 * cmp     byte ptr [rbp-57h], 2
 * jnb     short loc_14042A380
 * and     byte ptr [rcx+20h], 0
 * call    KiDpcInterruptBypass
 * jmp     short loc_14042A39D
 * mov     ecx, 2
 * call    cs:__imp_HalRequestSoftwareInterrupt
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, gs:20h
 * dec     byte ptr [rcx+20h]
 * movzx   ecx, byte ptr [rbp-57h]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_14042A3B1
 * call    KzSetIrqlUnsafe
 * jmp     short loc_14042A3B5
 * mov     cr8, rcx
 * mov     rsi, [rbp+0D0h]
 * cli
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_14042A6B2
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_14042A3D6
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_14042A403
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_14042A3D6
 * test    byte ptr gs:86Ch, 2
 * jz      short loc_14042A415
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_14042A42B
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_14042A450
 * test    byte ptr [rcx+2], 1
 * jz      short loc_14042A450
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_14042A463
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_14042A49D
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:95A8h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_14042A49D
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
 * jz      short loc_14042A4F4
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:860h, 2
 * jnb     short loc_14042A50F
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:860h, 5
 * jnb     loc_14042A657
 * call    loc_14042A633
 * add     rsp, 8
 * call    loc_14042A63C
 * add     rsp, 8
 * call    loc_14042A525
 * add     rsp, 8
 * call    loc_14042A52E
 * add     rsp, 8
 * call    loc_14042A537
 * add     rsp, 8
 * call    loc_14042A540
 * add     rsp, 8
 * call    loc_14042A549
 * add     rsp, 8
 * call    loc_14042A552
 * add     rsp, 8
 * call    loc_14042A55B
 * add     rsp, 8
 * call    loc_14042A564
 * add     rsp, 8
 * call    loc_14042A56D
 * add     rsp, 8
 * call    loc_14042A576
 * add     rsp, 8
 * call    loc_14042A57F
 * add     rsp, 8
 * call    loc_14042A588
 * add     rsp, 8
 * call    loc_14042A591
 * add     rsp, 8
 * call    loc_14042A59A
 * add     rsp, 8
 * call    loc_14042A5A3
 * add     rsp, 8
 * call    loc_14042A5AC
 * add     rsp, 8
 * call    loc_14042A5B5
 * add     rsp, 8
 * call    loc_14042A5BE
 * add     rsp, 8
 * call    loc_14042A5C7
 * add     rsp, 8
 * call    loc_14042A5D0
 * add     rsp, 8
 * call    loc_14042A5D9
 * add     rsp, 8
 * call    loc_14042A5E2
 * add     rsp, 8
 * call    loc_14042A5EB
 * add     rsp, 8
 * call    loc_14042A5F4
 * add     rsp, 8
 * call    loc_14042A5FD
 * add     rsp, 8
 * call    loc_14042A606
 * add     rsp, 8
 * call    loc_14042A60F
 * add     rsp, 8
 * call    loc_14042A618
 * add     rsp, 8
 * call    loc_14042A621
 * add     rsp, 8
 * call    loc_14042A62A
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_14042A657
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:860h, 80h
 * jz      short loc_14042A670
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
 * jz      short loc_14042A69B
 * jmp     KiKernelExit
 * test    word ptr gs:860h, 100h
 * jz      short loc_14042A6AD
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
