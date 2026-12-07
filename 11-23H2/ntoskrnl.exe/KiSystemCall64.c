/*
 * XREFs of KiSystemCall64
 * Callers:
 *     KiSystemCall64
 * Callees:
 *     KiBugCheckDispatch
 *     KiConvertToGuiThread
 *     KiCopyCounters
 *     KiExceptionDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiKernelSysretExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSaveDebugRegisterState
 *     KiSystemCall64
 *     KiTrackSystemCallEntry
 *     KiTrackSystemCallExit
 *     KiUpdateStibpPairing
 *     PerfInfoLogSysCallEntry
 *     PerfInfoLogSysCallExit
 *     PsInvokeWin32Callout
 *     PsSyscallProviderDispatch
 */

/*
 * Hex-Rays decompilation failed for KiSystemCall64
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * swapgs
 * mov     gs:10h, rsp
 * mov     rsp, gs:1A8h
 * push    2Bh ; '+'
 * push    qword ptr gs:10h
 * push    r11
 * push    33h ; '3'
 * push    rcx
 * mov     rcx, gs:95A8h
 * test    rcx, rcx
 * jz      short loc_140437E3E
 * setssbsy
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     rcx, r10
 * sub     rsp, 8
 * push    rbp
 * sub     rsp, 158h
 * lea     rbp, [rsp+190h+var_110]
 * mov     [rbp+0C0h], rbx
 * mov     [rbp+0C8h], rdi
 * mov     [rbp+0D0h], rsi
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_140437E7F
 * test    byte ptr [rbp+0F0h], 1
 * jz      short loc_140437E7F
 * stac
 * mov     [rbp-50h], rax
 * mov     [rbp-48h], rcx
 * mov     [rbp-40h], rdx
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
 * jz      short loc_140437EF5
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 8
 * jz      short loc_140437F1D
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, word ptr gs:860h
 * test    edx, 2
 * jz      loc_140438060
 * call    loc_14043803C
 * add     rsp, 8
 * call    loc_140438045
 * add     rsp, 8
 * call    loc_140437F2E
 * add     rsp, 8
 * call    loc_140437F37
 * add     rsp, 8
 * call    loc_140437F40
 * add     rsp, 8
 * call    loc_140437F49
 * add     rsp, 8
 * call    loc_140437F52
 * add     rsp, 8
 * call    loc_140437F5B
 * add     rsp, 8
 * call    loc_140437F64
 * add     rsp, 8
 * call    loc_140437F6D
 * add     rsp, 8
 * call    loc_140437F76
 * add     rsp, 8
 * call    loc_140437F7F
 * add     rsp, 8
 * call    loc_140437F88
 * add     rsp, 8
 * call    loc_140437F91
 * add     rsp, 8
 * call    loc_140437F9A
 * add     rsp, 8
 * call    loc_140437FA3
 * add     rsp, 8
 * call    loc_140437FAC
 * add     rsp, 8
 * call    loc_140437FB5
 * add     rsp, 8
 * call    loc_140437FBE
 * add     rsp, 8
 * call    loc_140437FC7
 * add     rsp, 8
 * call    loc_140437FD0
 * add     rsp, 8
 * call    loc_140437FD9
 * add     rsp, 8
 * call    loc_140437FE2
 * add     rsp, 8
 * call    loc_140437FEB
 * add     rsp, 8
 * call    loc_140437FF4
 * add     rsp, 8
 * call    loc_140437FFD
 * add     rsp, 8
 * call    loc_140438006
 * add     rsp, 8
 * call    loc_14043800F
 * add     rsp, 8
 * call    loc_140438018
 * add     rsp, 8
 * call    loc_140438021
 * add     rsp, 8
 * call    loc_14043802A
 * add     rsp, 8
 * call    loc_140438033
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140438060
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 200h
 * jz      short loc_14043806D
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:856h, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short KiSystemServiceUser
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short KiSystemServiceUser
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short KiSystemServiceUser
 * mov     ecx, 6A7h
 * wrmsr
 * mov     byte ptr [rbp-55h], 2
 * mov     rbx, gs:188h
 * prefetchw byte ptr [rbx+90h]
 * stmxcsr dword ptr [rbp-54h]
 * ldmxcsr dword ptr gs:180h
 * cmp     byte ptr [rbx+3], 0
 * mov     word ptr [rbp+80h], 0
 * jz      short loc_140438148
 * test    byte ptr [rbx+3], 3
 * mov     [rbp-38h], r8
 * mov     [rbp-30h], r9
 * jz      short loc_1404380E4
 * call    KiSaveDebugRegisterState
 * test    byte ptr [rbx+3], 24h
 * jz      short loc_140438140
 * mov     [rbp-20h], r10
 * mov     [rbp-28h], r10
 * movaps  xmmword ptr [rbp-10h], xmm0
 * movaps  xmmword ptr [rbp+0], xmm1
 * movaps  xmmword ptr [rbp+10h], xmm2
 * movaps  xmmword ptr [rbp+20h], xmm3
 * movaps  xmmword ptr [rbp+30h], xmm4
 * movaps  xmmword ptr [rbp+40h], xmm5
 * sti
 * mov     rcx, rsp
 * call    PsSyscallProviderDispatch
 * cmp     al, 1
 * jz      short loc_140438140
 * mov     rax, [rbp-50h]
 * jl      short loc_140438131
 * mov     ecx, 0C000001Ch
 * xor     edx, edx
 * mov     r8, [rbp+0E8h]
 * call    KiExceptionDispatch
 * int     3; Trap to Debugger
 * test    byte ptr [rbx+3], 4
 * jz      KiSystemServiceExit
 * jmp     KiSystemServiceExitPico
 * mov     r8, [rbp-38h]
 * mov     r9, [rbp-30h]
 * mov     rax, [rbp-50h]
 * mov     rcx, [rbp-48h]
 * mov     rdx, [rbp-40h]
 * sti
 * mov     [rbx+88h], rcx
 * mov     [rbx+80h], eax
 * nop     word ptr [rax+rax+00000000h]
 * mov     [rbx+90h], rsp
 * mov     edi, eax
 * shr     edi, 7
 * and     edi, 20h
 * and     eax, 0FFFh
 * lea     r10, KeServiceDescriptorTable
 * lea     r11, KeServiceDescriptorTableShadow
 * test    dword ptr [rbx+78h], 80h
 * jz      short loc_1404381AE
 * test    dword ptr [rbx+78h], 200000h
 * jz      short loc_1404381AB
 * lea     r11, KeServiceDescriptorTableFilter
 * mov     r10, r11
 * cmp     eax, [r10+rdi+10h]
 * jnb     loc_140438A4B
 * mov     r10, [r10+rdi]
 * movsxd  r11, dword ptr [r10+rax*4]
 * mov     rax, r11
 * sar     r11, 4
 * add     r10, r11
 * cmp     edi, 20h ; ' '
 * jnz     short loc_140438220
 * mov     r11, [rbx+0F0h]
 * cmp     dword ptr [r11+1740h], 0
 * jz      short loc_140438220
 * mov     [rbp-50h], rax
 * mov     [rbp-48h], rcx
 * mov     [rbp-40h], rdx
 * mov     rbx, r8
 * mov     rdi, r9
 * mov     rsi, r10
 * mov     ecx, 7
 * xor     edx, edx
 * xor     r8, r8
 * xor     r9, r9
 * call    PsInvokeWin32Callout
 * mov     rax, [rbp-50h]
 * mov     rcx, [rbp-48h]
 * mov     rdx, [rbp-40h]
 * mov     r8, rbx
 * mov     r9, rdi
 * mov     r10, rsi
 * nop     dword ptr [rax]
 * and     eax, 0Fh
 * jz      KiSystemServiceCopyEnd
 * shl     eax, 3
 * lea     rsp, [rsp-70h]
 * lea     rdi, [rsp+100h+var_E8]
 * mov     rsi, [rbp+100h]
 * lea     rsi, [rsi+20h]
 * test    byte ptr [rbp+0F0h], 1
 * jz      short loc_140438260
 * cmp     rsi, cs:MmUserProbeAddress
 * cmovnb  rsi, cs:MmUserProbeAddress
 * nop     dword ptr [rax+00000000h]
 * lea     r11, KiSystemServiceCopyEnd
 * sub     r11, rax
 * jmp     r11
 * mov     rax, [rsi+70h]
 * mov     [rdi+70h], rax
 * mov     rax, [rsi+68h]
 * mov     [rdi+68h], rax
 * mov     rax, [rsi+60h]
 * mov     [rdi+60h], rax
 * mov     rax, [rsi+58h]
 * mov     [rdi+58h], rax
 * mov     rax, [rsi+50h]
 * mov     [rdi+50h], rax
 * mov     rax, [rsi+48h]
 * mov     [rdi+48h], rax
 * mov     rax, [rsi+40h]
 * mov     [rdi+40h], rax
 * mov     rax, [rsi+38h]
 * mov     [rdi+38h], rax
 * mov     rax, [rsi+30h]
 * mov     [rdi+30h], rax
 * mov     rax, [rsi+28h]
 * mov     [rdi+28h], rax
 * mov     rax, [rsi+20h]
 * mov     [rdi+20h], rax
 * mov     rax, [rsi+18h]
 * mov     [rdi+18h], rax
 * mov     rax, [rsi+10h]
 * mov     [rdi+10h], rax
 * mov     rax, [rsi+8]
 * mov     [rdi+8], rax
 * test    cs:KiDynamicTraceMask, 1
 * jnz     loc_140438AE9
 * test    dword ptr cs:PerfGlobalGroupMask+8, 40h
 * jnz     loc_140438B5D
 * mov     rax, r10
 * call    rax
 * nop     dword ptr [rax]
 * inc     dword ptr gs:2EB8h
 * mov     rbx, [rbp+0C0h]
 * mov     rdi, [rbp+0C8h]
 * mov     rsi, [rbp+0D0h]
 * mov     r11, gs:188h
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_14043870F
 * mov     rcx, cr8
 * or      cl, [r11+24Ah]
 * or      ecx, [r11+1E4h]
 * jnz     loc_140438AB5
 * cli
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1404383BF
 * mov     [rbp-50h], rax
 * xor     eax, eax
 * mov     [rbp-48h], rax
 * mov     [rbp-40h], rax
 * mov     [rbp-38h], rax
 * mov     [rbp-30h], rax
 * mov     [rbp-28h], rax
 * mov     [rbp-20h], rax
 * pxor    xmm0, xmm0
 * movaps  xmmword ptr [rbp-10h], xmm0
 * movaps  xmmword ptr [rbp+0], xmm0
 * movaps  xmmword ptr [rbp+10h], xmm0
 * movaps  xmmword ptr [rbp+20h], xmm0
 * movaps  xmmword ptr [rbp+30h], xmm0
 * movaps  xmmword ptr [rbp+40h], xmm0
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * mov     rax, [rbp-50h]
 * jmp     short loc_140438354
 * test    byte ptr gs:86Ch, 2
 * jz      short loc_1404383D9
 * mov     [rbp-50h], rax
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rax, [rbp-50h]
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_140438429
 * mov     [rbp-50h], rax
 * xor     eax, eax
 * mov     [rbp-48h], rax
 * mov     [rbp-40h], rax
 * mov     [rbp-38h], rax
 * mov     [rbp-30h], rax
 * mov     [rbp-28h], rax
 * mov     [rbp-20h], rax
 * pxor    xmm0, xmm0
 * movaps  xmmword ptr [rbp-10h], xmm0
 * movaps  xmmword ptr [rbp+0], xmm0
 * movaps  xmmword ptr [rbp+10h], xmm0
 * movaps  xmmword ptr [rbp+20h], xmm0
 * movaps  xmmword ptr [rbp+30h], xmm0
 * movaps  xmmword ptr [rbp+40h], xmm0
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_140438456
 * mov     [rbp-50h], rax
 * test    byte ptr [rcx+2], 1
 * jz      short loc_140438452
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * mov     rax, [rbp-50h]
 * ldmxcsr dword ptr [rbp-54h]
 * xor     r10, r10
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_1404384A8
 * mov     [rbp-50h], rax
 * call    KiRestoreDebugRegisterState
 * mov     rax, gs:188h
 * mov     rax, [rax+0B8h]
 * mov     rax, [rax+3D8h]
 * or      rax, rax
 * jz      short loc_1404384A4
 * cmp     word ptr [rbp+0F0h], 33h ; '3'
 * jnz     short loc_1404384A4
 * mov     r10, [rbp+0E8h]
 * mov     [rbp+0E8h], rax
 * mov     rax, [rbp-50h]
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1404384E2
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:95A8h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1404384E2
 * mov     rcx, gs:95A0h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     [rbp-50h], rax
 * mov     byte ptr gs:856h, 0
 * movzx   eax, word ptr gs:86Ah
 * cmp     gs:864h, ax
 * jz      short loc_140438515
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:860h, 2
 * jnb     short loc_140438530
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:860h, 5
 * jnb     loc_140438678
 * call    loc_140438654
 * add     rsp, 8
 * call    loc_14043865D
 * add     rsp, 8
 * call    loc_140438546
 * add     rsp, 8
 * call    loc_14043854F
 * add     rsp, 8
 * call    loc_140438558
 * add     rsp, 8
 * call    loc_140438561
 * add     rsp, 8
 * call    loc_14043856A
 * add     rsp, 8
 * call    loc_140438573
 * add     rsp, 8
 * call    loc_14043857C
 * add     rsp, 8
 * call    loc_140438585
 * add     rsp, 8
 * call    loc_14043858E
 * add     rsp, 8
 * call    loc_140438597
 * add     rsp, 8
 * call    loc_1404385A0
 * add     rsp, 8
 * call    loc_1404385A9
 * add     rsp, 8
 * call    loc_1404385B2
 * add     rsp, 8
 * call    loc_1404385BB
 * add     rsp, 8
 * call    loc_1404385C4
 * add     rsp, 8
 * call    loc_1404385CD
 * add     rsp, 8
 * call    loc_1404385D6
 * add     rsp, 8
 * call    loc_1404385DF
 * add     rsp, 8
 * call    loc_1404385E8
 * add     rsp, 8
 * call    loc_1404385F1
 * add     rsp, 8
 * call    loc_1404385FA
 * add     rsp, 8
 * call    loc_140438603
 * add     rsp, 8
 * call    loc_14043860C
 * add     rsp, 8
 * call    loc_140438615
 * add     rsp, 8
 * call    loc_14043861E
 * add     rsp, 8
 * call    loc_140438627
 * add     rsp, 8
 * call    loc_140438630
 * add     rsp, 8
 * call    loc_140438639
 * add     rsp, 8
 * call    loc_140438642
 * add     rsp, 8
 * call    loc_14043864B
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140438678
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:860h, 80h
 * jz      short loc_140438691
 * xor     eax, eax
 * xor     edx, edx
 * mov     ecx, 1
 * div     rcx
 * mov     rax, [rbp-50h]
 * mov     r8, [rbp+100h]
 * mov     r9, [rbp+0D8h]
 * xor     edx, edx
 * pxor    xmm0, xmm0
 * pxor    xmm1, xmm1
 * pxor    xmm2, xmm2
 * pxor    xmm3, xmm3
 * pxor    xmm4, xmm4
 * pxor    xmm5, xmm5
 * mov     rcx, [rbp+0E8h]
 * mov     r11, [rbp+0F8h]
 * test    cs:KiKvaShadow, 1
 * jnz     KiKernelSysretExit
 * mov     rbp, r9
 * mov     rsp, r8
 * xor     r9, r9
 * rdsspq  r9
 * test    r9, r9
 * jz      short loc_1404386F3
 * clrssbsy qword ptr [r9]
 * xor     r9, r9
 * test    word ptr gs:860h, 100h
 * jz      short loc_140438709
 * verw    word ptr gs:0A02Ah
 * swapgs
 * sysret
 * mov     rdx, [rbp+0B8h]
 * mov     [r11+90h], rdx
 * mov     dl, [rbp-58h]
 * mov     [r11+232h], dl
 * cli
 * mov     rsp, rbp
 * mov     rbp, [rbp+0D8h]
 * mov     rsp, [rsp+90h+arg_68]
 * sti
 * retn
 * mov     r11, gs:188h
 * mov     rcx, cr8
 * or      cl, [r11+24Ah]
 * or      ecx, [r11+1E4h]
 * jnz     loc_140438AB5
 * cli
 * mov     [rbp-50h], rax
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_14043878F
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * mov     ecx, 0
 * mov     cr8, rcx
 * cli
 * jmp     short loc_140438762
 * test    byte ptr gs:86Ch, 2
 * jz      short loc_1404387A1
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1404387B7
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1404387D4
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_1404387E3
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_14043881D
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:95A8h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_14043881D
 * mov     rcx, gs:95A0h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:856h, 0
 * movzx   eax, word ptr gs:86Ah
 * cmp     gs:864h, ax
 * jz      short loc_14043884C
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:860h, 2
 * jnb     short loc_140438867
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:860h, 5
 * jnb     loc_1404389AF
 * call    loc_14043898B
 * add     rsp, 8
 * call    loc_140438994
 * add     rsp, 8
 * call    loc_14043887D
 * add     rsp, 8
 * call    loc_140438886
 * add     rsp, 8
 * call    loc_14043888F
 * add     rsp, 8
 * call    loc_140438898
 * add     rsp, 8
 * call    loc_1404388A1
 * add     rsp, 8
 * call    loc_1404388AA
 * add     rsp, 8
 * call    loc_1404388B3
 * add     rsp, 8
 * call    loc_1404388BC
 * add     rsp, 8
 * call    loc_1404388C5
 * add     rsp, 8
 * call    loc_1404388CE
 * add     rsp, 8
 * call    loc_1404388D7
 * add     rsp, 8
 * call    loc_1404388E0
 * add     rsp, 8
 * call    loc_1404388E9
 * add     rsp, 8
 * call    loc_1404388F2
 * add     rsp, 8
 * call    loc_1404388FB
 * add     rsp, 8
 * call    loc_140438904
 * add     rsp, 8
 * call    loc_14043890D
 * add     rsp, 8
 * call    loc_140438916
 * add     rsp, 8
 * call    loc_14043891F
 * add     rsp, 8
 * call    loc_140438928
 * add     rsp, 8
 * call    loc_140438931
 * add     rsp, 8
 * call    loc_14043893A
 * add     rsp, 8
 * call    loc_140438943
 * add     rsp, 8
 * call    loc_14043894C
 * add     rsp, 8
 * call    loc_140438955
 * add     rsp, 8
 * call    loc_14043895E
 * add     rsp, 8
 * call    loc_140438967
 * add     rsp, 8
 * call    loc_140438970
 * add     rsp, 8
 * call    loc_140438979
 * add     rsp, 8
 * call    loc_140438982
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_1404389AF
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:860h, 80h
 * jz      short loc_1404389C8
 * xor     eax, eax
 * xor     edx, edx
 * mov     ecx, 1
 * div     rcx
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
 * mov     rsi, [rbp+0D0h]
 * mov     rdi, [rbp+0C8h]
 * mov     rbx, [rbp+0C0h]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0D8h]
 * add     rsp, 0E8h
 * test    cs:KiKvaShadow, 1
 * jz      short loc_140438A34
 * jmp     KiKernelExit
 * test    word ptr gs:860h, 100h
 * jz      short loc_140438A46
 * verw    [rsp-158h+arg_170]
 * swapgs
 * iretq
 * cmp     edi, 20h ; ' '
 * jnz     short loc_140438AAB
 * mov     [rbp-80h], eax
 * mov     [rbp-78h], rcx
 * mov     [rbp-70h], rdx
 * mov     [rbp-68h], r8
 * mov     [rbp-60h], r9
 * call    KiConvertToGuiThread
 * or      eax, eax
 * mov     eax, [rbp-80h]
 * mov     rcx, [rbp-78h]
 * mov     rdx, [rbp-70h]
 * mov     r8, [rbp-68h]
 * mov     r9, [rbp-60h]
 * mov     [rbx+90h], rsp
 * jz      KiSystemServiceRepeat
 * lea     rdi, xmmword_140D1F160
 * mov     esi, [rdi+10h]
 * mov     rdi, [rdi]
 * cmp     eax, esi
 * jnb     short loc_140438AAB
 * lea     rdi, [rdi+rsi*4]
 * movsx   eax, byte ptr [rdi+rax]
 * or      eax, eax
 * jle     KiSystemServiceExit
 * mov     eax, 0C000001Ch
 * jmp     KiSystemServiceExit
 * mov     ecx, 4Ah ; 'J'
 * xor     r9d, r9d
 * mov     r8, cr8
 * or      r8d, r8d
 * jnz     short loc_140438ADA
 * mov     ecx, 1
 * movzx   r8d, byte ptr [r11+24Ah]
 * mov     r9d, [r11+1E4h]
 * mov     rdx, [rbp+0E8h]
 * mov     r10, rbp
 * call    KiBugCheckDispatch
 * sub     rsp, 50h
 * mov     [rsp+0E0h+var_C0], rcx
 * mov     [rsp+0E0h+var_B8], rdx
 * mov     [rsp+0E0h+var_B0], r8
 * mov     [rsp+0E0h+var_A8], r9
 * mov     [rsp+0E0h+var_A0], r10
 * mov     rcx, r10
 * mov     rdx, rsp
 * add     rdx, 20h ; ' '
 * mov     r8, 4
 * mov     r9, rsp
 * add     r9, 70h ; 'p'
 * call    KiTrackSystemCallEntry
 * mov     [rbp-60h], rax
 * mov     rcx, [rsp+0E0h+var_C0]
 * mov     rdx, [rsp+0E0h+var_B8]
 * mov     r8, [rsp+0E0h+var_B0]
 * mov     r9, [rsp+0E0h+var_A8]
 * mov     r10, [rsp+0E0h+var_A0]
 * add     rsp, 50h
 * mov     rax, r10
 * call    rax
 * nop     dword ptr [rax]
 * mov     rcx, [rbp-60h]
 * mov     rdx, rax
 * call    KiTrackSystemCallExit
 * jmp     loc_140438308
 * sub     rsp, 50h
 * mov     [rsp+0E0h+var_C0], rcx
 * mov     [rsp+0E0h+var_B8], rdx
 * mov     [rsp+0E0h+var_B0], r8
 * mov     [rsp+0E0h+var_A8], r9
 * mov     [rsp+0E0h+var_A0], r10
 * mov     rcx, r10
 * call    PerfInfoLogSysCallEntry
 * mov     rcx, [rsp+0E0h+var_C0]
 * mov     rdx, [rsp+0E0h+var_B8]
 * mov     r8, [rsp+0E0h+var_B0]
 * mov     r9, [rsp+0E0h+var_A8]
 * mov     r10, [rsp+0E0h+var_A0]
 * add     rsp, 50h
 * mov     rax, r10
 * call    rax
 * nop     dword ptr [rax]
 * mov     rcx, rax
 * call    PerfInfoLogSysCallExit
 * jmp     loc_140438308
 * retn
 */
