/*
 * XREFs of KiRestoreSetContextState
 * Callers:
 *     KiApcInterrupt
 *     KiBoundFault
 *     KiChainedDispatch
 *     KiControlProtectionFault
 *     KiDpcInterrupt
 *     KiExceptionDispatch
 *     KiFastFailDispatch
 *     KiHvInterruptDispatch
 *     KiInterruptDispatch
 *     KiInterruptDispatchNoEOI
 *     KiInterruptDispatchNoLock
 *     KiInterruptDispatchNoLockNoEtw
 *     KiInvalidOpcodeFault
 *     KiIpiInterrupt
 *     KiPageFault
 *     KiRestoreSetContextState
 *     KiSpuriousDispatchNoEOI
 *     KiSwInterrupt
 *     KiSystemCall64
 *     KiVirtualizationException
 *     KiVmbusInterruptDispatch
 *     KxIsrLinkage
 *     KxMcheckAlternateReturn
 *     KxStartUserThread
 *     NtCallEnclave
 *     NtContinueEx
 *     NtRaiseException
 * Callees:
 *     KeContextToKframes
 *     KiCopyCounters
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiUpdateStibpPairing
 */

/*
 * Hex-Rays decompilation failed for KiRestoreSetContextState
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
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
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * mov     rcx, gs:188h
 * mov     rcx, [rcx+668h]
 * mov     [rsp+138h+var_118], 1
 * mov     r9d, [rcx+30h]
 * mov     r8, rcx
 * mov     rdx, rsp
 * lea     rcx, [rbp-80h]
 * call    KeContextToKframes
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * mov     rcx, gs:188h
 * lock btr dword ptr [rcx], 1Bh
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
 * test    byte ptr gs:86Ch, 2
 * jz      short loc_140424137
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * xor     ecx, ecx
 * rdsspq  rcx
 * test    rcx, rcx
 * jz      short loc_14042414D
 * mov     ecx, 1
 * incsspq rcx
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_1404243ED
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_140424166
 * stac
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_14042418B
 * test    byte ptr [rcx+2], 1
 * jz      short loc_14042418B
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_14042419E
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1404241D8
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:95A8h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1404241D8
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
 * jz      short loc_14042422F
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:860h, 2
 * jnb     short loc_14042424A
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:860h, 5
 * jnb     loc_140424392
 * call    loc_14042436E
 * add     rsp, 8
 * call    loc_140424377
 * add     rsp, 8
 * call    loc_140424260
 * add     rsp, 8
 * call    loc_140424269
 * add     rsp, 8
 * call    loc_140424272
 * add     rsp, 8
 * call    loc_14042427B
 * add     rsp, 8
 * call    loc_140424284
 * add     rsp, 8
 * call    loc_14042428D
 * add     rsp, 8
 * call    loc_140424296
 * add     rsp, 8
 * call    loc_14042429F
 * add     rsp, 8
 * call    loc_1404242A8
 * add     rsp, 8
 * call    loc_1404242B1
 * add     rsp, 8
 * call    loc_1404242BA
 * add     rsp, 8
 * call    loc_1404242C3
 * add     rsp, 8
 * call    loc_1404242CC
 * add     rsp, 8
 * call    loc_1404242D5
 * add     rsp, 8
 * call    loc_1404242DE
 * add     rsp, 8
 * call    loc_1404242E7
 * add     rsp, 8
 * call    loc_1404242F0
 * add     rsp, 8
 * call    loc_1404242F9
 * add     rsp, 8
 * call    loc_140424302
 * add     rsp, 8
 * call    loc_14042430B
 * add     rsp, 8
 * call    loc_140424314
 * add     rsp, 8
 * call    loc_14042431D
 * add     rsp, 8
 * call    loc_140424326
 * add     rsp, 8
 * call    loc_14042432F
 * add     rsp, 8
 * call    loc_140424338
 * add     rsp, 8
 * call    loc_140424341
 * add     rsp, 8
 * call    loc_14042434A
 * add     rsp, 8
 * call    loc_140424353
 * add     rsp, 8
 * call    loc_14042435C
 * add     rsp, 8
 * call    loc_140424365
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140424392
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:860h, 80h
 * jz      short loc_1404243AB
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
 * jz      short loc_1404243D6
 * jmp     KiKernelExit
 * test    word ptr gs:860h, 100h
 * jz      short loc_1404243E8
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
 * retn
 */
