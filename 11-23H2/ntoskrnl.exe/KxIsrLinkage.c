/*
 * XREFs of KxIsrLinkage
 * Callers:
 *     KxIsrLinkage
 *     KxIsrLinkageShadow
 * Callees:
 *     _guard_dispatch_icall
 *     HalPerformEndOfInterrupt
 *     HalRequestSoftwareInterrupt
 *     KeWakeProcessor
 *     KiBeginThreadAccountingPeriod
 *     KiBugCheckDispatch
 *     KiCheckForSListAddress
 *     KiCopyCounters
 *     KiDpcInterruptBypass
 *     KiEndThreadAccountingPeriod
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSaveDebugRegisterState
 *     KiUpdateStibpPairing
 *     KxIsrLinkage
 *     KzSetIrqlUnsafe
 *     PerfInfoLogUnexpectedInterrupt
 */

/*
 * Hex-Rays decompilation failed for KxIsrLinkage
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * push    rbp
 * push    rsi
 * sub     rsp, 150h
 * lea     rbp, [rsp+80h]
 * mov     [rbp+0D8h+var_12D], 0
 * mov     [rbp+0D8h+var_128], rax
 * mov     [rbp+0D8h+var_120], rcx
 * mov     [rbp+0D8h+var_118], rdx
 * mov     [rbp+0D8h+var_110], r8
 * mov     [rbp+0D8h+var_108], r9
 * mov     [rbp+0D8h+var_100], r10
 * mov     [rbp+0D8h+var_F8], r11
 * test    [rbp+0D8h+arg_8], 1
 * jnz     short loc_140426D44
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0D8h+var_80], rdx
 * lfence
 * test    word ptr gs:860h, 1
 * jnz     short loc_140426D2D
 * lfence
 * jmp     loc_140426FB4
 * movzx   eax, word ptr gs:864h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_140426FB4
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_140426D50
 * swapgs
 * lfence
 * mov     rcx, gs:95A8h
 * test    rcx, rcx
 * jz      short loc_140426D80
 * rdsspq  rdx
 * mov     r10, gs:95A0h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_140426D80
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     r10, gs:188h
 * mov     rcx, gs:188h
 * mov     rcx, [rcx+220h]
 * mov     rcx, [rcx+9E0h]
 * mov     gs:858h, rcx
 * mov     cx, gs:850h
 * mov     gs:852h, cx
 * mov     cx, gs:860h
 * mov     gs:854h, cx
 * movzx   eax, word ptr gs:866h
 * cmp     gs:864h, ax
 * jz      short loc_140426DF3
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 8
 * jz      short loc_140426E1B
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 2
 * jz      loc_140426F5E
 * call    loc_140426F3A
 * add     rsp, 8
 * call    loc_140426F43
 * add     rsp, 8
 * call    loc_140426E2C
 * add     rsp, 8
 * call    loc_140426E35
 * add     rsp, 8
 * call    loc_140426E3E
 * add     rsp, 8
 * call    loc_140426E47
 * add     rsp, 8
 * call    loc_140426E50
 * add     rsp, 8
 * call    loc_140426E59
 * add     rsp, 8
 * call    loc_140426E62
 * add     rsp, 8
 * call    loc_140426E6B
 * add     rsp, 8
 * call    loc_140426E74
 * add     rsp, 8
 * call    loc_140426E7D
 * add     rsp, 8
 * call    loc_140426E86
 * add     rsp, 8
 * call    loc_140426E8F
 * add     rsp, 8
 * call    loc_140426E98
 * add     rsp, 8
 * call    loc_140426EA1
 * add     rsp, 8
 * call    loc_140426EAA
 * add     rsp, 8
 * call    loc_140426EB3
 * add     rsp, 8
 * call    loc_140426EBC
 * add     rsp, 8
 * call    loc_140426EC5
 * add     rsp, 8
 * call    loc_140426ECE
 * add     rsp, 8
 * call    loc_140426ED7
 * add     rsp, 8
 * call    loc_140426EE0
 * add     rsp, 8
 * call    loc_140426EE9
 * add     rsp, 8
 * call    loc_140426EF2
 * add     rsp, 8
 * call    loc_140426EFB
 * add     rsp, 8
 * call    loc_140426F04
 * add     rsp, 8
 * call    loc_140426F0D
 * add     rsp, 8
 * call    loc_140426F16
 * add     rsp, 8
 * call    loc_140426F1F
 * add     rsp, 8
 * call    loc_140426F28
 * add     rsp, 8
 * call    loc_140426F31
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140426F5E
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 200h
 * jz      short loc_140426F6B
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:856h, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_140426F9F
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_140426F9F
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_140426F9F
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0D8h+var_58], 0
 * jz      short loc_140426FB4
 * call    KiSaveDebugRegisterState
 * cld
 * stmxcsr [rbp+0D8h+var_12C]
 * ldmxcsr dword ptr gs:180h
 * movaps  [rbp+0D8h+var_E8], xmm0
 * movaps  [rbp+0D8h+var_D8], xmm1
 * movaps  [rbp+0D8h+var_C8], xmm2
 * movaps  [rbp+0D8h+var_B8], xmm3
 * movaps  [rbp+0D8h+var_A8], xmm4
 * movaps  [rbp+0D8h+var_98], xmm5
 * cmp     byte ptr gs:82DAh, 0
 * jz      short loc_140426FEA
 * call    KeWakeProcessor
 * lea     rax, ExpInterlockedPopEntrySListResume
 * cmp     rax, [rbp+0D8h+arg_0]
 * jnb     short loc_140427013
 * lea     rax, ExpInterlockedPopEntrySListEnd
 * cmp     rax, [rbp+0D8h+arg_0]
 * jb      short loc_140427013
 * lea     rcx, [rbp+0D8h+var_158]
 * call    KiCheckForSListAddress
 * movzx   eax, byte ptr [rbp+0E0h]
 * mov     rsi, gs:20h
 * mov     rsi, [rsi+rax*8+3400h]
 * inc     dword ptr gs:82C0h
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_14042703F
 * clac
 * test    rsi, rsi
 * jz      short loc_14042704D
 * mov     rax, [rsi+50h]
 * jmp     _guard_dispatch_icall
 * mov     ecx, eax
 * shr     ecx, 4
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_140427062
 * call    KzSetIrqlUnsafe
 * jmp     short loc_14042706A
 * mov     rax, cr8
 * mov     cr8, rcx
 * mov     [rbp+0D8h+var_12F], al
 * mov     rcx, gs:20h
 * inc     byte ptr [rcx+20h]
 * cmp     byte ptr [rcx+20h], 1
 * jnz     short loc_1404270CF
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     r8, [rcx+8]
 * sub     rax, [rcx+8180h]
 * add     [r8+48h], rax
 * mov     edx, [r8+50h]
 * add     [rcx+8180h], rax
 * add     rdx, rax
 * mov     ecx, edx
 * shr     rdx, 20h
 * jz      short loc_1404270B0
 * or      ecx, 0FFFFFFFFh
 * mov     [r8+50h], ecx
 * test    byte ptr [r8+2], 0BEh
 * jz      short loc_1404270CF
 * mov     rdx, r8
 * mov     r8, rax
 * mov     rcx, gs:20h
 * call    KiEndThreadAccountingPeriod
 * sti
 * test    dword ptr cs:PerfGlobalGroupMask+4, 4000h
 * jz      short loc_1404270E8
 * movzx   ecx, byte ptr [rbp+0E0h]
 * call    PerfInfoLogUnexpectedInterrupt
 * cmp     cs:KiBugCheckUnexpectedInterrupts, 0
 * jz      short loc_140427110
 * and     [rbp+0D8h+var_138], 0
 * xor     r9, r9
 * movzx   r8d, byte ptr [rbp+0E0h]
 * mov     edx, 1
 * mov     ecx, 12h
 * call    KiBugCheckDispatch
 * cli
 * mov     rcx, rsi
 * call    HalPerformEndOfInterrupt
 * mov     rcx, gs:20h
 * cmp     byte ptr [rcx+20h], 1
 * ja      short loc_1404271A2
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * sub     rax, [rcx+8180h]
 * add     [rcx+8278h], rax
 * add     [rcx+8180h], rax
 * mov     r8, rax
 * mov     rax, [rcx+8]
 * test    byte ptr [rax+2], 72h
 * jz      short loc_140427166
 * xor     edx, edx
 * call    KiBeginThreadAccountingPeriod
 * mov     rcx, gs:20h
 * inc     byte ptr [rcx+20h]
 * mov     dl, [rcx+6]
 * and     byte ptr [rcx+6], 0
 * cmp     byte ptr [rcx+7], 0
 * jnz     short loc_1404271A2
 * test    dl, dl
 * jz      short loc_1404271A2
 * cmp     [rbp+0D8h+var_12F], 2
 * jnb     short loc_140427188
 * and     byte ptr [rcx+20h], 0
 * call    KiDpcInterruptBypass
 * jmp     short loc_1404271A5
 * mov     ecx, 2
 * call    cs:__imp_HalRequestSoftwareInterrupt
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, gs:20h
 * dec     byte ptr [rcx+20h]
 * movzx   ecx, [rbp+0D8h+var_12F]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1404271B9
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1404271BD
 * mov     cr8, rcx
 * mov     rsi, [rbp+0D8h+var_8]
 * cli
 * test    [rbp+0D8h+arg_8], 1
 * jz      loc_1404274BA
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1404271DE
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_14042720B
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1404271DE
 * test    byte ptr gs:86Ch, 2
 * jz      short loc_14042721D
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_140427233
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_140427258
 * test    byte ptr [rcx+2], 1
 * jz      short loc_140427258
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr [rbp+0D8h+var_12C]
 * cmp     [rbp+0D8h+var_58], 0
 * jz      short loc_14042726B
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1404272A5
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:95A8h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1404272A5
 * mov     rcx, gs:95A0h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * movaps  xmm0, [rbp+0D8h+var_E8]
 * movaps  xmm1, [rbp+0D8h+var_D8]
 * movaps  xmm2, [rbp+0D8h+var_C8]
 * movaps  xmm3, [rbp+0D8h+var_B8]
 * movaps  xmm4, [rbp+0D8h+var_A8]
 * movaps  xmm5, [rbp+0D8h+var_98]
 * mov     r11, [rbp+0D8h+var_F8]
 * mov     r10, [rbp+0D8h+var_100]
 * mov     r9, [rbp+0D8h+var_108]
 * mov     r8, [rbp+0D8h+var_110]
 * mov     byte ptr gs:856h, 0
 * movzx   eax, word ptr gs:86Ah
 * cmp     gs:864h, ax
 * jz      short loc_1404272FC
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:860h, 2
 * jnb     short loc_140427317
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:860h, 5
 * jnb     loc_14042745F
 * call    loc_14042743B
 * add     rsp, 8
 * call    loc_140427444
 * add     rsp, 8
 * call    loc_14042732D
 * add     rsp, 8
 * call    loc_140427336
 * add     rsp, 8
 * call    loc_14042733F
 * add     rsp, 8
 * call    loc_140427348
 * add     rsp, 8
 * call    loc_140427351
 * add     rsp, 8
 * call    loc_14042735A
 * add     rsp, 8
 * call    loc_140427363
 * add     rsp, 8
 * call    loc_14042736C
 * add     rsp, 8
 * call    loc_140427375
 * add     rsp, 8
 * call    loc_14042737E
 * add     rsp, 8
 * call    loc_140427387
 * add     rsp, 8
 * call    loc_140427390
 * add     rsp, 8
 * call    loc_140427399
 * add     rsp, 8
 * call    loc_1404273A2
 * add     rsp, 8
 * call    loc_1404273AB
 * add     rsp, 8
 * call    loc_1404273B4
 * add     rsp, 8
 * call    loc_1404273BD
 * add     rsp, 8
 * call    loc_1404273C6
 * add     rsp, 8
 * call    loc_1404273CF
 * add     rsp, 8
 * call    loc_1404273D8
 * add     rsp, 8
 * call    loc_1404273E1
 * add     rsp, 8
 * call    loc_1404273EA
 * add     rsp, 8
 * call    loc_1404273F3
 * add     rsp, 8
 * call    loc_1404273FC
 * add     rsp, 8
 * call    loc_140427405
 * add     rsp, 8
 * call    loc_14042740E
 * add     rsp, 8
 * call    loc_140427417
 * add     rsp, 8
 * call    loc_140427420
 * add     rsp, 8
 * call    loc_140427429
 * add     rsp, 8
 * call    loc_140427432
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_14042745F
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:860h, 80h
 * jz      short loc_140427478
 * xor     eax, eax
 * xor     edx, edx
 * mov     ecx, 1
 * div     rcx
 * mov     rdx, [rbp+0D8h+var_118]
 * mov     rcx, [rbp+0D8h+var_120]
 * mov     rax, [rbp+0D8h+var_128]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0D8h+var_s0]
 * add     rsp, 0E8h
 * test    cs:KiKvaShadow, 1
 * jz      short loc_1404274A3
 * jmp     KiKernelExit
 * test    word ptr gs:860h, 100h
 * jz      short loc_1404274B5
 * verw    [rsp-10h+arg_20]
 * swapgs
 * iretq
 * ldmxcsr [rbp+0D8h+var_12C]
 * movaps  xmm0, [rbp+0D8h+var_E8]
 * movaps  xmm1, [rbp+0D8h+var_D8]
 * movaps  xmm2, [rbp+0D8h+var_C8]
 * movaps  xmm3, [rbp+0D8h+var_B8]
 * movaps  xmm4, [rbp+0D8h+var_A8]
 * movaps  xmm5, [rbp+0D8h+var_98]
 * mov     r11, [rbp+0D8h+var_F8]
 * mov     r10, [rbp+0D8h+var_100]
 * mov     r9, [rbp+0D8h+var_108]
 * mov     r8, [rbp+0D8h+var_110]
 * mov     rdx, [rbp+0D8h+var_118]
 * mov     rcx, [rbp+0D8h+var_120]
 * mov     rax, [rbp+0D8h+var_128]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0D8h+var_s0]
 * add     rsp, 0E8h
 * iretq
 */
