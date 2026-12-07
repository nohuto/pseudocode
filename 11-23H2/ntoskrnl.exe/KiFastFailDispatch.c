/*
 * XREFs of KiFastFailDispatch
 * Callers:
 *     KiBoundFault
 *     KiControlProtectionFault
 *     KiFastFailDispatch
 *     KiRaiseSecurityCheckFailure
 * Callees:
 *     KiBugCheckDispatch
 *     KiCopyCounters
 *     KiDispatchException
 *     KiFastFailDispatch
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiUpdateStibpPairing
 */

/*
 * Hex-Rays decompilation failed for KiFastFailDispatch
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * sub     rsp, 1D8h
 * lea     rax, [rsp+1D8h+var_D8]
 * movaps  [rsp+1D8h+var_1A8], xmm6
 * movaps  [rsp+1D8h+var_198], xmm7
 * movaps  [rsp+1D8h+var_188], xmm8
 * movaps  [rsp+1D8h+var_178], xmm9
 * movaps  [rsp+1D8h+var_168], xmm10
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
 * lea     rax, [rsp+1D8h+ExceptionRecord]
 * mov     [rax], ecx
 * xor     ecx, ecx
 * mov     dword ptr [rax+4], 1
 * mov     [rax+8], rcx
 * mov     [rax+10h], r8
 * mov     [rax+18h], edx
 * mov     [rax+20h], r9
 * mov     [rax+28h], r10
 * mov     [rax+30h], r11
 * mov     r9b, [rbp+0F0h]
 * and     r9b, 1
 * cmp     r9b, 0
 * jnz     short loc_1404391F2
 * mov     rdx, [rax+20h]
 * xor     r10, r10
 * mov     r9, rax
 * lea     r8, [rbp-80h]
 * mov     ecx, 139h
 * call    KiBugCheckDispatch
 * mov     [rsp+1D8h+var_1B8], 0; char
 * lea     r8, [rbp-80h]
 * mov     rdx, rsp
 * mov     rcx, rax; ExceptionRecord
 * call    KiDispatchException
 * lea     rcx, [rsp+1D8h+var_D8]
 * movaps  xmm6, [rsp+1D8h+var_1A8]
 * movaps  xmm7, [rsp+1D8h+var_198]
 * movaps  xmm8, [rsp+1D8h+var_188]
 * movaps  xmm9, [rsp+1D8h+var_178]
 * movaps  xmm10, [rsp+1D8h+var_168]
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
 * jz      short loc_140439275
 * mov     ecx, 1
 * incsspq rcx
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_14043956A
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_14043928E
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1404392BB
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_14043928E
 * test    byte ptr gs:86Ch, 2
 * jz      short loc_1404392CD
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1404392E3
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_140439308
 * test    byte ptr [rcx+2], 1
 * jz      short loc_140439308
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_14043931B
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_140439355
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:95A8h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_140439355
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
 * jz      short loc_1404393AC
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:860h, 2
 * jnb     short loc_1404393C7
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:860h, 5
 * jnb     loc_14043950F
 * call    loc_1404394EB
 * add     rsp, 8
 * call    loc_1404394F4
 * add     rsp, 8
 * call    loc_1404393DD
 * add     rsp, 8
 * call    loc_1404393E6
 * add     rsp, 8
 * call    loc_1404393EF
 * add     rsp, 8
 * call    loc_1404393F8
 * add     rsp, 8
 * call    loc_140439401
 * add     rsp, 8
 * call    loc_14043940A
 * add     rsp, 8
 * call    loc_140439413
 * add     rsp, 8
 * call    loc_14043941C
 * add     rsp, 8
 * call    loc_140439425
 * add     rsp, 8
 * call    loc_14043942E
 * add     rsp, 8
 * call    loc_140439437
 * add     rsp, 8
 * call    loc_140439440
 * add     rsp, 8
 * call    loc_140439449
 * add     rsp, 8
 * call    loc_140439452
 * add     rsp, 8
 * call    loc_14043945B
 * add     rsp, 8
 * call    loc_140439464
 * add     rsp, 8
 * call    loc_14043946D
 * add     rsp, 8
 * call    loc_140439476
 * add     rsp, 8
 * call    loc_14043947F
 * add     rsp, 8
 * call    loc_140439488
 * add     rsp, 8
 * call    loc_140439491
 * add     rsp, 8
 * call    loc_14043949A
 * add     rsp, 8
 * call    loc_1404394A3
 * add     rsp, 8
 * call    loc_1404394AC
 * add     rsp, 8
 * call    loc_1404394B5
 * add     rsp, 8
 * call    loc_1404394BE
 * add     rsp, 8
 * call    loc_1404394C7
 * add     rsp, 8
 * call    loc_1404394D0
 * add     rsp, 8
 * call    loc_1404394D9
 * add     rsp, 8
 * call    loc_1404394E2
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_14043950F
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:860h, 80h
 * jz      short loc_140439528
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
 * jz      short loc_140439553
 * jmp     KiKernelExit
 * test    word ptr gs:860h, 100h
 * jz      short loc_140439565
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
