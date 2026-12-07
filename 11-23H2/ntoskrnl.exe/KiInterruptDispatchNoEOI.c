/*
 * XREFs of KiInterruptDispatchNoEOI
 * Callers:
 *     KiInterruptDispatchNoEOI
 * Callees:
 *     HalRequestSoftwareInterrupt
 *     KiBeginThreadAccountingPeriod
 *     KiCopyCounters
 *     KiDpcInterruptBypass
 *     KiInitiateUserApc
 *     KiInterruptDispatchNoEOI
 *     KiInterruptSubDispatchNoLock
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiUpdateStibpPairing
 *     KzSetIrqlUnsafe
 */

/*
 * Hex-Rays decompilation failed for KiInterruptDispatchNoEOI
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * mov     rdx, rsp
 * mov     rcx, gs:8B58h
 * lea     rax, [rcx-6000h]
 * cmp     rax, rsp
 * ja      short loc_140425C2D
 * cmp     rsp, rcx
 * jb      short loc_140425C39
 * cmp     cs:KiBugCheckActive, 0
 * jnz     short loc_140425C39
 * mov     rsp, rcx
 * sub     rsp, 20h
 * mov     [rsp+20h+var_10], rdx
 * call    KiInterruptSubDispatchNoLock
 * mov     rsp, [rsp+20h+var_10]
 * mov     rcx, gs:20h
 * cmp     byte ptr [rcx+20h], 1
 * ja      short loc_140425CD5
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * sub     rax, [rcx+8180h]
 * add     [rcx+8278h], rax
 * add     [rcx+8180h], rax
 * mov     r8, rax
 * mov     rax, [rcx+8]
 * test    byte ptr [rax+2], 72h
 * jz      short loc_140425C99
 * xor     edx, edx
 * call    KiBeginThreadAccountingPeriod
 * mov     rcx, gs:20h
 * inc     byte ptr [rcx+20h]
 * mov     dl, [rcx+6]
 * and     byte ptr [rcx+6], 0
 * cmp     byte ptr [rcx+7], 0
 * jnz     short loc_140425CD5
 * test    dl, dl
 * jz      short loc_140425CD5
 * cmp     byte ptr [rbp-57h], 2
 * jnb     short loc_140425CBB
 * and     byte ptr [rcx+20h], 0
 * call    KiDpcInterruptBypass
 * jmp     short loc_140425CD8
 * mov     ecx, 2
 * call    cs:__imp_HalRequestSoftwareInterrupt
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, gs:20h
 * dec     byte ptr [rcx+20h]
 * movzx   ecx, byte ptr [rbp-57h]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_140425CEC
 * call    KzSetIrqlUnsafe
 * jmp     short loc_140425CF0
 * mov     cr8, rcx
 * mov     rsi, [rbp+0D0h]
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_140425FEC
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_140425D10
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_140425D3D
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_140425D10
 * test    byte ptr gs:86Ch, 2
 * jz      short loc_140425D4F
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_140425D65
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_140425D8A
 * test    byte ptr [rcx+2], 1
 * jz      short loc_140425D8A
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_140425D9D
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_140425DD7
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:95A8h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_140425DD7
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
 * jz      short loc_140425E2E
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:860h, 2
 * jnb     short loc_140425E49
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:860h, 5
 * jnb     loc_140425F91
 * call    loc_140425F6D
 * add     rsp, 8
 * call    loc_140425F76
 * add     rsp, 8
 * call    loc_140425E5F
 * add     rsp, 8
 * call    loc_140425E68
 * add     rsp, 8
 * call    loc_140425E71
 * add     rsp, 8
 * call    loc_140425E7A
 * add     rsp, 8
 * call    loc_140425E83
 * add     rsp, 8
 * call    loc_140425E8C
 * add     rsp, 8
 * call    loc_140425E95
 * add     rsp, 8
 * call    loc_140425E9E
 * add     rsp, 8
 * call    loc_140425EA7
 * add     rsp, 8
 * call    loc_140425EB0
 * add     rsp, 8
 * call    loc_140425EB9
 * add     rsp, 8
 * call    loc_140425EC2
 * add     rsp, 8
 * call    loc_140425ECB
 * add     rsp, 8
 * call    loc_140425ED4
 * add     rsp, 8
 * call    loc_140425EDD
 * add     rsp, 8
 * call    loc_140425EE6
 * add     rsp, 8
 * call    loc_140425EEF
 * add     rsp, 8
 * call    loc_140425EF8
 * add     rsp, 8
 * call    loc_140425F01
 * add     rsp, 8
 * call    loc_140425F0A
 * add     rsp, 8
 * call    loc_140425F13
 * add     rsp, 8
 * call    loc_140425F1C
 * add     rsp, 8
 * call    loc_140425F25
 * add     rsp, 8
 * call    loc_140425F2E
 * add     rsp, 8
 * call    loc_140425F37
 * add     rsp, 8
 * call    loc_140425F40
 * add     rsp, 8
 * call    loc_140425F49
 * add     rsp, 8
 * call    loc_140425F52
 * add     rsp, 8
 * call    loc_140425F5B
 * add     rsp, 8
 * call    loc_140425F64
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140425F91
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:860h, 80h
 * jz      short loc_140425FAA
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
 * jz      short loc_140425FD5
 * jmp     KiKernelExit
 * test    word ptr gs:860h, 100h
 * jz      short loc_140425FE7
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
