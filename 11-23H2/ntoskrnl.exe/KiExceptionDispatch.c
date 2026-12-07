/*
 * XREFs of KiExceptionDispatch
 * Callers:
 *     KiAlignmentFault
 *     KiBoundFault
 *     KiBreakpointTrap
 *     KiControlProtectionFault
 *     KiDebugServiceTrap
 *     KiDivideErrorFault
 *     KiExceptionDispatch
 *     KiFloatingErrorFault
 *     KiGeneralProtectionFault
 *     KiInvalidOpcodeFault
 *     KiNpxNotAvailableFault
 *     KiOverflowTrap
 *     KiPageFault
 *     KiRaiseAssertion
 *     KiSegmentNotPresentFault
 *     KiStackFault
 *     KiSystemCall32
 *     KiSystemCall32Shadow
 *     KiSystemCall64
 *     KiXmmException
 *     KxDebugTrapOrFault
 * Callees:
 *     KiCopyCounters
 *     KiDispatchException
 *     KiExceptionDispatch
 *     KiExceptionDispatchOnExceptionStack
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiUpdateStibpPairing
 */

/*
 * Hex-Rays decompilation failed for KiExceptionDispatch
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
 * mov     [rax+4], ecx
 * mov     [rax+8], rcx
 * mov     [rax+10h], r8
 * mov     [rax+18h], edx
 * mov     [rax+20h], r9
 * mov     [rax+28h], r10
 * mov     [rax+30h], r11
 * mov     r9b, [rbp+0F0h]
 * and     r9b, 1
 * mov     [rsp+1D8h+var_1B8], 1; char
 * lea     r8, [rbp-80h]
 * mov     rdx, rsp
 * mov     rcx, rax; ExceptionRecord
 * jnz     loc_140438D77
 * mov     r10, cr8
 * mov     r11, 2
 * test    dword ptr [rbp+0F8h], 200h
 * cmovz   r10, r11
 * cmp     r10, r11
 * jb      short loc_140438D77
 * cmp     byte ptr gs:83E6h, 0
 * jnz     short loc_140438D77
 * mov     r10, gs:83E8h
 * add     r10, 50h ; 'P'
 * cmp     rsp, r10
 * ja      short loc_140438D2C
 * sub     r10, 6000h
 * cmp     rsp, r10
 * jnb     short loc_140438D77
 * mov     r10, gs:8B58h
 * cmp     rsp, r10
 * ja      short loc_140438D46
 * sub     r10, 6000h
 * cmp     rsp, r10
 * jnb     short loc_140438D77
 * mov     r10, gs:8
 * mov     r10, [r10+24h]
 * cmp     rsp, r10
 * ja      short loc_140438D64
 * sub     r10, 6000h
 * cmp     rsp, r10
 * jnb     short loc_140438D77
 * cmp     word ptr gs:8026h, 0
 * jnz     short loc_140438D77
 * call    KiExceptionDispatchOnExceptionStack
 * jmp     short loc_140438D7C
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
 * jz      short loc_140438DEB
 * mov     ecx, 1
 * incsspq rcx
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_1404390E0
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_140438E04
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_140438E31
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_140438E04
 * test    byte ptr gs:86Ch, 2
 * jz      short loc_140438E43
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_140438E59
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_140438E7E
 * test    byte ptr [rcx+2], 1
 * jz      short loc_140438E7E
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_140438E91
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_140438ECB
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:95A8h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_140438ECB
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
 * jz      short loc_140438F22
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:860h, 2
 * jnb     short loc_140438F3D
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:860h, 5
 * jnb     loc_140439085
 * call    loc_140439061
 * add     rsp, 8
 * call    loc_14043906A
 * add     rsp, 8
 * call    loc_140438F53
 * add     rsp, 8
 * call    loc_140438F5C
 * add     rsp, 8
 * call    loc_140438F65
 * add     rsp, 8
 * call    loc_140438F6E
 * add     rsp, 8
 * call    loc_140438F77
 * add     rsp, 8
 * call    loc_140438F80
 * add     rsp, 8
 * call    loc_140438F89
 * add     rsp, 8
 * call    loc_140438F92
 * add     rsp, 8
 * call    loc_140438F9B
 * add     rsp, 8
 * call    loc_140438FA4
 * add     rsp, 8
 * call    loc_140438FAD
 * add     rsp, 8
 * call    loc_140438FB6
 * add     rsp, 8
 * call    loc_140438FBF
 * add     rsp, 8
 * call    loc_140438FC8
 * add     rsp, 8
 * call    loc_140438FD1
 * add     rsp, 8
 * call    loc_140438FDA
 * add     rsp, 8
 * call    loc_140438FE3
 * add     rsp, 8
 * call    loc_140438FEC
 * add     rsp, 8
 * call    loc_140438FF5
 * add     rsp, 8
 * call    loc_140438FFE
 * add     rsp, 8
 * call    loc_140439007
 * add     rsp, 8
 * call    loc_140439010
 * add     rsp, 8
 * call    loc_140439019
 * add     rsp, 8
 * call    loc_140439022
 * add     rsp, 8
 * call    loc_14043902B
 * add     rsp, 8
 * call    loc_140439034
 * add     rsp, 8
 * call    loc_14043903D
 * add     rsp, 8
 * call    loc_140439046
 * add     rsp, 8
 * call    loc_14043904F
 * add     rsp, 8
 * call    loc_140439058
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140439085
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:860h, 80h
 * jz      short loc_14043909E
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
 * jz      short loc_1404390C9
 * jmp     KiKernelExit
 * test    word ptr gs:860h, 100h
 * jz      short loc_1404390DB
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
