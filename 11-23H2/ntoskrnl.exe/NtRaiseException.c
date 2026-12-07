/*
 * XREFs of NtRaiseException
 * Callers:
 *     NtRaiseException
 * Callees:
 *     KiCopyCounters
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiRaiseException
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiUpdateStibpPairing
 *     NtRaiseException
 */

/*
 * Hex-Rays decompilation failed for NtRaiseException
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
 * mov     rax, [rbp+0E8h]
 * mov     [rbp+50h], rax
 * mov     [rsp+138h+var_118], r8b
 * mov     r8, rsp
 * lea     r9, [rbp-80h]
 * call    KiRaiseException
 * test    eax, eax
 * jnz     loc_140423D66
 * test    byte ptr [rbp+0F0h], 1
 * jnz     short loc_1404239B7
 * mov     rbx, gs:188h
 * mov     rdx, [rbp+0B8h]
 * mov     [rbx+90h], rdx
 * mov     dl, [rbp-58h]
 * mov     [rbx+232h], dl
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
 * jz      short loc_140423A26
 * mov     ecx, 1
 * incsspq rcx
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_140423D1B
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_140423A3F
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_140423A6C
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_140423A3F
 * test    byte ptr gs:86Ch, 2
 * jz      short loc_140423A7E
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_140423A94
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_140423AB9
 * test    byte ptr [rcx+2], 1
 * jz      short loc_140423AB9
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_140423ACC
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_140423B06
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:95A8h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_140423B06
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
 * jz      short loc_140423B5D
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:860h, 2
 * jnb     short loc_140423B78
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:860h, 5
 * jnb     loc_140423CC0
 * call    loc_140423C9C
 * add     rsp, 8
 * call    loc_140423CA5
 * add     rsp, 8
 * call    loc_140423B8E
 * add     rsp, 8
 * call    loc_140423B97
 * add     rsp, 8
 * call    loc_140423BA0
 * add     rsp, 8
 * call    loc_140423BA9
 * add     rsp, 8
 * call    loc_140423BB2
 * add     rsp, 8
 * call    loc_140423BBB
 * add     rsp, 8
 * call    loc_140423BC4
 * add     rsp, 8
 * call    loc_140423BCD
 * add     rsp, 8
 * call    loc_140423BD6
 * add     rsp, 8
 * call    loc_140423BDF
 * add     rsp, 8
 * call    loc_140423BE8
 * add     rsp, 8
 * call    loc_140423BF1
 * add     rsp, 8
 * call    loc_140423BFA
 * add     rsp, 8
 * call    loc_140423C03
 * add     rsp, 8
 * call    loc_140423C0C
 * add     rsp, 8
 * call    loc_140423C15
 * add     rsp, 8
 * call    loc_140423C1E
 * add     rsp, 8
 * call    loc_140423C27
 * add     rsp, 8
 * call    loc_140423C30
 * add     rsp, 8
 * call    loc_140423C39
 * add     rsp, 8
 * call    loc_140423C42
 * add     rsp, 8
 * call    loc_140423C4B
 * add     rsp, 8
 * call    loc_140423C54
 * add     rsp, 8
 * call    loc_140423C5D
 * add     rsp, 8
 * call    loc_140423C66
 * add     rsp, 8
 * call    loc_140423C6F
 * add     rsp, 8
 * call    loc_140423C78
 * add     rsp, 8
 * call    loc_140423C81
 * add     rsp, 8
 * call    loc_140423C8A
 * add     rsp, 8
 * call    loc_140423C93
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140423CC0
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:860h, 80h
 * jz      short loc_140423CD9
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
 * jz      short loc_140423D04
 * jmp     KiKernelExit
 * test    word ptr gs:860h, 100h
 * jz      short loc_140423D16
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
 * add     rsp, 138h
 * retn
 */
