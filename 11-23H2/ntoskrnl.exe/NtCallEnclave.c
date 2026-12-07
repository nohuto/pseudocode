/*
 * XREFs of NtCallEnclave
 * Callers:
 *     NtCallEnclave
 * Callees:
 *     KiCopyCounters
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiUpdateStibpPairing
 *     NtCallEnclave
 *     PsCallEnclave
 */

/*
 * Hex-Rays decompilation failed for NtCallEnclave
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * sub     rsp, 28h
 * xor     eax, eax
 * xorps   xmm0, xmm0
 * mov     [rbp-48h], eax
 * mov     [rbp-40h], eax
 * mov     [rbp-38h], eax
 * mov     [rbp-30h], eax
 * mov     [rbp-28h], eax
 * mov     [rbp-20h], eax
 * movaps  xmmword ptr [rbp-10h], xmm0
 * movaps  xmmword ptr [rbp+0], xmm0
 * movaps  xmmword ptr [rbp+10h], xmm0
 * movaps  xmmword ptr [rbp+20h], xmm0
 * movaps  xmmword ptr [rbp+30h], xmm0
 * movaps  xmmword ptr [rbp+40h], xmm0
 * call    PsCallEnclave
 * mov     [rbp-50h], rax
 * mov     rbx, [rbp+0C0h]
 * mov     rdi, [rbp+0C8h]
 * mov     rsi, [rbp+0D0h]
 * cli
 * xor     ecx, ecx
 * rdsspq  rcx
 * test    rcx, rcx
 * jz      short loc_14042E038
 * mov     ecx, 1
 * incsspq rcx
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_14042E32D
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_14042E051
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_14042E07E
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_14042E051
 * test    byte ptr gs:86Ch, 2
 * jz      short loc_14042E090
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_14042E0A6
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_14042E0CB
 * test    byte ptr [rcx+2], 1
 * jz      short loc_14042E0CB
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_14042E0DE
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_14042E118
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:95A8h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_14042E118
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
 * jz      short loc_14042E16F
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:860h, 2
 * jnb     short loc_14042E18A
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:860h, 5
 * jnb     loc_14042E2D2
 * call    loc_14042E2AE
 * add     rsp, 8
 * call    loc_14042E2B7
 * add     rsp, 8
 * call    loc_14042E1A0
 * add     rsp, 8
 * call    loc_14042E1A9
 * add     rsp, 8
 * call    loc_14042E1B2
 * add     rsp, 8
 * call    loc_14042E1BB
 * add     rsp, 8
 * call    loc_14042E1C4
 * add     rsp, 8
 * call    loc_14042E1CD
 * add     rsp, 8
 * call    loc_14042E1D6
 * add     rsp, 8
 * call    loc_14042E1DF
 * add     rsp, 8
 * call    loc_14042E1E8
 * add     rsp, 8
 * call    loc_14042E1F1
 * add     rsp, 8
 * call    loc_14042E1FA
 * add     rsp, 8
 * call    loc_14042E203
 * add     rsp, 8
 * call    loc_14042E20C
 * add     rsp, 8
 * call    loc_14042E215
 * add     rsp, 8
 * call    loc_14042E21E
 * add     rsp, 8
 * call    loc_14042E227
 * add     rsp, 8
 * call    loc_14042E230
 * add     rsp, 8
 * call    loc_14042E239
 * add     rsp, 8
 * call    loc_14042E242
 * add     rsp, 8
 * call    loc_14042E24B
 * add     rsp, 8
 * call    loc_14042E254
 * add     rsp, 8
 * call    loc_14042E25D
 * add     rsp, 8
 * call    loc_14042E266
 * add     rsp, 8
 * call    loc_14042E26F
 * add     rsp, 8
 * call    loc_14042E278
 * add     rsp, 8
 * call    loc_14042E281
 * add     rsp, 8
 * call    loc_14042E28A
 * add     rsp, 8
 * call    loc_14042E293
 * add     rsp, 8
 * call    loc_14042E29C
 * add     rsp, 8
 * call    loc_14042E2A5
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_14042E2D2
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:860h, 80h
 * jz      short loc_14042E2EB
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
 * jz      short loc_14042E316
 * jmp     KiKernelExit
 * test    word ptr gs:860h, 100h
 * jz      short loc_14042E328
 * verw    [rsp-1E8h+arg_200]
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
