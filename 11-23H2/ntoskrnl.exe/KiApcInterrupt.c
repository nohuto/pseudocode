/*
 * XREFs of KiApcInterrupt
 * Callers:
 *     KiApcInterrupt
 *     KiApcInterruptShadow
 * Callees:
 *     HalPerformEndOfInterrupt
 *     KiApcInterrupt
 *     KiCopyCounters
 *     KiDeliverApc
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSaveDebugRegisterState
 *     KiUpdateStibpPairing
 *     KzSetIrqlUnsafe
 */

/*
 * Hex-Rays decompilation failed for KiApcInterrupt
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * sub     rsp, 8
 * push    rbp
 * push    rsi
 * sub     rsp, 150h
 * lea     rbp, [rsp+80h]
 * mov     [rbp+0E8h+var_13D], 0
 * mov     [rbp+0E8h+var_138], rax
 * mov     [rbp+0E8h+var_130], rcx
 * mov     [rbp+0E8h+var_128], rdx
 * mov     [rbp+0E8h+var_120], r8
 * mov     [rbp+0E8h+var_118], r9
 * mov     [rbp+0E8h+var_110], r10
 * mov     [rbp+0E8h+var_108], r11
 * test    [rbp+0E8h+arg_0], 1
 * jnz     short loc_140428A98
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0E8h+var_90], rdx
 * lfence
 * test    word ptr gs:860h, 1
 * jnz     short loc_140428A81
 * lfence
 * jmp     loc_140428D08
 * movzx   eax, word ptr gs:864h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_140428D08
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_140428AA4
 * swapgs
 * lfence
 * mov     rcx, gs:95A8h
 * test    rcx, rcx
 * jz      short loc_140428AD4
 * rdsspq  rdx
 * mov     r10, gs:95A0h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_140428AD4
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
 * jz      short loc_140428B47
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 8
 * jz      short loc_140428B6F
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 2
 * jz      loc_140428CB2
 * call    loc_140428C8E
 * add     rsp, 8
 * call    loc_140428C97
 * add     rsp, 8
 * call    loc_140428B80
 * add     rsp, 8
 * call    loc_140428B89
 * add     rsp, 8
 * call    loc_140428B92
 * add     rsp, 8
 * call    loc_140428B9B
 * add     rsp, 8
 * call    loc_140428BA4
 * add     rsp, 8
 * call    loc_140428BAD
 * add     rsp, 8
 * call    loc_140428BB6
 * add     rsp, 8
 * call    loc_140428BBF
 * add     rsp, 8
 * call    loc_140428BC8
 * add     rsp, 8
 * call    loc_140428BD1
 * add     rsp, 8
 * call    loc_140428BDA
 * add     rsp, 8
 * call    loc_140428BE3
 * add     rsp, 8
 * call    loc_140428BEC
 * add     rsp, 8
 * call    loc_140428BF5
 * add     rsp, 8
 * call    loc_140428BFE
 * add     rsp, 8
 * call    loc_140428C07
 * add     rsp, 8
 * call    loc_140428C10
 * add     rsp, 8
 * call    loc_140428C19
 * add     rsp, 8
 * call    loc_140428C22
 * add     rsp, 8
 * call    loc_140428C2B
 * add     rsp, 8
 * call    loc_140428C34
 * add     rsp, 8
 * call    loc_140428C3D
 * add     rsp, 8
 * call    loc_140428C46
 * add     rsp, 8
 * call    loc_140428C4F
 * add     rsp, 8
 * call    loc_140428C58
 * add     rsp, 8
 * call    loc_140428C61
 * add     rsp, 8
 * call    loc_140428C6A
 * add     rsp, 8
 * call    loc_140428C73
 * add     rsp, 8
 * call    loc_140428C7C
 * add     rsp, 8
 * call    loc_140428C85
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140428CB2
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 200h
 * jz      short loc_140428CBF
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:856h, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_140428CF3
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_140428CF3
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_140428CF3
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0E8h+var_68], 0
 * jz      short loc_140428D08
 * call    KiSaveDebugRegisterState
 * cld
 * stmxcsr [rbp+0E8h+var_13C]
 * ldmxcsr dword ptr gs:180h
 * movaps  [rbp+0E8h+var_F8], xmm0
 * movaps  [rbp+0E8h+var_E8], xmm1
 * movaps  [rbp+0E8h+var_D8], xmm2
 * movaps  [rbp+0E8h+var_C8], xmm3
 * movaps  [rbp+0E8h+var_B8], xmm4
 * movaps  [rbp+0E8h+var_A8], xmm5
 * xor     esi, esi
 * inc     dword ptr gs:82C0h
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_140428D4D
 * test    [rbp+0E8h+arg_0], 1
 * jz      short loc_140428D4D
 * stac
 * mov     ecx, 1
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_140428D62
 * call    KzSetIrqlUnsafe
 * jmp     short loc_140428D6A
 * mov     rax, cr8
 * mov     cr8, rcx
 * mov     [rbp+0E8h+var_13F], al
 * mov     rcx, rsi
 * call    HalPerformEndOfInterrupt
 * sti
 * cmp     byte ptr gs:187h, 0
 * jnz     short loc_140428D91
 * mov     ecx, 0
 * xor     edx, edx
 * lea     r8, [rbp+0E8h+var_168]
 * call    KiDeliverApc
 * cli
 * movzx   ecx, [rbp+0E8h+var_13F]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_140428DA6
 * call    KzSetIrqlUnsafe
 * jmp     short loc_140428DAA
 * mov     cr8, rcx
 * mov     rsi, [rbp+0E8h+var_18]
 * cli
 * test    [rbp+0E8h+arg_0], 1
 * jz      loc_1404290A7
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_140428DCB
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_140428DF8
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_140428DCB
 * test    byte ptr gs:86Ch, 2
 * jz      short loc_140428E0A
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_140428E20
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_140428E45
 * test    byte ptr [rcx+2], 1
 * jz      short loc_140428E45
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr [rbp+0E8h+var_13C]
 * cmp     [rbp+0E8h+var_68], 0
 * jz      short loc_140428E58
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_140428E92
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:95A8h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_140428E92
 * mov     rcx, gs:95A0h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * movaps  xmm0, [rbp+0E8h+var_F8]
 * movaps  xmm1, [rbp+0E8h+var_E8]
 * movaps  xmm2, [rbp+0E8h+var_D8]
 * movaps  xmm3, [rbp+0E8h+var_C8]
 * movaps  xmm4, [rbp+0E8h+var_B8]
 * movaps  xmm5, [rbp+0E8h+var_A8]
 * mov     r11, [rbp+0E8h+var_108]
 * mov     r10, [rbp+0E8h+var_110]
 * mov     r9, [rbp+0E8h+var_118]
 * mov     r8, [rbp+0E8h+var_120]
 * mov     byte ptr gs:856h, 0
 * movzx   eax, word ptr gs:86Ah
 * cmp     gs:864h, ax
 * jz      short loc_140428EE9
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:860h, 2
 * jnb     short loc_140428F04
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:860h, 5
 * jnb     loc_14042904C
 * call    loc_140429028
 * add     rsp, 8
 * call    loc_140429031
 * add     rsp, 8
 * call    loc_140428F1A
 * add     rsp, 8
 * call    loc_140428F23
 * add     rsp, 8
 * call    loc_140428F2C
 * add     rsp, 8
 * call    loc_140428F35
 * add     rsp, 8
 * call    loc_140428F3E
 * add     rsp, 8
 * call    loc_140428F47
 * add     rsp, 8
 * call    loc_140428F50
 * add     rsp, 8
 * call    loc_140428F59
 * add     rsp, 8
 * call    loc_140428F62
 * add     rsp, 8
 * call    loc_140428F6B
 * add     rsp, 8
 * call    loc_140428F74
 * add     rsp, 8
 * call    loc_140428F7D
 * add     rsp, 8
 * call    loc_140428F86
 * add     rsp, 8
 * call    loc_140428F8F
 * add     rsp, 8
 * call    loc_140428F98
 * add     rsp, 8
 * call    loc_140428FA1
 * add     rsp, 8
 * call    loc_140428FAA
 * add     rsp, 8
 * call    loc_140428FB3
 * add     rsp, 8
 * call    loc_140428FBC
 * add     rsp, 8
 * call    loc_140428FC5
 * add     rsp, 8
 * call    loc_140428FCE
 * add     rsp, 8
 * call    loc_140428FD7
 * add     rsp, 8
 * call    loc_140428FE0
 * add     rsp, 8
 * call    loc_140428FE9
 * add     rsp, 8
 * call    loc_140428FF2
 * add     rsp, 8
 * call    loc_140428FFB
 * add     rsp, 8
 * call    loc_140429004
 * add     rsp, 8
 * call    loc_14042900D
 * add     rsp, 8
 * call    loc_140429016
 * add     rsp, 8
 * call    loc_14042901F
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_14042904C
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:860h, 80h
 * jz      short loc_140429065
 * xor     eax, eax
 * xor     edx, edx
 * mov     ecx, 1
 * div     rcx
 * mov     rdx, [rbp+0E8h+var_128]
 * mov     rcx, [rbp+0E8h+var_130]
 * mov     rax, [rbp+0E8h+var_138]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0E8h+var_10]
 * add     rsp, 0E8h
 * test    cs:KiKvaShadow, 1
 * jz      short loc_140429090
 * jmp     KiKernelExit
 * test    word ptr gs:860h, 100h
 * jz      short loc_1404290A2
 * verw    [rsp+arg_18]
 * swapgs
 * iretq
 * ldmxcsr [rbp+0E8h+var_13C]
 * movaps  xmm0, [rbp+0E8h+var_F8]
 * movaps  xmm1, [rbp+0E8h+var_E8]
 * movaps  xmm2, [rbp+0E8h+var_D8]
 * movaps  xmm3, [rbp+0E8h+var_C8]
 * movaps  xmm4, [rbp+0E8h+var_B8]
 * movaps  xmm5, [rbp+0E8h+var_A8]
 * mov     r11, [rbp+0E8h+var_108]
 * mov     r10, [rbp+0E8h+var_110]
 * mov     r9, [rbp+0E8h+var_118]
 * mov     r8, [rbp+0E8h+var_120]
 * mov     rdx, [rbp+0E8h+var_128]
 * mov     rcx, [rbp+0E8h+var_130]
 * mov     rax, [rbp+0E8h+var_138]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0E8h+var_10]
 * add     rsp, 0E8h
 * iretq
 */
