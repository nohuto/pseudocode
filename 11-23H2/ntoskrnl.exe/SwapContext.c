/*
 * XREFs of SwapContext
 * Callers:
 *     KiIdleLoop
 *     KiSwapContext
 *     SwapContext
 * Callees:
 *     EtwTraceContextSwap
 *     HalRequestSoftwareInterrupt
 *     HvlNotifyLongSpinWait
 *     HvlSwitchVirtualAddressSpace
 *     KeBugCheckEx
 *     KeCheckAndApplyBamQos
 *     KiBeginThreadAccountingPeriod
 *     KiCheckAndApplyCacheIsolation
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiClearLastBranchRecordStack
 *     KiResetProcessorTraceBuffer
 *     KiRestoreThreadIptState
 *     KiSaveThreadIptState
 *     KiUpdateSpeculationControl
 *     SwapContext
 */

/*
 * Hex-Rays decompilation failed for SwapContext
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * push    rbp
 * sub     rsp, 30h
 * prefetchw byte ptr [rsi+71h]
 * mov     [rsp+38h+var_10], cl
 * cmp     byte ptr [rsi+71h], 0
 * jnz     loc_14042CD3F
 * mov     byte ptr [rsi+71h], 1
 * mov     eax, cs:KiHresetMask
 * test    eax, eax
 * jz      short loc_14042C6CC
 * hreset  0
 * cli
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * sub     rax, [rbx+8180h]
 * add     [rbx+8278h], rax
 * add     [rbx+8180h], rax
 * mov     r12, rax
 * test    byte ptr [rbx+6], 0FFh
 * jz      short loc_14042C70F
 * and     byte ptr [rbx+6], 0
 * cmp     [rbx+18h], rsi
 * jz      short loc_14042C70F
 * mov     ecx, 2
 * call    cs:__imp_HalRequestSoftwareInterrupt
 * nop     dword ptr [rax+rax+00h]
 * test    byte ptr [rsi+2], 0B6h
 * jnz     loc_14042CCBD
 * dec     byte ptr [rbx+20h]
 * sti
 * inc     dword ptr [rbx+2D3Ch]
 * mov     rbp, cs:KeFeatureBits
 * cmp     cs:KiCacheIsoBitmap, 0
 * jz      short loc_14042C745
 * bt      rbp, 2Ch ; ','
 * jnb     short loc_14042C745
 * mov     rcx, rbx
 * mov     rdx, rsi
 * call    KiCheckAndApplyCacheIsolation
 * cmp     [rbx+18h], rsi
 * jz      short loc_14042C76B
 * mov     ecx, [rsi+200h]
 * mov     eax, [rbx+0ECh]
 * xor     eax, ecx
 * test    eax, 0FFh
 * jz      short loc_14042C76B
 * mov     rcx, rbx
 * mov     rdx, rsi
 * call    KeCheckAndApplyBamQos
 * mov     rdx, [rdi+250h]
 * mov     rcx, [rdi+60h]
 * and     rdx, 0FFFFFFFFFFFFFFFDh
 * mov     eax, edx
 * jz      short loc_14042C7A8
 * shr     rdx, 20h
 * bt      rbp, 26h ; '&'
 * jb      short loc_14042C7A0
 * bt      rbp, 0Fh
 * jb      short loc_14042C7A5
 * bt      ebp, 17h
 * jnb     short loc_14042C79B
 * xsave   byte ptr [rcx]
 * jmp     short loc_14042C7A8
 * fxsave  dword ptr [rcx]
 * jmp     short loc_14042C7A8
 * xsaves  byte ptr [rcx]
 * jmp     short loc_14042C7A8
 * xsaveopt byte ptr [rcx]
 * stmxcsr dword ptr [rcx+18h]
 * test    eax, 100h
 * jz      short loc_14042C7C4
 * cmp     cs:KiIptMsrMask, 0
 * jz      short loc_14042C7C4
 * mov     rcx, rdi
 * call    KiSaveThreadIptState
 * mov     [rdi+58h], rsp
 * mov     rsp, [rsi+58h]
 * test    cs:KiKernelCetEnabled, 1
 * jz      short loc_14042C802
 * mov     rcx, [rsi+410h]
 * mov     [rbx+9428h], rcx
 * rdsspq  rdx
 * mov     rcx, [rsi+408h]
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * sub     rdx, 8
 * mov     [rdi+408h], rdx
 * mov     rax, [rdi+220h]
 * cmp     qword ptr [rax+580h], 0
 * jz      short loc_14042C826
 * mov     ecx, 0C0000100h
 * rdmsr
 * mov     [rdi+638h], eax
 * mov     [rdi+63Ch], edx
 * btr     dword ptr gs:856h, 0
 * jnb     short loc_14042C836
 * or      byte ptr [rdi+7Fh], 2
 * btr     dword ptr [rsi+7Fh], 1
 * jnb     short loc_14042C846
 * or      byte ptr gs:856h, 1
 * mov     rcx, [rsi+220h]
 * or      cl, [rbx+6ECh]
 * and     cl, 0C2h
 * cmp     rcx, [rdi+220h]
 * jz      short loc_14042C86C
 * and     cl, 0C0h
 * call    KiUpdateSpeculationControl
 * jmp     loc_14042CA22
 * movzx   ecx, byte ptr gs:856h
 * and     cx, 3
 * cmp     cx, 1
 * jnz     loc_14042CA22
 * cli
 * movzx   eax, word ptr gs:852h
 * cmp     gs:864h, ax
 * jz      short loc_14042C8AA
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:854h
 * test    edx, 10h
 * jz      short loc_14042C8D2
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:854h
 * test    edx, 40h
 * jz      loc_14042CA15
 * call    loc_14042C9F1
 * add     rsp, 8
 * call    loc_14042C9FA
 * add     rsp, 8
 * call    loc_14042C8E3
 * add     rsp, 8
 * call    loc_14042C8EC
 * add     rsp, 8
 * call    loc_14042C8F5
 * add     rsp, 8
 * call    loc_14042C8FE
 * add     rsp, 8
 * call    loc_14042C907
 * add     rsp, 8
 * call    loc_14042C910
 * add     rsp, 8
 * call    loc_14042C919
 * add     rsp, 8
 * call    loc_14042C922
 * add     rsp, 8
 * call    loc_14042C92B
 * add     rsp, 8
 * call    loc_14042C934
 * add     rsp, 8
 * call    loc_14042C93D
 * add     rsp, 8
 * call    loc_14042C946
 * add     rsp, 8
 * call    loc_14042C94F
 * add     rsp, 8
 * call    loc_14042C958
 * add     rsp, 8
 * call    loc_14042C961
 * add     rsp, 8
 * call    loc_14042C96A
 * add     rsp, 8
 * call    loc_14042C973
 * add     rsp, 8
 * call    loc_14042C97C
 * add     rsp, 8
 * call    loc_14042C985
 * add     rsp, 8
 * call    loc_14042C98E
 * add     rsp, 8
 * call    loc_14042C997
 * add     rsp, 8
 * call    loc_14042C9A0
 * add     rsp, 8
 * call    loc_14042C9A9
 * add     rsp, 8
 * call    loc_14042C9B2
 * add     rsp, 8
 * call    loc_14042C9BB
 * add     rsp, 8
 * call    loc_14042C9C4
 * add     rsp, 8
 * call    loc_14042C9CD
 * add     rsp, 8
 * call    loc_14042C9D6
 * add     rsp, 8
 * call    loc_14042C9DF
 * add     rsp, 8
 * call    loc_14042C9E8
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_14042CA15
 * mov     al, 20h ; ' '
 * incsspq rax
 * lfence
 * or      byte ptr gs:856h, 2
 * sti
 * mov     r14, [rsi+0B8h]
 * cmp     r14, [rdi+0B8h]
 * jz      loc_14042CAED
 * movzx   ecx, byte ptr [rbx+0D1h]
 * movzx   eax, byte ptr [rbx+0D0h]
 * lock bts [r14+rax*8+178h], rcx
 * mov     rcx, [r14+28h]
 * test    cs:KiKvaShadow, 1
 * jz      short loc_14042CA94
 * cli
 * bt      ecx, 1
 * jnb     short loc_14042CA6E
 * bts     rcx, 3Fh ; '?'
 * or      dword ptr [rbx+9E98h], 1
 * mov     [rbx+9E80h], rcx
 * btr     rcx, 3Fh ; '?'
 * and     dword ptr [rbx+9E98h], 0FFFFFFFDh
 * bt      dword ptr [r14+390h], 0
 * jnb     short loc_14042CA93
 * xor     dword ptr [rbx+9E98h], 3
 * sti
 * test    cs:HvlEnlightenments, 1
 * jz      short loc_14042CAA7
 * call    HvlSwitchVirtualAddressSpace
 * jmp     short loc_14042CACE
 * mov     cr3, rcx
 * test    cs:KiKvaShadow, 1
 * jz      short loc_14042CACE
 * bt      ecx, 1
 * jb      short loc_14042CACE
 * mov     rax, cr4
 * xor     rax, 80h
 * mov     cr4, rax
 * xor     rax, 80h
 * mov     cr4, rax
 * movzx   ecx, byte ptr [rbx+0D1h]
 * movzx   eax, byte ptr [rbx+0D0h]
 * mov     rdx, [rdi+0B8h]
 * lock btr [rdx+rax*8+178h], rcx
 * mov     rax, [rsi+28h]
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_14042CB07
 * mov     r15, [rbx-178h]
 * mov     [r15+4], rax
 * jmp     short loc_14042CB0E
 * mov     [rbx+9E88h], rax
 * mov     [rbx+28h], rax
 * test    rax, rax
 * jge     loc_14042CD27
 * cmp     cs:KiCpuTracingFlags, 0
 * jnz     loc_14042CCD0
 * bt      rbp, 37h ; '7'
 * jnb     short loc_14042CB4F
 * mov     ecx, 1C4h
 * mov     rax, [rdi+428h]
 * mov     rdx, [rsi+428h]
 * cmp     rax, rdx
 * jz      short loc_14042CB4F
 * mov     eax, edx
 * shr     rdx, 20h
 * wrmsr
 * mov     rdx, [rdi+250h]
 * mov     rax, rdx
 * and     rax, 40000h
 * and     rdx, cs:KeEnabledSupervisorXStateFeatures
 * or      rdx, rax
 * or      rdx, [rsi+250h]
 * mov     byte ptr [rdi+71h], 0
 * mov     rcx, [rsi+60h]
 * and     rdx, 0FFFFFFFFFFFFFFFDh
 * mov     eax, edx
 * jz      short loc_14042CBAB
 * shr     rdx, 20h
 * bt      rbp, 29h ; ')'
 * jnb     short loc_14042CB91
 * test    al, 1
 * jz      short loc_14042CB91
 * fninit
 * bt      rbp, 26h ; '&'
 * jb      short loc_14042CBA3
 * bt      ebp, 17h
 * jb      short loc_14042CBA8
 * fxrstor dword ptr [rcx]
 * jmp     short loc_14042CBAB
 * xrstors byte ptr [rcx]
 * jmp     short loc_14042CBAB
 * xrstor  byte ptr [rcx]
 * ldmxcsr dword ptr [rcx+18h]
 * test    eax, 100h
 * jz      short loc_14042CBC7
 * cmp     cs:KiIptMsrMask, 0
 * jz      short loc_14042CBC7
 * mov     rcx, rsi
 * call    KiRestoreThreadIptState
 * bt      dword ptr [rsi+74h], 0Ah
 * jb      loc_14042CC72
 * mov     rax, [rsi+220h]
 * cmp     qword ptr [rax+580h], 0
 * mov     eax, [rsi+638h]
 * jz      short loc_14042CBF4
 * mov     eax, [rsi+0F0h]
 * add     eax, 2000h
 * mov     rcx, [rbx-180h]
 * mov     [rcx+52h], ax
 * shr     eax, 10h
 * mov     [rcx+54h], al
 * mov     [rcx+57h], ah
 * mov     eax, 53h ; 'S'
 * mov     fs, eax
 * mov     eax, [rsi+638h]
 * mov     edx, [rsi+63Ch]
 * mov     ecx, 0C0000100h
 * wrmsr
 * mov     eax, ds
 * mov     edx, es
 * and     eax, edx
 * mov     edx, gs
 * and     eax, edx
 * cmp     ax, 2Bh ; '+'
 * jz      short loc_14042CC45
 * mov     edx, 2Bh ; '+'
 * mov     ds, edx
 * mov     es, edx
 * cli
 * swapgs
 * mov     gs, edx
 * swapgs
 * sti
 * mov     rax, [rsi+0F0h]
 * mov     edx, [rsi+0F4h]
 * mov     [rbx-150h], rax
 * test    byte ptr [rsi+3], 4
 * jz      short loc_14042CC6B
 * mov     eax, [rsi+640h]
 * mov     edx, [rsi+644h]
 * mov     ecx, 0C0000102h
 * wrmsr
 * test    dword ptr [rbx+33BCh], 10001h
 * jnz     loc_14042CD0E
 * inc     dword ptr [rsi+154h]
 * cmp     byte ptr [rsi+0C1h], 1
 * jnz     short loc_14042CCB4
 * movzx   ax, [rsp+38h+var_10]
 * or      ax, [rsi+1E6h]
 * jz      short loc_14042CCB4
 * mov     ecx, 1
 * call    cs:__imp_HalRequestSoftwareInterrupt
 * nop     dword ptr [rax+rax+00h]
 * or      rcx, rsp
 * setz    al
 * add     rsp, 30h
 * pop     rbp
 * retn
 * mov     rcx, rbx
 * mov     rdx, rsi
 * mov     r8, r12
 * call    KiBeginThreadAccountingPeriod
 * jmp     loc_14042C71D
 * test    dword ptr cs:PerfGlobalGroupMask+4, 4
 * jz      short loc_14042CCE7
 * mov     rcx, rdi
 * mov     rdx, rsi
 * call    EtwTraceContextSwap
 * test    cs:KiCpuTracingFlags, 2
 * jz      short loc_14042CCF8
 * call    KiClearLastBranchRecordStack
 * test    cs:KiCpuTracingFlags, 4
 * jz      short loc_14042CD09
 * call    KiResetProcessorTraceBuffer
 * jmp     loc_14042CB28
 * xor     r9, r9; BugCheckParameter3
 * mov     [rsp+38h+BugCheckParameter4], r9; BugCheckParameter4
 * mov     r8, rsi; BugCheckParameter2
 * mov     rdx, rdi; BugCheckParameter1
 * mov     ecx, 0B8h; BugCheckCode
 * call    KeBugCheckEx
 * xor     r9, r9; BugCheckParameter3
 * mov     [rsp+38h+BugCheckParameter4], r9; BugCheckParameter4
 * mov     r8, rsi; BugCheckParameter2
 * mov     rdx, rdi; BugCheckParameter1
 * mov     ecx, 1CEh; BugCheckCode
 * call    KeBugCheckEx
 * xor     ebp, ebp
 * inc     ebp
 * test    cs:HvlLongSpinCountMask, ebp
 * jnz     short loc_14042CD67
 * test    cs:HvlEnlightenments, 40h
 * jz      short loc_14042CD67
 * call    KiCheckVpBackingLongSpinWaitHypercall
 * test    al, al
 * jz      short loc_14042CD67
 * mov     ecx, ebp
 * call    HvlNotifyLongSpinWait
 * pause
 * cmp     byte ptr [rsi+71h], 0
 * jz      loc_14042C6B8
 * jmp     short loc_14042CD41
 */
