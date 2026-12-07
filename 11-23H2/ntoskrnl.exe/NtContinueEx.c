/*
 * XREFs of NtContinueEx
 * Callers:
 *     NtContinue
 *     NtContinueEx
 *     RtlContinue
 *     RtlContinueLongJump
 * Callees:
 *     KiContinueEx
 *     KiCopyCounters
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiUpdateStibpPairing
 *     NtContinueEx
 */

/*
 * Hex-Rays decompilation failed for NtContinueEx
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * mov     rbx, [rbp+0C0h]
 * mov     rdi, [rbp+0C8h]
 * mov     rsi, [rbp+0D0h]
 * xor     eax, eax
 * mov     [rbp-50h], rax
 * sub     rsp, 138h
 * lea     rax, [rsp+138h+var_38]
 * movaps  [rsp+138h+var_108], xmm6
 * movaps  [rsp+138h+var_F8], xmm7
 * movaps  [rsp+138h+var_E8], xmm8
 * movaps  [rsp+138h+var_D8], xmm9
 * movaps  [rsp+138h+var_C8], xmm10
 * movaps  xmmword ptr [rax-80h], xmm11
 * movaps  xmmword ptr [rax-70h], xmm12
 * movaps  xmmword ptr [rax-60h], xmm13
 * movaps  xmmword ptr [rax-50h], xmm14
 * movaps  xmmword ptr [rax-40h], xmm15
 * mov     [rax], rbx
 * mov     [rax+8], rdi
 * mov     [rax+10h], rsi
 * mov     [rax+18h], r12
 * mov     [rax+20h], r13
 * mov     [rax+28h], r14
 * mov     [rax+30h], r15
 * mov     r8, rsp
 * lea     r9, [rbp-80h]
 * call    KiContinueEx
 * test    eax, eax
 * jle     loc_1404238D6
 * mov     rcx, gs:188h
 * test    byte ptr [rbp+0F0h], 1
 * jnz     short loc_140423527
 * mov     rdx, [rbp+0B8h]
 * mov     [rcx+90h], rdx
 * mov     dl, [rbp-58h]
 * mov     [rcx+232h], dl
 * lea     rcx, [rsp+138h+var_38]
 * movaps  xmm6, [rsp+138h+var_108]
 * movaps  xmm7, [rsp+138h+var_F8]
 * movaps  xmm8, [rsp+138h+var_E8]
 * movaps  xmm9, [rsp+138h+var_D8]
 * movaps  xmm10, [rsp+138h+var_C8]
 * movaps  xmm11, xmmword ptr [rcx-80h]
 * movaps  xmm12, xmmword ptr [rcx-70h]
 * movaps  xmm13, xmmword ptr [rcx-60h]
 * movaps  xmm14, xmmword ptr [rcx-50h]
 * movaps  xmm15, xmmword ptr [rcx-40h]
 * mov     rbx, [rcx]
 * mov     rdi, [rcx+8]
 * mov     rsi, [rcx+10h]
 * mov     r12, [rcx+18h]
 * mov     r13, [rcx+20h]
 * mov     r14, [rcx+28h]
 * mov     r15, [rcx+30h]
 * cli
 * xor     ecx, ecx
 * rdsspq  rcx
 * test    rcx, rcx
 * jz      short loc_140423596
 * mov     ecx, 1
 * incsspq rcx
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_14042388B
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1404235AF
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1404235DC
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1404235AF
 * test    byte ptr gs:86Ch, 2
 * jz      short loc_1404235EE
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_140423604
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_140423629
 * test    byte ptr [rcx+2], 1
 * jz      short loc_140423629
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_14042363C
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_140423676
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:95A8h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_140423676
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
 * jz      short loc_1404236CD
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:860h, 2
 * jnb     short loc_1404236E8
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:860h, 5
 * jnb     loc_140423830
 * call    loc_14042380C
 * add     rsp, 8
 * call    loc_140423815
 * add     rsp, 8
 * call    loc_1404236FE
 * add     rsp, 8
 * call    loc_140423707
 * add     rsp, 8
 * call    loc_140423710
 * add     rsp, 8
 * call    loc_140423719
 * add     rsp, 8
 * call    loc_140423722
 * add     rsp, 8
 * call    loc_14042372B
 * add     rsp, 8
 * call    loc_140423734
 * add     rsp, 8
 * call    loc_14042373D
 * add     rsp, 8
 * call    loc_140423746
 * add     rsp, 8
 * call    loc_14042374F
 * add     rsp, 8
 * call    loc_140423758
 * add     rsp, 8
 * call    loc_140423761
 * add     rsp, 8
 * call    loc_14042376A
 * add     rsp, 8
 * call    loc_140423773
 * add     rsp, 8
 * call    loc_14042377C
 * add     rsp, 8
 * call    loc_140423785
 * add     rsp, 8
 * call    loc_14042378E
 * add     rsp, 8
 * call    loc_140423797
 * add     rsp, 8
 * call    loc_1404237A0
 * add     rsp, 8
 * call    loc_1404237A9
 * add     rsp, 8
 * call    loc_1404237B2
 * add     rsp, 8
 * call    loc_1404237BB
 * add     rsp, 8
 * call    loc_1404237C4
 * add     rsp, 8
 * call    loc_1404237CD
 * add     rsp, 8
 * call    loc_1404237D6
 * add     rsp, 8
 * call    loc_1404237DF
 * add     rsp, 8
 * call    loc_1404237E8
 * add     rsp, 8
 * call    loc_1404237F1
 * add     rsp, 8
 * call    loc_1404237FA
 * add     rsp, 8
 * call    loc_140423803
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140423830
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:860h, 80h
 * jz      short loc_140423849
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
 * jz      short loc_140423874
 * jmp     KiKernelExit
 * test    word ptr gs:860h, 100h
 * jz      short loc_140423886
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
 * add     rsp, 138h
 * retn
 */
