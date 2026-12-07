/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ
 * Callers:
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callees:
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z
 *     ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 *     memset_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 *     wcscmp_0
 *     WlSecureDesktop_midl_user_allocate
 */

/*
 * Hex-Rays decompilation failed for ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ
 * Reason: too big function
 * Fallback: raw IDA disassembly follows.
 *
 * mov     [rsp-8+arg_0], rbx
 * mov     [rsp-8+arg_8], rsi
 * mov     [rsp-8+arg_10], rdi
 * push    rbp
 * push    r12
 * push    r13
 * push    r14
 * push    r15
 * lea     rbp, [rsp-1150h]
 * mov     eax, 1250h
 * call    _alloca_probe
 * sub     rsp, rax
 * mov     rax, cs:__security_cookie
 * xor     rax, rsp
 * mov     [rbp+1170h+var_30], rax
 * xor     r14d, r14d
 * mov     [rbp+1170h+var_F88], r14
 * mov     r12d, r14d
 * mov     [rbp+1170h+var_10C0], r14d
 * mov     r15d, r14d
 * mov     [rbp+1170h+var_1130], r14
 * lea     ecx, [r14+1]
 * mov     [rbp+1170h+var_1124], r14d
 * jmp     loc_14005FE1A
 * cmp     r12d, 4
 * jnz     short loc_1400052CD
 * mov     rax, [rbp+1170h+var_F88]
 * test    rax, rax
 * cmovz   rax, r14
 * mov     r14d, [rax]
 * lea     rcx, [rbp+1170h+var_F88]
 * call    ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ; CAutoPtr<ushort *,&DeleteSidString(ushort *)>::Free(void)
 * mov     dl, 1
 * lea     rcx, ?impl@?1??GetImpl@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@CAAEAV?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@3@XZ@4V453@A; wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions> `wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetImpl(void)'::`2'::impl
 * call    ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z; wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::ReportUsage(bool,wil::ReportingKind,unsigned __int64)
 * cmp     r14d, 3
 * jz      short loc_14000532C
 * cmp     r14d, 4
 * jz      short loc_14000532C
 * cmp     r14d, 5
 * jz      short loc_14000532C
 * mov     al, 1
 * mov     rcx, [rbp+1170h+var_30]
 * xor     rcx, rsp; StackCookie
 * call    __security_check_cookie
 * lea     r11, [rsp+1270h+var_20]
 * mov     rbx, [r11+30h]
 * mov     rsi, [r11+38h]
 * mov     rdi, [r11+40h]
 * mov     rsp, r11
 * pop     r15
 * pop     r14
 * pop     r13
 * pop     r12
 * pop     rbp
 * retn
 * xor     al, al
 * jmp     short loc_1400052FB
 * xor     eax, eax
 * lock cmpxchg cs:dword_1400E41E0, ecx
 * jnz     short loc_14005FE1A
 * mov     eax, cs:dword_1400E35C8
 * mov     edi, 4
 * mov     [rbp+1170h+var_1010], rdi
 * mov     r13d, 0FFFFFFFFh
 * mov     [rbp+1170h+var_1120], r13d
 * test    eax, eax
 * jnz     loc_140060683
 * mov     ecx, 338h
 * mov     dword ptr [rbp+1170h+var_1158], r14d
 * mov     dword ptr [rbp+1170h+Size], r14d
 * mov     [rbp+1170h+var_1148], r14d
 * call    WlSecureDesktop_midl_user_allocate
 * mov     [rbp+1170h+lpMem], rax
 * test    rax, rax
 * jz      loc_140060224
 * mov     [rbp+1170h+var_1180], r13d
 * lea     rsi, unk_1400BFDE2
 * mov     ebx, [rbp+1170h+var_1180]
 * lea     r13, [rax+7]
 * mov     r11d, r14d
 * lea     r12d, [rdi+63h]
 * mov     r10d, r14d
 * movzx   eax, byte ptr [rsi-1]
 * movzx   r9d, byte ptr [rsi-2]
 * movzx   r8d, byte ptr [rsi+2]
 * lea     rsi, [rsi+8]
 * shl     r9d, 8
 * or      r9d, eax
 * shl     r8d, 8
 * movzx   eax, byte ptr [rsi-8]
 * shl     r9d, 8
 * or      r9d, eax
 * movzx   eax, byte ptr [rsi-7]
 * shl     r9d, 8
 * or      r9d, eax
 * movzx   eax, byte ptr [rsi-5]
 * or      r8d, eax
 * xor     r10d, r9d
 * movzx   eax, byte ptr [rsi-4]
 * shl     r8d, 8
 * or      r8d, eax
 * movzx   eax, byte ptr [rsi-3]
 * shl     r8d, 8
 * or      r8d, eax
 * mov     edi, r8d
 * xor     edi, r11d
 * xor     edi, r10d
 * xor     edi, 0AC987321h
 * lea     eax, [rdi+54969FA2h]
 * rol     eax, 5
 * imul    ecx, eax, 137Fh
 * mov     eax, edi
 * rol     eax, 0Ah
 * add     ecx, eax
 * xor     r10d, ecx
 * lea     eax, [r10+7F1137Fh]
 * ror     eax, 9
 * imul    ecx, eax, 0AB69h
 * mov     eax, r10d
 * rol     eax, 2
 * sub     ecx, eax
 * xor     edi, ecx
 * imul    ecx, edi, 605Eh
 * mov     eax, edi
 * shr     eax, 0Dh
 * sub     ecx, eax
 * sub     ecx, 756C8A2h
 * xor     r10d, ecx
 * mov     eax, r10d
 * xor     eax, 0AB69h
 * rol     eax, 6
 * imul    ecx, eax, 7F1h
 * mov     eax, r10d
 * rol     eax, 2
 * sub     ecx, eax
 * mov     eax, 7F1137Fh
 * xor     edi, ecx
 * mov     ecx, edi
 * xor     ecx, 0AB69605Eh
 * sub     eax, ecx
 * xor     r10d, eax
 * mov     eax, r10d
 * mov     edx, r10d
 * xor     eax, 137Fh
 * ror     edx, 6
 * imul    ecx, eax, 0AB69h
 * xor     edx, ecx
 * xor     edi, edx
 * lea     eax, [rdi+7F1137Fh]
 * ror     eax, 0Fh
 * imul    ecx, eax, 605Eh
 * mov     eax, edi
 * rol     eax, 2
 * add     ecx, eax
 * xor     r10d, ecx
 * lea     eax, [r10+54969FA2h]
 * ror     eax, 0Eh
 * imul    ecx, eax, 7F1h
 * mov     eax, r10d
 * rol     eax, 8
 * sub     ecx, eax
 * xor     edi, ecx
 * mov     eax, edi
 * xor     eax, 0AB69605Eh
 * ror     eax, 0Ch
 * imul    ecx, eax, 137Fh
 * mov     eax, edi
 * ror     eax, 0Ah
 * xor     ecx, eax
 * xor     r10d, ecx
 * mov     eax, r10d
 * xor     eax, 7F1h
 * imul    ecx, eax, 0AB69h
 * mov     eax, r10d
 * shr     eax, 0Ah
 * xor     ecx, eax
 * xor     ecx, edi
 * mov     eax, ecx
 * not     eax
 * ror     eax, 5
 * add     eax, 605Eh
 * imul    eax, 7F1h
 * xor     r10d, eax
 * lea     r11d, [r10-7F1h]
 * xor     r11d, ecx
 * xor     r11d, 0AB69605Eh
 * mov     eax, r11d
 * xor     eax, 7F1h
 * rol     eax, 2
 * imul    ecx, eax, 137Fh
 * mov     eax, r11d
 * shr     eax, 2
 * add     ecx, eax
 * xor     r10d, ecx
 * lea     eax, [r10-7F1137Fh]
 * ror     eax, 6
 * imul    ecx, eax, 0AB69h
 * mov     eax, r10d
 * rol     eax, 7
 * add     ecx, eax
 * xor     r11d, ecx
 * mov     eax, r11d
 * mov     edx, r11d
 * xor     eax, 137Fh
 * ror     edx, 9
 * imul    ecx, eax, 605Eh
 * add     edx, ecx
 * xor     r10d, edx
 * mov     eax, r10d
 * xor     eax, 0AB69h
 * rol     eax, 5
 * imul    ecx, eax, 7F1h
 * mov     eax, r10d
 * rol     eax, 7
 * add     ecx, eax
 * xor     r11d, ecx
 * xor     r10d, r11d
 * xor     r10d, 0AC987321h
 * mov     eax, r10d
 * ror     eax, 3
 * imul    ecx, eax, 137Fh
 * sub     ecx, 0D0DD417h
 * xor     r11d, ecx
 * lea     eax, [r11-7F1137Fh]
 * ror     eax, 1
 * imul    ecx, eax, 605Eh
 * mov     eax, r11d
 * ror     eax, 6
 * sub     ecx, eax
 * xor     r10d, ecx
 * lea     eax, [r10-54969FA2h]
 * rol     eax, 3
 * imul    ecx, eax, 7F1h
 * mov     eax, r10d
 * rol     eax, 0Eh
 * add     ecx, eax
 * xor     r11d, ecx
 * lea     eax, [r11-54969FA2h]
 * rol     eax, 0Fh
 * imul    ecx, eax, 137Fh
 * mov     eax, r11d
 * ror     eax, 0Eh
 * sub     ecx, eax
 * xor     r10d, ecx
 * mov     eax, r10d
 * lea     r13, [r13+8]
 * xor     eax, 605Eh
 * imul    ecx, eax, 0AB69h
 * mov     eax, r10d
 * shr     eax, 3
 * xor     ecx, eax
 * xor     r11d, ecx
 * mov     eax, r11d
 * xor     eax, 7F1137Fh
 * rol     eax, 4
 * imul    ecx, eax, 605Eh
 * mov     eax, r11d
 * xor     r11d, ebx
 * rol     eax, 2
 * mov     ebx, r8d
 * xor     ecx, eax
 * xor     ecx, r15d
 * mov     r15d, r9d
 * xor     r10d, ecx
 * mov     [r13-0Ch], r10b
 * mov     [r13-8], r11b
 * ror     r10d, 8
 * mov     [r13-0Dh], r10b
 * ror     r11d, 8
 * mov     [r13-9], r11b
 * ror     r10d, 8
 * mov     [r13-0Eh], r10b
 * ror     r11d, 8
 * mov     [r13-0Ah], r11b
 * ror     r10d, 8
 * ror     r11d, 8
 * mov     [r13-0Fh], r10b
 * mov     [r13-0Bh], r11b
 * ror     r11d, 8
 * ror     r10d, 8
 * sub     r12, 1
 * jnz     loc_14005FE89
 * mov     rbx, [rbp+1170h+lpMem]
 * mov     rax, r14
 * mov     r12d, eax
 * mov     r15d, eax
 * mov     esi, eax
 * xorps   xmm2, xmm2
 * xorps   xmm1, xmm1
 * movdqu  xmm0, xmmword ptr [rax+rbx]
 * pxor    xmm2, xmm0
 * movdqu  xmm0, xmmword ptr [rax+rbx+10h]
 * add     rax, 20h ; ' '
 * pxor    xmm1, xmm0
 * cmp     rax, 320h
 * jb      short loc_140060183
 * pxor    xmm1, xmm2
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 8
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 4
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 2
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 1
 * pxor    xmm1, xmm0
 * movd    ecx, xmm1
 * cmp     rax, 338h
 * jnb     short loc_1400601F4
 * xor     cl, [rax+rbx]
 * inc     rax
 * cmp     rax, 338h
 * jb      short loc_1400601E6
 * movzx   eax, cl
 * cmp     rax, cs:qword_1400C0118
 * jz      loc_1400604E4
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rbx; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * lea     r13, unk_1400E3BE0
 * mov     rdi, r13
 * mov     ebx, 4
 * mov     rcx, [rdi]; hLibModule
 * test    rcx, rcx
 * jz      short loc_140060247
 * call    cs:__imp_FreeLibrary
 * nop     dword ptr [rax+rax+00h]
 * add     rdi, 18h
 * sub     rbx, 1
 * jnz     short loc_140060233
 * xor     edx, edx; Val
 * lea     r8d, [rbx+60h]; Size
 * mov     rcx, r13; void *
 * call    memset_0
 * lea     rax, sub_1400A57B0
 * mov     cs:qword_1400DE0D0, r14
 * mov     cs:off_1400DE000, rax
 * lea     rax, sub_1400A57E0
 * mov     cs:off_1400DE008, rax
 * lea     rax, sub_1400A5810
 * mov     cs:off_1400DE010, rax
 * lea     rax, sub_1400A5840
 * mov     cs:off_1400DE018, rax
 * lea     rax, sub_1400A5870
 * mov     cs:off_1400DE020, rax
 * lea     rax, sub_1400A58A0
 * mov     cs:off_1400DE028, rax
 * lea     rax, sub_1400A58D0
 * mov     cs:off_1400DE030, rax
 * lea     rax, sub_1400A5900
 * mov     cs:off_1400DE038, rax
 * lea     rax, sub_140040300
 * mov     cs:off_1400DE040, rax
 * lea     rax, sub_140040310
 * mov     cs:off_1400DE048, rax
 * lea     rax, sub_1400A5990
 * mov     cs:off_1400DE050, rax
 * lea     rax, sub_1400A5A20
 * mov     cs:off_1400DE058, rax
 * lea     rax, sub_1400A5A80
 * mov     cs:off_1400DE060, rax
 * lea     rax, sub_1400A5AE0
 * mov     cs:off_1400DE068, rax
 * lea     rax, sub_1400A5B40
 * mov     cs:off_1400DE070, rax
 * lea     rax, sub_1400A5DD0
 * mov     cs:off_1400DE078, rax
 * lea     rax, sub_140040380
 * mov     cs:off_1400DE080, rax
 * lea     rax, sub_1400A5E00
 * mov     cs:off_1400DE088, rax
 * lea     rax, sub_1400A5AB0
 * mov     cs:off_1400DE090, rax
 * lea     rax, sub_1400A5C00
 * mov     cs:off_1400DE098, rax
 * lea     rax, sub_1400A5C60
 * mov     cs:off_1400DE0A0, rax
 * lea     rax, sub_1400A5CC0
 * mov     cs:off_1400DE0A8, rax
 * lea     rax, sub_1400A5CF0
 * mov     cs:off_1400DE0B0, rax
 * lea     rax, sub_140040350
 * mov     cs:off_1400DE0B8, rax
 * lea     rax, sub_1400A5D20
 * mov     cs:off_1400DE0C0, rax
 * lea     rax, sub_1400A5E30
 * mov     cs:off_1400DE0C8, rax
 * lea     rax, sub_1400402F0
 * mov     cs:off_1400DE0D8, rax
 * lea     rax, sub_1400A5930
 * mov     cs:off_1400DE0E0, rax
 * lea     rax, sub_1400A5960
 * mov     cs:off_1400DE0E8, rax
 * lea     rax, sub_1400A59C0
 * mov     cs:off_1400DE0F0, rax
 * lea     rax, sub_1400A59F0
 * mov     cs:off_1400DE0F8, rax
 * lea     rax, sub_1400A5A50
 * mov     cs:off_1400DE100, rax
 * lea     rax, sub_140040320
 * mov     cs:off_1400DE108, rax
 * lea     rax, sub_1400A5B10
 * mov     cs:off_1400DE110, rax
 * lea     rax, sub_1400A5B70
 * mov     cs:off_1400DE118, rax
 * lea     rax, sub_1400A5BA0
 * mov     cs:off_1400DE120, rax
 * lea     rax, sub_1400A5BD0
 * mov     cs:off_1400DE128, rax
 * lea     rax, sub_1400A5C30
 * mov     cs:off_1400DE130, rax
 * lea     rax, sub_1400A5C90
 * mov     cs:off_1400DE138, rax
 * lea     edi, [rbx+4]
 * lea     rax, sub_140040330
 * mov     cs:off_1400DE140, rax
 * lea     rax, sub_140040340
 * mov     cs:off_1400DE148, rax
 * lea     rax, sub_140040360
 * mov     cs:off_1400DE150, rax
 * lea     rax, sub_140040370
 * mov     cs:off_1400DE158, rax
 * lea     rax, sub_1400A5D50
 * mov     cs:off_1400DE160, rax
 * lea     rax, sub_1400A5E60
 * mov     cs:off_1400DE168, rax
 * jmp     loc_140060692
 * xor     edx, edx; Val
 * mov     [rbx+337h], sil
 * lea     r13, unk_1400E3BE0
 * mov     rdi, rbx
 * mov     rcx, r13; void *
 * lea     r8d, [rdx+60h]; Size
 * call    memset_0
 * cmp     [rbx], sil
 * jz      loc_14006064E
 * mov     rdx, rdi; lpModuleName
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * cmp     [rdi+rax*2+2], r12w
 * lea     rax, [rax+1]
 * jnz     short loc_140060516
 * lea     rdi, [rdi+rax*2]
 * mov     eax, [rbp+1170h+var_1148]
 * lea     rcx, [rax+rax*2]
 * lea     r13, [r13+rcx*8+0]
 * xor     ecx, ecx; dwFlags
 * mov     r8, r13; phModule
 * call    cs:__imp_GetModuleHandleExW
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jz      loc_140060642
 * mov     rax, [r13+0]
 * mov     ecx, 5A4Dh
 * mov     esi, r14d
 * cmp     [rax], cx
 * jz      short loc_140060563
 * mov     esi, 0C000007Bh
 * jmp     short loc_1400605C5
 * movsxd  rcx, dword ptr [rax+3Ch]
 * cmp     ecx, 10000000h
 * jb      short loc_140060576
 * mov     esi, 0C000007Bh
 * jmp     short loc_1400605C5
 * add     rcx, [r13+0]
 * cmp     rcx, [r13+0]
 * jnb     short loc_140060587
 * mov     esi, 0C000007Bh
 * jmp     short loc_1400605C5
 * cmp     dword ptr [rcx], 4550h
 * jz      short loc_140060596
 * mov     esi, 0C000007Bh
 * jmp     short loc_1400605C5
 * movzx   eax, word ptr [rcx+18h]
 * mov     edx, 10Bh
 * sub     ax, dx
 * mov     edx, 0FEFFh
 * test    dx, ax
 * jz      short loc_1400605B3
 * mov     esi, 0C000000Dh
 * jmp     short loc_1400605C5
 * mov     rax, [rcx+88h]
 * mov     [r13+0Ch], rax
 * mov     eax, [rcx+50h]
 * mov     [r13+8], eax
 * mov     eax, [rdi+2]
 * mov     ecx, r14d
 * add     rdi, 6
 * mov     [rbp+1170h+var_1180], eax
 * mov     dword ptr [rbp+1170h+Size], ecx
 * test    eax, eax
 * jz      short loc_14006062D
 * mov     rdx, rdi; lpProcName
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     [rdi+rax], r12b
 * jnz     short loc_1400605E3
 * inc     rdi
 * add     rdi, rax
 * test    esi, esi
 * js      short loc_140060620
 * mov     rcx, [r13+0]; hModule
 * call    cs:__imp_GetProcAddress
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jz      short loc_140060647
 * mov     ecx, dword ptr [rbp+1170h+var_1158]
 * lea     rdx, __ImageBase
 * mov     rva off_1400DE000[rdx+rcx*8], rax
 * mov     ecx, dword ptr [rbp+1170h+Size]
 * inc     dword ptr [rbp+1170h+var_1158]
 * inc     ecx
 * mov     dword ptr [rbp+1170h+Size], ecx
 * cmp     ecx, [rbp+1170h+var_1180]
 * jb      short loc_1400605D9
 * inc     [rbp+1170h+var_1148]
 * lea     r13, unk_1400E3BE0
 * cmp     [rdi], r12b
 * jnz     loc_14006050C
 * jmp     short loc_140060647
 * mov     esi, 0C000007Ah
 * lea     r13, unk_1400E3BE0
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rbx; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * test    esi, esi
 * js      loc_14006022B
 * mov     eax, cs:dword_1400E35C8
 * mov     edi, 4
 * jmp     short loc_14006068A
 * lea     r13, unk_1400E3BE0
 * inc     eax
 * mov     cs:dword_1400E35C8, eax
 * mov     eax, r14d
 * mov     esi, r14d
 * xchg    eax, cs:dword_1400E41E0
 * mov     rax, gs:60h
 * mov     [rbp+1170h+String1], r14
 * mov     [rbp+1170h+var_FF8], r14
 * cmp     [rax+2C0h], r14d
 * jz      loc_140060A2B
 * mov     r10, 0F6DDAF373053F870h
 * mov     rax, cs:off_1400DE110
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r13, rax
 * test    rax, rax
 * jz      loc_1400609FE
 * mov     rbx, r14
 * mov     r9d, r14d
 * mov     rax, r14
 * test    rax, rax
 * mov     [rbp+1170h+var_FF0], rbx
 * mov     r8, rbx
 * cmovz   r8, r14
 * mov     r10, 0E8A8076F5454D170h
 * lea     rax, [rbp+1170h+var_10BC]
 * mov     edx, 2
 * mov     [rsp+1270h+var_1250], rax
 * mov     rcx, r13
 * mov     rax, cs:off_1400DE130
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jnz     loc_140060817
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     esi, eax
 * cmp     eax, 7Ah ; 'z'
 * jnz     loc_1400607E4
 * test    rbx, rbx
 * jnz     short loc_14006079F
 * mov     ecx, [rbp+1170h+var_10BC]
 * call    WlSecureDesktop_midl_user_allocate
 * mov     rdi, rax
 * test    rbx, rbx
 * jz      short loc_140060781
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rbx; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * test    rdi, rdi
 * jz      short loc_140060798
 * mov     r9d, [rbp+1170h+var_10BC]
 * mov     rbx, rdi
 * mov     rax, rdi
 * jmp     loc_1400606EE
 * mov     [rbp+1170h+var_FF0], r14
 * lea     rcx, [rbp+1170h+var_FF0]
 * jmp     short loc_1400607B6
 * mov     [rbp+1170h+var_FE8], r14
 * lea     rcx, [rbp+1170h+var_FE8]
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * lea     rcx, [rbp+1170h+var_FF8]
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * lea     rcx, [rbp+1170h+String1]
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * mov     edi, 4
 * lea     r13, unk_1400E3BE0
 * jmp     loc_140060A6E
 * test    eax, eax
 * jnz     short loc_1400607EF
 * mov     esi, 80004005h
 * jmp     short loc_1400607FA
 * jle     short loc_1400607FA
 * movzx   esi, ax
 * or      esi, 80070000h
 * lea     rcx, [rbp+1170h+var_FF0]
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * test    esi, esi
 * js      loc_140060A46
 * mov     rbx, [rbp+1170h+String1]
 * jmp     short loc_140060831
 * lea     rcx, [rbp+1170h+var_FF0]
 * mov     [rbp+1170h+var_FF0], r14
 * mov     [rbp+1170h+String1], rbx
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * mov     rdi, cs:off_1400DE128
 * call    cs:__imp_GetCurrentThreadId
 * nop     dword ptr [rax+rax+00h]
 * mov     ecx, eax
 * mov     r10, 0CB9036C510D00B70h
 * mov     rax, rdi
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r13, rax
 * test    rax, rax
 * jnz     short loc_140060876
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * lea     edi, [r13+4]
 * jmp     loc_140060A0A
 * mov     rdi, r14
 * mov     [rbp+1170h+var_FE8], r14
 * mov     r9d, r14d
 * mov     rax, r14
 * test    rax, rax
 * mov     r8, rdi
 * cmovz   r8, r14
 * mov     r10, 0E8A8076F5454D170h
 * lea     rax, [rbp+1170h+var_10B8]
 * mov     edx, 2
 * mov     [rsp+1270h+var_1250], rax
 * mov     rcx, r13
 * mov     rax, cs:off_1400DE130
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jnz     loc_140060967
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     esi, eax
 * cmp     eax, 7Ah ; 'z'
 * jnz     short loc_140060934
 * test    rdi, rdi
 * jnz     loc_1400607AF
 * mov     ecx, [rbp+1170h+var_10B8]
 * call    WlSecureDesktop_midl_user_allocate
 * mov     rsi, rax
 * test    rdi, rdi
 * jz      short loc_140060912
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rdi; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * test    rsi, rsi
 * jz      loc_1400607A8
 * mov     r9d, [rbp+1170h+var_10B8]
 * mov     rdi, rsi
 * mov     [rbp+1170h+var_FE8], rsi
 * mov     rax, rsi
 * jmp     loc_140060886
 * test    eax, eax
 * jnz     short loc_14006093F
 * mov     esi, 80004005h
 * jmp     short loc_14006094A
 * jle     short loc_14006094A
 * movzx   esi, ax
 * or      esi, 80070000h
 * lea     rcx, [rbp+1170h+var_FE8]
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * test    esi, esi
 * js      loc_140060A46
 * mov     rdi, [rbp+1170h+var_FF8]
 * jmp     short loc_140060984
 * lea     rcx, [rbp+1170h+var_FE8]
 * mov     [rbp+1170h+var_FE8], r14
 * mov     [rbp+1170h+var_FF8], rdi
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * mov     esi, r14d
 * test    rbx, rbx
 * jz      loc_140060A2F
 * lea     rdx, winsta; "WinSta0"
 * mov     rcx, rbx; String1
 * call    wcscmp_0
 * test    eax, eax
 * jnz     loc_140060A2F
 * test    rdi, rdi
 * jz      loc_140060A2F
 * lea     rdx, aDefault_0; "Default"
 * mov     rcx, rdi; String1
 * call    wcscmp_0
 * test    eax, eax
 * jnz     short loc_140060A2F
 * xor     eax, eax
 * mov     [rbp+1170h+Buffer], eax
 * call    cs:__imp_GetCurrentProcess
 * nop     dword ptr [rax+rax+00h]
 * mov     edi, 4
 * lea     r8, [rbp+1170h+Buffer]; lpBuffer
 * mov     rcx, rax; hProcess
 * mov     r9d, edi; dwLength
 * lea     edx, [rdi+7]; MitigationPolicy
 * call    cs:__imp_GetProcessMitigationPolicy
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jz      short loc_1400609FE
 * test    byte ptr [rbp+1170h+Buffer], 0Fh
 * jnz     short loc_140060A34
 * lea     eax, [rdi-3]
 * jmp     short loc_140060A37
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * lea     rcx, [rbp+1170h+var_FF8]
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * lea     rcx, [rbp+1170h+String1]
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * lea     r13, unk_1400E3BE0
 * jmp     short loc_140060A6E
 * mov     eax, esi
 * jmp     short loc_140060A3E
 * mov     edi, 4
 * mov     eax, r14d
 * lea     r13, unk_1400E3BE0
 * mov     r15d, eax
 * mov     [rbp+1170h+var_1124], eax
 * jmp     short loc_140060A52
 * lea     r13, unk_1400E3BE0
 * mov     edi, 4
 * lea     rcx, [rbp+1170h+var_FF8]
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * lea     rcx, [rbp+1170h+String1]
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * test    esi, esi
 * jns     short loc_140060A75
 * mov     r15d, r14d
 * mov     [rbp+1170h+var_1124], r14d
 * mov     rdx, rdi; uBytes
 * mov     ecx, 40h ; '@'; uFlags
 * call    cs:__imp_LocalAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     rdx, rax
 * lea     rcx, [rbp+1170h+var_1130]
 * call    ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z; SP<uchar,SP_HLOCAL<uchar>>::Attach(uchar *)
 * mov     rax, [rbp+1170h+var_1130]
 * mov     [rbp+1170h+var_FE0], rax
 * test    rax, rax
 * jnz     short loc_140060AB7
 * mov     ebx, 8007000Eh
 * lea     r11d, [rax+4]
 * lea     r9d, [rax+1]
 * jmp     loc_140071C83
 * xorps   xmm0, xmm0
 * mov     [rbp+1170h+var_D68], r14
 * movups  xmmword ptr [rbp+1170h+var_D60], xmm0
 * mov     r13, r14
 * mov     rdi, r14
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     edx, 8; dwFlags
 * mov     r8d, 0A0h; dwBytes
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     [rbp+1170h+var_1180], 38h ; '8'
 * test    rax, rax
 * jz      loc_1400648FF
 * mov     r13, rax
 * lea     rax, __ImageBase
 * movups  xmm0, rva xmmword_1400E0B50[rax]
 * lea     rax, rva xmmword_1400E0B50[rax]
 * movups  xmmword ptr [r13+0], xmm0
 * movups  xmm1, xmmword ptr [rax+10h]
 * movups  xmmword ptr [r13+10h], xmm1
 * movups  xmm0, xmmword ptr [rax+20h]
 * movups  xmmword ptr [r13+20h], xmm0
 * movups  xmm1, xmmword ptr [rax+30h]
 * movups  xmmword ptr [r13+30h], xmm1
 * movups  xmm0, xmmword ptr [rax+40h]
 * movups  xmmword ptr [r13+40h], xmm0
 * movups  xmm1, xmmword ptr [rax+50h]
 * movups  xmmword ptr [r13+50h], xmm1
 * movups  xmm0, xmmword ptr [rax+60h]
 * movups  xmmword ptr [r13+60h], xmm0
 * movups  xmm1, xmmword ptr [rax+70h]
 * movups  xmmword ptr [r13+70h], xmm1
 * movups  xmm0, xmmword ptr [rax+80h]
 * movups  xmmword ptr [r13+80h], xmm0
 * movups  xmm1, xmmword ptr [rax+90h]
 * movups  xmmword ptr [r13+90h], xmm1
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     edx, 8; dwFlags
 * mov     rcx, rax; hHeap
 * mov     r8d, edx; dwBytes
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     r11d, 4
 * test    rax, rax
 * jnz     short loc_140060BC5
 * mov     r8d, 0C0000017h
 * mov     [rbp+1170h+var_1148], r8d
 * jmp     loc_14006490F
 * mov     rdi, rax
 * mov     rax, cs:qword_1400E0A98
 * mov     [rdi], rax
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     [rbp+1170h+lpMem], rax
 * lea     r8, [rbp+1170h+puResult]; puResult
 * mov     edx, r11d; uAddend
 * mov     ecx, r11d; uAugend
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_14006490F
 * mov     r10d, [rbp+1170h+puResult]
 * lea     r8, [rbp+1170h+var_10D8]; puResult
 * mov     edx, 0A0h; uAddend
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_14006490F
 * mov     r9d, [rbp+1170h+var_10D8]
 * add     r9d, r10d
 * cmp     r9d, r10d
 * jb      loc_1400648CA
 * lea     r8, [rbp+1170h+var_10AC]; puResult
 * mov     edx, 8; uAddend
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_14006490F
 * mov     r10d, [rbp+1170h+var_10AC]
 * add     r10d, r9d
 * cmp     r10d, r9d
 * jb      loc_1400648CA
 * lea     r8, [rbp+1170h+var_1074]; puResult
 * mov     edx, 8; uAddend
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_14006490F
 * mov     r11d, [rbp+1170h+var_1074]
 * lea     eax, [r10+r11]
 * mov     dword ptr [rbp+1170h+Size], eax
 * cmp     eax, r10d
 * jb      loc_1400648E2
 * lea     r8, [rbp+1170h+pcchLength]; pcchLength
 * mov     edx, 7FFFFFFFh; cchMax
 * lea     rcx, Src; "ContentDeliveryManager-License-ContentD"...
 * call    StringCchLengthW
 * test    eax, eax
 * jns     short loc_140060CC7
 * mov     r8d, 0C000003Eh
 * jmp     loc_140064905
 * mov     rax, [rbp+1170h+pcchLength]
 * lea     r8, [rbp+1170h+var_1040]; puResult
 * inc     rax
 * mov     ecx, 4; uAugend
 * mov     [rbp+1170h+pcchLength], rax
 * lea     edx, [rax+rax]; uAddend
 * call    RtlUIntAdd
 * test    eax, eax
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * cmovns  r11d, [rbp+1170h+var_1040]
 * js      loc_1400648EC
 * mov     eax, dword ptr [rbp+1170h+Size]
 * lea     r9d, [r11+rax]
 * cmp     r9d, eax
 * jb      loc_1400648E2
 * mov     eax, ecx
 * mov     [rbp+1170h+Src], rdi
 * mov     edx, eax; uAddend
 * lea     r8, [rbp+1170h+var_103C]; puResult
 * mov     r11, r13
 * mov     r10, rdi
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_1400648EC
 * mov     r10d, [rbp+1170h+var_103C]
 * mov     r11d, ecx
 * add     r10d, r9d
 * cmp     r10d, r9d
 * jb      loc_1400648D6
 * lea     r8, [rbp+1170h+var_1038]; puResult
 * mov     edx, r11d; uAddend
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_14006490F
 * mov     ecx, [rbp+1170h+var_1038]
 * add     ecx, r10d
 * cmp     ecx, r10d
 * jb      loc_1400648CA
 * mov     edi, ecx
 * mov     [rbp+1170h+uAugend], edi
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8d, edi; dwBytes
 * mov     edx, 8; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     rdi, [rbp+1170h+Src]
 * test    rax, rax
 * jz      loc_1400648FF
 * mov     [rbp+1170h+var_D68], rax
 * mov     r11d, r14d
 * mov     [rbp+1170h+var_D70], r14d
 * mov     r9d, 8
 * mov     qword ptr [rbp+1170h+var_11D8], rax
 * mov     dword ptr [rbp+1170h+Size], r9d
 * mov     r10d, 0A0h
 * mov     [rbp+1170h+var_FD0], rax
 * mov     [rbp+1170h+Src], rdi
 * mov     [rbp+1170h+var_1188], r13
 * lea     r8, [rbp+1170h+pullResult]; pullResult
 * mov     rcx, rax; ullAugend
 * lea     edx, [r9-4]; ullAddend
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      short loc_140060E50
 * mov     rdx, qword ptr [rbp+1170h+var_11D8]
 * mov     ecx, [rbp+1170h+uAugend]
 * add     rcx, [rbp+1170h+var_D68]
 * lea     rax, [rdx+8]
 * cmp     rax, rcx
 * jbe     short loc_140060E2D
 * mov     r8d, 0C0000023h
 * jmp     loc_140064905
 * mov     rax, [rbp+1170h+pullResult]
 * mov     dword ptr [rdx], 4
 * mov     [rax], r14d
 * mov     r11d, [rbp+1170h+var_D70]
 * inc     r11d
 * mov     [rbp+1170h+var_D70], r11d
 * jmp     short loc_140060E59
 * test    r8d, r8d
 * js      loc_140064909
 * test    r13, r13
 * jnz     short loc_140060E6E
 * test    r10d, r10d
 * jz      short loc_140060E73
 * mov     r8d, 0C000000Dh
 * jmp     loc_140064905
 * test    r10d, r10d
 * jz      short loc_140060E63
 * cmp     [rbp+1170h+var_D68], r14
 * jnz     short loc_140060EDE
 * mov     r11d, 4
 * lea     r8, [rbp+1170h+uAddend]; puResult
 * mov     ecx, r11d; uAugend
 * mov     edx, r10d; uAddend
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_14006490F
 * mov     edx, [rbp+1170h+uAddend]; uAddend
 * lea     r8, [rbp+1170h+uAugend]; puResult
 * mov     ecx, [rbp+1170h+uAugend]; uAugend
 * call    RtlUIntAdd
 * mov     r11d, [rbp+1170h+var_D70]
 * mov     r8d, eax
 * mov     [rbp+1170h+var_1148], eax
 * test    eax, eax
 * js      loc_140060FF1
 * inc     r11d
 * mov     [rbp+1170h+var_D70], r11d
 * jmp     loc_140060FFA
 * mov     rax, [rbp+1170h+var_D68]
 * mov     [rsp+1270h+ullAugend], rax
 * mov     [rbp+1170h+var_FC8], rax
 * mov     dword ptr [rbp+1170h+var_1158], r14d
 * test    r11d, r11d
 * jz      short loc_140060F79
 * mov     edx, [rax]; uAddend
 * lea     r8, [rbp+1170h+var_1028]; puResult
 * mov     ecx, 4; uAugend
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_1400648EC
 * mov     edx, [rbp+1170h+var_1028]; ullAddend
 * lea     r8, [rbp+1170h+var_FC8]; pullResult
 * mov     rcx, [rsp+1270h+ullAugend]; ullAugend
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_140064909
 * mov     edx, dword ptr [rbp+1170h+var_1158]
 * mov     rcx, rdi
 * inc     edx
 * mov     rax, r13
 * mov     dword ptr [rbp+1170h+var_1158], edx
 * cmp     edx, r11d
 * jnb     short loc_140060F61
 * mov     rax, [rbp+1170h+var_FC8]
 * mov     [rsp+1270h+ullAugend], rax
 * jmp     short loc_140060EFA
 * mov     [rbp+1170h+var_1188], rax
 * mov     rax, [rbp+1170h+var_FC8]
 * mov     [rsp+1270h+ullAugend], rax
 * mov     [rbp+1170h+Src], rcx
 * mov     dword ptr [rbp+1170h+Size], r9d
 * lea     r8, [rbp+1170h+var_D38]; pullResult
 * mov     edx, 4; ullAddend
 * mov     rcx, rax; ullAugend
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      short loc_140060FF1
 * mov     rdx, [rsp+1270h+ullAugend]
 * mov     ecx, [rbp+1170h+uAugend]
 * add     rcx, [rbp+1170h+var_D68]
 * mov     r8d, r10d; Size
 * lea     rax, [rdx+4]
 * add     rax, r8
 * cmp     rax, rcx
 * jbe     short loc_140060FC3
 * mov     r8d, 0C0000023h
 * jmp     loc_140064905
 * mov     [rdx], r10d
 * test    r13, r13
 * jz      short loc_140060FDE
 * mov     rcx, [rbp+1170h+var_D38]; void *
 * mov     rdx, r13; Src
 * call    memcpy_0
 * mov     r9d, dword ptr [rbp+1170h+Size]
 * mov     r11d, [rbp+1170h+var_D70]
 * inc     r11d
 * mov     [rbp+1170h+var_D70], r11d
 * jmp     short loc_140060FFA
 * test    r8d, r8d
 * js      loc_140064909
 * test    rdi, rdi
 * jnz     short loc_14006100A
 * test    r9d, r9d
 * jnz     loc_140060E63
 * jmp     short loc_140061013
 * test    r9d, r9d
 * jz      loc_140060E63
 * cmp     [rbp+1170h+var_D68], r14
 * jnz     short loc_14006107E
 * mov     r11d, 4
 * lea     r8, [rbp+1170h+var_1024]; puResult
 * mov     ecx, r11d; uAugend
 * mov     edx, r9d; uAddend
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_14006490F
 * mov     edx, [rbp+1170h+var_1024]; uAddend
 * lea     r8, [rbp+1170h+uAugend]; puResult
 * mov     ecx, [rbp+1170h+uAugend]; uAugend
 * call    RtlUIntAdd
 * mov     r11d, [rbp+1170h+var_D70]
 * mov     r8d, eax
 * mov     [rbp+1170h+var_1148], eax
 * test    eax, eax
 * js      loc_14006116B
 * inc     r11d
 * mov     [rbp+1170h+var_D70], r11d
 * jmp     loc_140061174
 * mov     r10, [rbp+1170h+var_D68]
 * mov     [rbp+1170h+var_FC0], r10
 * mov     dword ptr [rbp+1170h+Size], r14d
 * test    r11d, r11d
 * jz      short loc_1400610FC
 * mov     edx, [r10]; uAddend
 * lea     r8, [rbp+1170h+var_1020]; puResult
 * mov     ecx, 4; uAugend
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_1400648EC
 * mov     edx, [rbp+1170h+var_1020]; ullAddend
 * lea     r8, [rbp+1170h+var_FC0]; pullResult
 * mov     rcx, r10; ullAugend
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_140064909
 * mov     edx, dword ptr [rbp+1170h+Size]
 * mov     rcx, rdi
 * mov     r10, [rbp+1170h+var_FC0]
 * inc     edx
 * mov     dword ptr [rbp+1170h+Size], edx
 * mov     rax, r13
 * cmp     edx, r11d
 * jb      short loc_140061095
 * mov     [rbp+1170h+Src], rcx
 * mov     [rbp+1170h+var_1188], rax
 * lea     r8, [rbp+1170h+var_D28]; pullResult
 * mov     edx, 4; ullAddend
 * mov     rcx, r10; ullAugend
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      short loc_14006116B
 * mov     ecx, [rbp+1170h+uAugend]
 * add     rcx, [rbp+1170h+var_D68]
 * mov     r8d, r9d; Size
 * lea     rax, [r8+4]
 * add     rax, r10
 * cmp     rax, rcx
 * jbe     short loc_140061141
 * mov     r8d, 0C0000023h
 * jmp     loc_140064905
 * mov     [r10], r9d
 * test    rdi, rdi
 * jz      short loc_140061158
 * mov     rcx, [rbp+1170h+var_D28]; void *
 * mov     rdx, rdi; Src
 * call    memcpy_0
 * mov     r11d, [rbp+1170h+var_D70]
 * inc     r11d
 * mov     [rbp+1170h+var_D70], r11d
 * jmp     short loc_140061174
 * test    r8d, r8d
 * js      loc_140064909
 * cmp     [rbp+1170h+var_D68], r14
 * jnz     short loc_1400611E1
 * mov     r11d, 4
 * lea     r8, [rbp+1170h+var_101C]; puResult
 * mov     ecx, r11d; uAugend
 * mov     edx, 8; uAddend
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_14006490F
 * mov     edx, [rbp+1170h+var_101C]; uAddend
 * lea     r8, [rbp+1170h+uAugend]; puResult
 * mov     ecx, [rbp+1170h+uAugend]; uAugend
 * call    RtlUIntAdd
 * mov     r11d, [rbp+1170h+var_D70]
 * mov     r8d, eax
 * mov     [rbp+1170h+var_1148], eax
 * test    eax, eax
 * js      loc_1400612C3
 * inc     r11d
 * mov     [rbp+1170h+var_D70], r11d
 * jmp     loc_1400612CC
 * mov     r9, [rbp+1170h+var_D68]
 * mov     [rbp+1170h+var_FB8], r9
 * mov     dword ptr [rbp+1170h+Size], r14d
 * test    r11d, r11d
 * jz      short loc_14006125C
 * mov     edx, [r9]; uAddend
 * lea     r8, [rbp+1170h+var_1018]; puResult
 * mov     ecx, 4; uAugend
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_1400648EC
 * mov     edx, [rbp+1170h+var_1018]; ullAddend
 * lea     r8, [rbp+1170h+var_FB8]; pullResult
 * mov     rcx, r9; ullAugend
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_140064909
 * mov     ecx, dword ptr [rbp+1170h+Size]
 * mov     rax, rdi
 * mov     r9, [rbp+1170h+var_FB8]
 * inc     ecx
 * mov     dword ptr [rbp+1170h+Size], ecx
 * cmp     ecx, r11d
 * jb      short loc_1400611F8
 * mov     [rbp+1170h+Src], rax
 * mov     [rbp+1170h+var_1188], r13
 * lea     r8, [rbp+1170h+var_D18]; pullResult
 * mov     edx, 4; ullAddend
 * mov     rcx, r9; ullAugend
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      short loc_1400612C3
 * mov     ecx, [rbp+1170h+uAugend]
 * lea     rax, [r9+0Ch]
 * add     rcx, [rbp+1170h+var_D68]
 * cmp     rax, rcx
 * jbe     short loc_14006129B
 * mov     r8d, 0C0000023h
 * jmp     loc_140064905
 * mov     rax, [rbp+1170h+var_D18]
 * mov     rcx, [rbp+1170h+lpMem]
 * mov     dword ptr [r9], 8
 * mov     [rax], rcx
 * mov     r11d, [rbp+1170h+var_D70]
 * inc     r11d
 * mov     [rbp+1170h+var_D70], r11d
 * jmp     short loc_1400612CC
 * test    r8d, r8d
 * js      loc_140064909
 * lea     r8, [rbp+1170h+var_FB0]; pcchLength
 * mov     edx, 7FFFFFFFh; cchMax
 * lea     rcx, Src; "ContentDeliveryManager-License-ContentD"...
 * call    StringCchLengthW
 * mov     r9d, 1
 * test    eax, eax
 * jns     short loc_140061303
 * mov     r8d, 0C000003Eh
 * mov     [rbp+1170h+var_1148], r8d
 * mov     r11d, 4
 * jmp     loc_140064915
 * mov     rcx, [rbp+1170h+var_FB0]; ullAugend
 * lea     r8, [rbp+1170h+var_FB0]; pullResult
 * mov     rdx, r9; ullAddend
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_140061491
 * mov     eax, dword ptr [rbp+1170h+var_FB0]
 * lea     r10d, [rax+rax]
 * test    r10d, r10d
 * jz      loc_140061487
 * cmp     [rbp+1170h+var_D68], r14
 * jnz     short loc_1400613A2
 * lea     r8, [rbp+1170h+var_1118]; puResult
 * mov     edx, r10d; uAddend
 * mov     ecx, 4; uAugend
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_140061491
 * mov     edx, [rbp+1170h+var_1118]; uAddend
 * lea     r8, [rbp+1170h+uAugend]; puResult
 * mov     ecx, [rbp+1170h+uAugend]; uAugend
 * call    RtlUIntAdd
 * mov     r11d, [rbp+1170h+var_D70]
 * mov     r8d, eax
 * mov     [rbp+1170h+var_1148], eax
 * test    eax, eax
 * js      loc_140061491
 * inc     r11d
 * mov     [rbp+1170h+var_1148], r14d
 * mov     [rbp+1170h+var_D70], r11d
 * mov     r8d, r14d
 * jmp     loc_140061491
 * mov     r9, [rbp+1170h+var_D68]
 * mov     [rbp+1170h+var_FA8], r9
 * mov     dword ptr [rbp+1170h+Size], r14d
 * test    r11d, r11d
 * jz      short loc_14006140C
 * mov     edx, [r9]; uAddend
 * lea     r8, [rbp+1170h+var_1114]; puResult
 * mov     ecx, 4; uAugend
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_14006147F
 * mov     edx, [rbp+1170h+var_1114]; ullAddend
 * lea     r8, [rbp+1170h+var_FA8]; pullResult
 * mov     rcx, r9; ullAugend
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_14006147F
 * mov     eax, dword ptr [rbp+1170h+Size]
 * mov     r9, [rbp+1170h+var_FA8]
 * inc     eax
 * mov     dword ptr [rbp+1170h+Size], eax
 * cmp     eax, r11d
 * jb      short loc_1400613B9
 * lea     r8, [rbp+1170h+var_D08]; pullResult
 * mov     edx, 4; ullAddend
 * mov     rcx, r9; ullAugend
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      short loc_14006147F
 * mov     ecx, [rbp+1170h+uAugend]
 * lea     rax, [r10+4]
 * add     rcx, [rbp+1170h+var_D68]
 * add     rax, r9
 * mov     r8d, r10d; Size
 * cmp     rax, rcx
 * jbe     short loc_140061454
 * mov     r8d, 0C0000023h
 * mov     r9d, 1
 * jmp     short loc_14006148D
 * mov     rcx, [rbp+1170h+var_D08]; void *
 * lea     rdx, Src; "ContentDeliveryManager-License-ContentD"...
 * mov     [r9], r10d
 * call    memcpy_0
 * mov     r11d, [rbp+1170h+var_D70]
 * mov     r8d, [rbp+1170h+var_1148]
 * inc     r11d
 * mov     [rbp+1170h+var_D70], r11d
 * mov     r9d, 1
 * jmp     short loc_140061491
 * mov     r8d, 0C000000Dh
 * mov     [rbp+1170h+var_1148], r8d
 * test    r8d, r8d
 * js      loc_1400612F8
 * cmp     [rbp+1170h+var_D68], r14
 * jnz     short loc_1400614FF
 * mov     r11d, 4
 * lea     r8, [rbp+1170h+var_1110]; puResult
 * mov     edx, r11d; uAddend
 * mov     ecx, r11d; uAugend
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_140064915
 * mov     edx, [rbp+1170h+var_1110]; uAddend
 * lea     r8, [rbp+1170h+uAugend]; puResult
 * mov     ecx, [rbp+1170h+uAugend]; uAugend
 * call    RtlUIntAdd
 * mov     r11d, [rbp+1170h+var_D70]
 * mov     r8d, eax
 * mov     [rbp+1170h+var_1148], eax
 * test    eax, eax
 * js      loc_1400615E9
 * inc     r11d
 * mov     [rbp+1170h+var_D70], r11d
 * jmp     loc_1400615F2
 * mov     r9, [rbp+1170h+var_D68]
 * mov     [rbp+1170h+var_FA0], r9
 * mov     dword ptr [rbp+1170h+Size], r14d
 * test    r11d, r11d
 * jz      short loc_14006157A
 * mov     edx, [r9]; uAddend
 * lea     r8, [rbp+1170h+var_10B4]; puResult
 * mov     ecx, 4; uAugend
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_1400648EC
 * mov     edx, [rbp+1170h+var_10B4]; ullAddend
 * lea     r8, [rbp+1170h+var_FA0]; pullResult
 * mov     rcx, r9; ullAugend
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_140064909
 * mov     ecx, dword ptr [rbp+1170h+Size]
 * mov     rax, rdi
 * mov     r9, [rbp+1170h+var_FA0]
 * inc     ecx
 * mov     dword ptr [rbp+1170h+Size], ecx
 * cmp     ecx, r11d
 * jb      short loc_140061516
 * mov     [rbp+1170h+Src], rax
 * mov     [rbp+1170h+var_1188], r13
 * lea     r8, [rbp+1170h+var_CF8]; pullResult
 * mov     edx, 4; ullAddend
 * mov     rcx, r9; ullAugend
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      short loc_1400615E3
 * mov     ecx, [rbp+1170h+uAugend]
 * lea     rax, [r9+8]
 * add     rcx, [rbp+1170h+var_D68]
 * cmp     rax, rcx
 * jbe     short loc_1400615B9
 * mov     r8d, 0C0000023h
 * jmp     loc_140064905
 * mov     rax, [rbp+1170h+var_CF8]
 * mov     dword ptr [r9], 4
 * mov     r9d, 1
 * mov     [rax], r15d
 * mov     r11d, [rbp+1170h+var_D70]
 * inc     r11d
 * mov     [rbp+1170h+var_D70], r11d
 * jmp     short loc_1400615F2
 * mov     r9d, 1
 * test    r8d, r8d
 * js      loc_1400648F7
 * cmp     [rbp+1170h+var_D68], r14
 * jnz     short loc_14006164C
 * mov     r11d, 4
 * lea     r8, [rbp+1170h+var_110C]; puResult
 * mov     edx, r11d; uAddend
 * mov     ecx, r11d; uAugend
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_140064915
 * mov     edx, [rbp+1170h+var_110C]; uAddend
 * lea     r8, [rbp+1170h+uAugend]; puResult
 * mov     ecx, [rbp+1170h+uAugend]; uAugend
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_140061729
 * inc     [rbp+1170h+var_D70]
 * jmp     loc_140061732
 * mov     r9, [rbp+1170h+var_D68]
 * mov     [rbp+1170h+var_F98], r9
 * mov     dword ptr [rbp+1170h+Size], r14d
 * test    r11d, r11d
 * jz      short loc_1400616C1
 * mov     edx, [r9]; uAddend
 * lea     r8, [rbp+1170h+var_1108]; puResult
 * mov     ecx, 4; uAugend
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_1400648EC
 * mov     edx, [rbp+1170h+var_1108]; ullAddend
 * lea     r8, [rbp+1170h+var_F98]; pullResult
 * mov     rcx, r9; ullAugend
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_140064909
 * mov     ecx, dword ptr [rbp+1170h+Size]
 * mov     rax, rdi
 * mov     r9, [rbp+1170h+var_F98]
 * inc     ecx
 * mov     dword ptr [rbp+1170h+Size], ecx
 * cmp     ecx, r11d
 * jb      short loc_140061663
 * mov     [rbp+1170h+Src], rax
 * mov     [rbp+1170h+var_1188], r13
 * mov     r11d, 4
 * lea     r8, [rbp+1170h+var_CE8]; pullResult
 * mov     edx, r11d; ullAddend
 * mov     rcx, r9; ullAugend
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      short loc_140061723
 * mov     ecx, [rbp+1170h+uAugend]
 * lea     rax, [r9+8]
 * add     rcx, [rbp+1170h+var_D68]
 * cmp     rax, rcx
 * jbe     short loc_140061708
 * mov     r8d, 0C0000023h
 * mov     [rbp+1170h+var_1148], r8d
 * jmp     loc_14006490F
 * mov     rax, [rbp+1170h+var_CE8]
 * mov     [r9], r11d
 * mov     r9d, 1
 * mov     [rax], r11d
 * inc     [rbp+1170h+var_D70]
 * jmp     short loc_140061732
 * mov     r9d, 1
 * test    r8d, r8d
 * js      loc_140064915
 * lea     r8, [rbp+1170h+var_1104]; puResult
 * mov     [rbp+1170h+var_11C0], rdi
 * mov     edx, r11d; uAddend
 * mov     ecx, r11d; uAugend
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_140064915
 * mov     r9d, [rbp+1170h+var_1104]
 * lea     r8, [rbp+1170h+var_10FC]; puResult
 * mov     edx, 8; uAddend
 * mov     [rbp+1170h+var_1100], r9d
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_14006490F
 * mov     edx, [rbp+1170h+var_10FC]; uAddend
 * lea     r8, [rbp+1170h+var_1100]; puResult
 * mov     ecx, r9d; uAugend
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_140061881
 * lea     r8, [rbp+1170h+var_10F8]; puResult
 * mov     edx, r11d; uAddend
 * mov     ecx, r11d; uAugend
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_14006490F
 * mov     edx, [rbp+1170h+var_10F8]; uAddend
 * lea     r8, [rbp+1170h+var_1100]; puResult
 * mov     ecx, [rbp+1170h+var_1100]; uAugend
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_140061881
 * lea     r8, [rbp+1170h+var_10F4]; puResult
 * mov     edx, r11d; uAddend
 * mov     ecx, r11d; uAugend
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_14006490F
 * mov     edx, [rbp+1170h+var_10F4]; uAddend
 * lea     r8, [rbp+1170h+var_1100]; puResult
 * mov     ecx, [rbp+1170h+var_1100]; uAugend
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      short loc_140061881
 * lea     r8, [rbp+1170h+var_10F0]; puResult
 * mov     edx, r11d; uAddend
 * mov     ecx, r11d; uAugend
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_14006490F
 * mov     edx, [rbp+1170h+var_10F0]; uAddend
 * lea     r8, [rbp+1170h+var_1100]; puResult
 * mov     ecx, [rbp+1170h+var_1100]; uAugend
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      short loc_140061881
 * lea     r8, [rbp+1170h+var_10EC]; puResult
 * mov     edx, r11d; uAddend
 * mov     ecx, r11d; uAugend
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_14006490F
 * mov     edx, [rbp+1170h+var_10EC]; uAddend
 * lea     r8, [rbp+1170h+var_1100]; puResult
 * mov     ecx, [rbp+1170h+var_1100]; uAugend
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      short loc_140061881
 * mov     eax, [rbp+1170h+var_1100]
 * jmp     short loc_14006188D
 * test    r8d, r8d
 * js      loc_14006490F
 * mov     eax, dword ptr [rbp+1170h+var_1158]
 * mov     dword ptr [rbp+1170h+Size], eax
 * mov     r9, r14
 * mov     [rbp+1170h+var_1140], r14
 * mov     r10, r14
 * mov     [rbp+1170h+var_1170], r14
 * mov     r11, r14
 * mov     [rbp+1170h+var_11A8], r14
 * mov     dword ptr [rbp+1170h+var_1168], r14d
 * mov     [rbp+1170h+var_1138], r14
 * mov     dword ptr [rbp+1170h+var_11A0], r14d
 * mov     [rbp+1170h+var_1150], r14
 * mov     [rbp+1170h+var_1160], r14
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     qword ptr [rbp+1170h+var_11D8], rax
 * mov     [rbp+1170h+var_10E8], 8
 * mov     edx, [rbp+1170h+uAugend]; uAddend
 * lea     r8, [rbp+1170h+var_10E8]; puResult
 * mov     ecx, 8; uAugend
 * call    RtlUIntAdd
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_140061A56
 * mov     ecx, [rbp+1170h+var_10E8]
 * lea     rdx, [rcx+7]
 * and     edx, 0FFFFFFF8h
 * cmp     edx, ecx
 * jnb     short loc_14006190E
 * mov     r8d, 0D0000095h
 * jmp     loc_140064905
 * mov     [rbp+1170h+var_10E8], edx
 * mov     rax, rdi
 * mov     [rbp+1170h+Src], rax
 * mov     eax, dword ptr [rbp+1170h+Size]
 * mov     dword ptr [rbp+1170h+Size], eax
 * mov     [rbp+1170h+var_1188], r13
 * mov     edi, edx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8d, edi; dwBytes
 * mov     edx, 8; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     [rbp+1170h+ullAddend], rax
 * mov     rdi, rax
 * test    rax, rax
 * jnz     short loc_140061965
 * mov     rdi, [rbp+1170h+var_11C0]
 * mov     r8d, 0D0000017h
 * jmp     loc_140064905
 * mov     eax, [rbp+1170h+var_D70]
 * lea     r8, [rbp+1170h+var_F90]; pullResult
 * mov     r9d, 4
 * mov     [rbp+1170h+var_F90], rdi
 * mov     edx, r9d; ullAddend
 * mov     [rdi], eax
 * mov     rcx, rdi; ullAugend
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * test    eax, eax
 * js      short loc_140061A0C
 * mov     rcx, [rbp+1170h+var_F90]; ullAugend
 * lea     r8, [rbp+1170h+var_F90]; pullResult
 * mov     eax, [rbp+1170h+uAugend]
 * mov     edx, r9d; ullAddend
 * mov     [rcx], eax
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * test    eax, eax
 * js      short loc_140061A24
 * mov     eax, [rbp+1170h+var_10E8]
 * mov     rcx, qword ptr [rbp+1170h+var_11D8]
 * mov     [rax+rdi-8], rcx
 * mov     r8d, [rbp+1170h+uAugend]; Size
 * mov     rdx, [rbp+1170h+var_D68]; Src
 * mov     rcx, [rbp+1170h+var_F90]; void *
 * call    memcpy_0
 * mov     eax, dword ptr [rbp+1170h+Size]
 * mov     r9, r14
 * mov     ecx, [rbp+1170h+var_10E8]
 * mov     r10, r14
 * mov     r8d, [rbp+1170h+var_1148]
 * mov     r11, r14
 * mov     [rbp+1170h+var_1140], rdi
 * mov     rdi, [rbp+1170h+Src]
 * mov     [rbp+1170h+Src], rdi
 * mov     dword ptr [rbp+1170h+Size], eax
 * mov     [rbp+1170h+var_1188], r13
 * jmp     short loc_140061A59
 * mov     eax, dword ptr [rbp+1170h+Size]
 * mov     [rbp+1170h+ullAddend], rdi
 * mov     rdi, [rbp+1170h+Src]
 * mov     [rbp+1170h+Src], rdi
 * mov     dword ptr [rbp+1170h+Size], eax
 * mov     [rbp+1170h+var_1188], r13
 * jmp     short loc_140061A28
 * mov     rdi, [rbp+1170h+Src]
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rbp+1170h+ullAddend]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r8d, [rbp+1170h+var_1148]
 * mov     r9, r14
 * mov     r10, r14
 * mov     r11, r14
 * mov     ecx, r9d
 * or      r8d, 10000000h
 * mov     [rbp+1170h+var_1148], r8d
 * jl      loc_1400640C6
 * mov     [rsp+1270h+ullAugend], r14
 * cmp     [rbp+1170h+var_1140], r14
 * jnz     short loc_140061A80
 * mov     r8d, 0D000000Dh
 * jmp     loc_140064905
 * mov     eax, ecx
 * mov     [rbp+1170h+var_11C0], rax
 * test    ecx, ecx
 * jz      loc_1400640B0
 * add     rax, 8
 * mov     rcx, rax
 * mov     [rbp+1170h+dwBytes], rax
 * call    WlSecureDesktop_midl_user_allocate
 * mov     [rbp+1170h+var_11E8], rax
 * mov     r9, rax
 * test    rax, rax
 * jz      loc_1400640B0
 * mov     rdx, [rbp+1170h+var_11C0]
 * xor     cl, cl
 * mov     r8, [rbp+1170h+var_1140]
 * mov     rax, r14
 * mov     [rbp+1170h+var_1148], ecx
 * test    rdx, rdx
 * jz      loc_140061B4B
 * cmp     rdx, 20h ; ' '
 * jb      short loc_140061B3C
 * mov     rcx, rdx
 * xorps   xmm2, xmm2
 * and     rcx, 0FFFFFFFFFFFFFFE0h
 * xorps   xmm1, xmm1
 * movdqu  xmm0, xmmword ptr [r8+rax]
 * pxor    xmm2, xmm0
 * movdqu  xmm0, xmmword ptr [r8+rax+10h]
 * add     rax, 20h ; ' '
 * pxor    xmm1, xmm0
 * cmp     rax, rcx
 * jb      short loc_140061ADA
 * pxor    xmm1, xmm2
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 8
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 4
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 2
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 1
 * pxor    xmm1, xmm0
 * movd    ecx, xmm1
 * mov     [rbp+1170h+var_1148], ecx
 * cmp     rax, rdx
 * jnb     short loc_140061B4B
 * xor     cl, [r8+rax]
 * inc     rax
 * cmp     rax, rdx
 * jb      short loc_140061B3C
 * mov     [rbp+1170h+var_1148], ecx
 * mov     rax, rdx
 * mov     [rsp+1270h+lpModuleName], r9
 * mov     r9d, dword ptr [rbp+1170h+Size]
 * mov     rcx, r8
 * mov     [rbp+1170h+var_7E0], rbx
 * mov     r10d, r14d
 * mov     dword ptr [rbp+1170h+var_1158], r14d
 * mov     r11d, 0FFFFFFFFh
 * mov     dword ptr [rbp+1170h+var_1190], r14d
 * and     eax, 7
 * jz      loc_140061C8E
 * mov     r11d, r14d
 * test    eax, eax
 * jz      loc_140061C68
 * mov     r12d, 38h ; '8'
 * mov     rsi, rcx
 * mov     r15d, r14d
 * movzx   ecx, byte ptr [rsi]
 * inc     rsi
 * mov     dword ptr [rbp+1170h+var_1190], ecx
 * cmp     r15d, 4
 * jnb     short loc_140061BAF
 * lea     ecx, [r12-20h]
 * shl     dword ptr [rbp+1170h+var_1190], cl
 * or      r10d, dword ptr [rbp+1170h+var_1190]
 * jmp     short loc_140061BB9
 * mov     ecx, r12d
 * shl     dword ptr [rbp+1170h+var_1190], cl
 * or      r11d, dword ptr [rbp+1170h+var_1190]
 * inc     r15d
 * mov     dword ptr [rbp+1170h+var_1158], r11d
 * sub     r12d, 8
 * mov     dword ptr [rbp+1170h+var_1190], r10d
 * cmp     r15d, eax
 * jl      short loc_140061B92
 * mov     r15d, [rbp+1170h+var_1124]
 * xor     r10d, 0B17A307Ah
 * xor     r11d, 42F6B18Dh
 * mov     [rbp+1170h+var_1140], r8
 * mov     r8, [rsp+1270h+lpModuleName]
 * mov     ebx, r11d
 * mov     qword ptr [rbp+1170h+var_11D8], rsi
 * mov     ecx, r10d
 * mov     dword ptr [rbp+1170h+var_1178], r14d
 * mov     r12d, r14d
 * mov     dword ptr [rbp+1170h+Size], r9d
 * mov     [rbp+1170h+Src], rdi
 * mov     [rbp+1170h+var_1188], r13
 * cmp     dword ptr [rbp+1170h+var_1178], 4
 * lea     rdx, [r8+1]
 * mov     [rsp+1270h+lpModuleName], rdx
 * jge     short loc_140061C1B
 * rol     ecx, 8
 * mov     edx, ecx
 * jmp     short loc_140061C20
 * rol     ebx, 8
 * mov     edx, ebx
 * inc     dword ptr [rbp+1170h+var_1178]
 * mov     [r8], dl
 * mov     rdx, [rsp+1270h+lpModuleName]
 * mov     r8, rdx
 * cmp     dword ptr [rbp+1170h+var_1178], eax
 * jl      short loc_140061C05
 * mov     r8, [rbp+1170h+var_1140]
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     [rsp+1270h+lpModuleName], rdx
 * mov     rdx, [rbp+1170h+var_11C0]
 * cmp     eax, 4
 * jbe     short loc_140061C61
 * mov     ecx, 8
 * sub     ecx, eax
 * shl     ecx, 3
 * shr     r11d, cl
 * shl     r11d, cl
 * jmp     short loc_140061C8A
 * mov     r11d, r14d
 * jb      short loc_140061C7A
 * jmp     short loc_140061C8A
 * mov     r10d, 0B17A307Ah
 * mov     qword ptr [rbp+1170h+var_11D8], rcx
 * mov     dword ptr [rbp+1170h+var_1190], r14d
 * mov     dword ptr [rbp+1170h+var_1158], r14d
 * mov     ecx, 4
 * sub     ecx, eax
 * shl     ecx, 3
 * shr     r10d, cl
 * shl     r10d, cl
 * mov     rcx, qword ptr [rbp+1170h+var_11D8]
 * mov     rax, rdx
 * shr     rax, 3
 * mov     [rsp+1270h+var_1208], rax
 * test    rax, rax
 * jz      loc_140061FC6
 * mov     eax, dword ptr [rbp+1170h+var_7E0+4]
 * lea     r14, [rcx+2]
 * mov     r13, [rsp+1270h+lpModuleName]
 * mov     edx, eax
 * mov     rsi, [rsp+1270h+var_1208]
 * shr     edx, 10h
 * mov     dword ptr [rbp+1170h+var_1178], edx
 * movzx   edx, word ptr [rbp+1170h+var_7E0+2]
 * mov     r12d, dword ptr [rbp+1170h+var_1178]
 * mov     dword ptr [rbp+1170h+ullAddend], edx
 * mov     edx, ebx
 * xor     edx, eax
 * movzx   r8d, bx
 * add     r13, 7
 * movzx   r9d, ax
 * mov     r15d, edx
 * movzx   eax, byte ptr [r14-1]
 * movzx   edi, byte ptr [r14-2]
 * movzx   edx, byte ptr [r14+2]
 * lea     r14, [r14+8]
 * mov     ecx, dword ptr [rbp+1170h+var_7E0+4]
 * shl     edi, 8
 * or      edi, eax
 * shl     edx, 8
 * movzx   eax, byte ptr [r14-8]
 * shl     edi, 8
 * or      edi, eax
 * movzx   eax, byte ptr [r14-7]
 * shl     edi, 8
 * or      edi, eax
 * movzx   eax, byte ptr [r14-5]
 * or      edx, eax
 * movzx   eax, byte ptr [r14-4]
 * shl     edx, 8
 * or      edx, eax
 * movzx   eax, byte ptr [r14-3]
 * shl     edx, 8
 * or      edx, eax
 * xor     r11d, edx
 * mov     eax, r11d
 * sub     eax, r8d
 * xor     eax, ecx
 * xor     eax, edi
 * xor     r10d, eax
 * movzx   eax, word ptr [rbp+1170h+var_7E0+2]
 * xor     ecx, r10d
 * ror     ecx, 0Fh
 * imul    ecx, eax
 * mov     eax, r10d
 * ror     eax, 7
 * add     ecx, eax
 * xor     r11d, ecx
 * mov     eax, r11d
 * ror     eax, 0Ah
 * lea     ecx, [rbx+r11]
 * ror     ecx, 9
 * imul    ecx, r9d
 * sub     ecx, eax
 * xor     r10d, ecx
 * mov     ecx, r9d
 * xor     ecx, r10d
 * mov     eax, r10d
 * rol     eax, 5
 * rol     ecx, 4
 * imul    ecx, r12d
 * add     ecx, eax
 * mov     eax, dword ptr [rbp+1170h+var_7E0+4]
 * xor     r11d, ecx
 * mov     ecx, ebx
 * xor     ecx, r11d
 * sub     eax, ecx
 * xor     r10d, eax
 * movzx   eax, word ptr [rbp+1170h+var_7E0+2]
 * mov     ecx, r10d
 * sub     ecx, r8d
 * imul    ecx, eax
 * mov     eax, r10d
 * shr     eax, 6
 * sub     ecx, eax
 * xor     r11d, ecx
 * mov     eax, r11d
 * ror     eax, 0Fh
 * xor     eax, r9d
 * imul    eax, r8d
 * xor     r10d, eax
 * mov     eax, r10d
 * not     eax
 * ror     eax, 3
 * add     eax, r12d
 * imul    eax, r9d
 * xor     r11d, eax
 * mov     eax, r11d
 * sub     eax, dword ptr [rbp+1170h+var_7E0+4]
 * sub     eax, r8d
 * xor     r10d, eax
 * mov     ecx, r10d
 * ror     ecx, 0Ah
 * mov     eax, r10d
 * xor     eax, r12d
 * imul    eax, dword ptr [rbp+1170h+ullAddend]
 * xor     ecx, eax
 * xor     r11d, ecx
 * mov     ecx, r11d
 * mov     eax, r11d
 * xor     ecx, r8d
 * ror     eax, 3
 * rol     ecx, 6
 * imul    ecx, r9d
 * xor     ecx, eax
 * xor     r10d, ecx
 * mov     eax, r10d
 * ror     eax, 0Fh
 * sub     eax, r12d
 * imul    eax, r8d
 * xor     r11d, eax
 * mov     ecx, r11d
 * mov     eax, r11d
 * xor     ecx, r12d
 * shr     eax, 1
 * imul    ecx, r8d
 * xor     ecx, eax
 * mov     eax, r11d
 * xor     r10d, ecx
 * shr     eax, 0Fh
 * mov     ecx, r11d
 * sub     ecx, r9d
 * rol     ecx, 3
 * imul    ecx, r8d
 * xor     ecx, eax
 * movzx   eax, word ptr [rbp+1170h+var_7E0+2]
 * xor     r10d, ecx
 * mov     ecx, r10d
 * sub     ecx, r9d
 * imul    ecx, eax
 * mov     eax, r10d
 * shr     eax, 0Dh
 * sub     ecx, eax
 * xor     r11d, ecx
 * mov     ecx, ebx
 * sub     ecx, r11d
 * mov     eax, r11d
 * ror     ecx, 9
 * imul    ecx, r9d
 * ror     eax, 0Bh
 * xor     ecx, eax
 * xor     r10d, ecx
 * mov     eax, r10d
 * sub     eax, ebx
 * sub     eax, r12d
 * xor     r11d, eax
 * mov     eax, r11d
 * mov     ecx, r11d
 * xor     eax, dword ptr [rbp+1170h+ullAddend]
 * ror     ecx, 7
 * imul    eax, r8d
 * sub     eax, ecx
 * xor     r10d, eax
 * movzx   eax, word ptr [rbp+1170h+var_7E0+2]
 * mov     ecx, r10d
 * xor     ecx, r12d
 * rol     ecx, 4
 * imul    ecx, eax
 * mov     eax, r10d
 * ror     eax, 10h
 * sub     ecx, eax
 * xor     r11d, ecx
 * mov     ecx, ebx
 * sub     ecx, r11d
 * mov     eax, r11d
 * ror     ecx, 0Ah
 * imul    ecx, r9d
 * ror     eax, 4
 * add     ecx, eax
 * xor     r10d, ecx
 * mov     ecx, r10d
 * sub     ecx, ebx
 * ror     ecx, 4
 * imul    ecx, r12d
 * mov     eax, r10d
 * lea     r13, [r13+8]
 * ror     eax, 9
 * xor     ecx, eax
 * xor     r11d, ecx
 * mov     ecx, dword ptr [rbp+1170h+var_7E0+4]
 * xor     ecx, r11d
 * mov     eax, r11d
 * rol     ecx, 8
 * imul    ecx, r8d
 * rol     eax, 2
 * sub     ecx, eax
 * movzx   eax, word ptr [rbp+1170h+var_7E0+2]
 * xor     r10d, ecx
 * mov     ecx, dword ptr [rbp+1170h+var_7E0+4]
 * sub     ecx, r10d
 * ror     ecx, 0Bh
 * imul    ecx, eax
 * mov     eax, r10d
 * ror     eax, 0Ch
 * sub     ecx, eax
 * movzx   eax, word ptr [rbp+1170h+var_7E0+2]
 * xor     r11d, ecx
 * mov     ecx, r11d
 * xor     ecx, eax
 * mov     eax, r11d
 * shr     eax, 8
 * imul    ecx, r9d
 * xor     ecx, eax
 * mov     eax, r15d
 * xor     r10d, ecx
 * xor     eax, r10d
 * xor     r10d, dword ptr [rbp+1170h+var_1190]
 * mov     [r13-0Ch], r10b
 * xor     r11d, eax
 * xor     r11d, dword ptr [rbp+1170h+var_1158]
 * mov     [r13-8], r11b
 * ror     r10d, 8
 * mov     [r13-0Dh], r10b
 * ror     r11d, 8
 * mov     [r13-9], r11b
 * ror     r10d, 8
 * mov     [r13-0Eh], r10b
 * ror     r11d, 8
 * mov     [r13-0Ah], r11b
 * ror     r10d, 8
 * ror     r11d, 8
 * mov     [r13-0Fh], r10b
 * mov     [r13-0Bh], r11b
 * ror     r11d, 8
 * ror     r10d, 8
 * mov     dword ptr [rbp+1170h+var_1190], edi
 * mov     dword ptr [rbp+1170h+var_1158], edx
 * sub     rsi, 1
 * jnz     loc_140061CE0
 * mov     r15d, [rbp+1170h+var_1124]
 * xor     r14d, r14d
 * mov     r13, [rbp+1170h+var_1188]
 * mov     r12d, r14d
 * mov     rdi, [rbp+1170h+Src]
 * mov     r8, [rbp+1170h+var_1140]
 * mov     r9d, dword ptr [rbp+1170h+Size]
 * mov     rdx, [rbp+1170h+var_11C0]
 * mov     rcx, [rbp+1170h+var_11E8]
 * movzx   eax, byte ptr [rbp+1170h+var_1148]
 * mov     [rsp+1270h+var_1208], r8
 * mov     [rbp+1170h+var_11D8], r9d
 * mov     [rcx+rdx], rax
 * lea     rax, [rdx+8]
 * mov     [rbp+1170h+var_F78], rax
 * mov     [rbp+1170h+var_F70], 8
 * mov     [rbp+1170h+var_F68], 0A0h
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     edx, 8; dwFlags
 * mov     rcx, rax; hHeap
 * lea     r8d, [rdx+28h]; dwBytes
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     [rbp+1170h+var_11C0], rax
 * test    rax, rax
 * jnz     short loc_140062039
 * mov     rax, [rbp+1170h+var_1140]
 * mov     [rbp+1170h+var_1148], 0C0000017h
 * jmp     loc_1400622E6
 * mov     rcx, [rsp+1270h+var_1208]
 * mov     [rbp+1170h+var_1140], rcx
 * mov     ecx, [rbp+1170h+var_11D8]
 * mov     dword ptr [rbp+1170h+Size], ecx
 * mov     ecx, dword ptr [rbp+1170h+dwBytes]
 * mov     [rax], ecx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rbp+1170h+dwBytes]
 * mov     edx, 8; dwFlags
 * mov     r8d, r8d; dwBytes
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; void *
 * test    rax, rax
 * jnz     short loc_14006208C
 * mov     eax, [rbp+1170h+var_11D8]
 * mov     dword ptr [rbp+1170h+Size], eax
 * mov     rax, [rsp+1270h+var_1208]
 * jmp     loc_1400621D1
 * mov     rax, [rbp+1170h+var_11C0]
 * mov     r8, [rbp+1170h+dwBytes]
 * mov     rdx, [rbp+1170h+var_11E8]; Src
 * mov     r8d, r8d; Size
 * mov     [rax+8], rcx
 * mov     [rsp+1270h+var_1208], rax
 * mov     [rsp+1270h+lpModuleName], rax
 * call    memcpy_0
 * mov     rax, [rbp+1170h+var_1140]
 * mov     ecx, 10h
 * mov     [rbp+1170h+dwBytes], rax
 * mov     eax, dword ptr [rbp+1170h+Size]
 * mov     [rbp+1170h+var_11D8], eax
 * mov     rax, [rsp+1270h+var_1208]
 * mov     [rbp+1170h+var_11C0], rax
 * mov     dword ptr [rax+rcx], 0A0h
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     edx, 8; dwFlags
 * mov     r8d, 0A0h; dwBytes
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax
 * test    rax, rax
 * mov     rax, [rsp+1270h+var_1208]
 * jnz     short loc_14006210D
 * mov     [rbp+1170h+var_11C0], rax
 * jmp     loc_1400621D9
 * mov     [rax+18h], rcx
 * mov     rcx, [rbp+1170h+dwBytes]
 * mov     [rbp+1170h+var_1140], rcx
 * mov     ecx, [rbp+1170h+var_11D8]
 * mov     dword ptr [rbp+1170h+Size], ecx
 * mov     rcx, [rax+18h]
 * lea     rax, __ImageBase
 * movups  xmm0, rva xmmword_1400E0AA0[rax]
 * lea     rax, rva xmmword_1400E0AA0[rax]
 * movups  xmmword ptr [rcx], xmm0
 * movups  xmm1, xmmword ptr [rax+10h]
 * movups  xmmword ptr [rcx+10h], xmm1
 * movups  xmm0, xmmword ptr [rax+20h]
 * movups  xmmword ptr [rcx+20h], xmm0
 * movups  xmm1, xmmword ptr [rax+30h]
 * movups  xmmword ptr [rcx+30h], xmm1
 * movups  xmm0, xmmword ptr [rax+40h]
 * movups  xmmword ptr [rcx+40h], xmm0
 * movups  xmm1, xmmword ptr [rax+50h]
 * movups  xmmword ptr [rcx+50h], xmm1
 * movups  xmm0, xmmword ptr [rax+60h]
 * movups  xmmword ptr [rcx+60h], xmm0
 * movups  xmm1, xmmword ptr [rax+70h]
 * movups  xmmword ptr [rcx+70h], xmm1
 * movups  xmm0, xmmword ptr [rax+80h]
 * movups  xmmword ptr [rcx+80h], xmm0
 * movups  xmm1, xmmword ptr [rax+90h]
 * mov     rax, [rsp+1270h+lpModuleName]
 * movups  xmmword ptr [rcx+90h], xmm1
 * mov     dword ptr [rax+20h], 8
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     edx, 8; dwFlags
 * mov     rcx, rax; hHeap
 * mov     r8d, edx; dwBytes
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jnz     loc_1400622BD
 * mov     eax, [rbp+1170h+var_11D8]
 * mov     dword ptr [rbp+1170h+Size], eax
 * mov     rax, [rbp+1170h+dwBytes]
 * mov     [rbp+1170h+var_1140], rax
 * mov     rax, [rbp+1170h+var_11C0]
 * mov     [rbp+1170h+var_1148], 0C0000017h
 * mov     rcx, [rax+8]
 * mov     [rsp+1270h+ullAugend], r14
 * mov     [rsp+1270h+var_1208], rcx
 * test    rcx, rcx
 * jz      short loc_14006221D
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rsp+1270h+var_1208]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+1170h+var_11C0]
 * mov     [rax+8], r14
 * mov     rcx, [rax+18h]
 * mov     [rsp+1270h+var_1208], rcx
 * test    rcx, rcx
 * jz      short loc_140062255
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rsp+1270h+var_1208]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+1170h+var_11C0]
 * mov     [rax+18h], r14
 * mov     rax, [rax+28h]
 * mov     [rsp+1270h+var_1208], rax
 * test    rax, rax
 * jz      short loc_14006228D
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rsp+1270h+var_1208]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+1170h+var_11C0]
 * mov     [rax+28h], r14
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rbp+1170h+var_11C0]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * cmp     [rbp+1170h+var_1148], 0
 * mov     rcx, r14
 * mov     rax, [rbp+1170h+var_1140]
 * jge     short loc_1400622DD
 * jmp     short loc_1400622E6
 * mov     rdx, [rbp+1170h+var_11C0]
 * mov     rcx, rax
 * mov     [rbp+1170h+var_1148], r14d
 * mov     [rdx+28h], rax
 * mov     rax, cs:qword_1400E0B40
 * mov     [rcx], rax
 * mov     rcx, rdx
 * mov     rax, [rbp+1170h+var_1140]
 * mov     [rbp+1170h+var_1170], rcx
 * mov     [rsp+1270h+ullAugend], r14
 * mov     [rbp+1170h+var_1140], rax
 * mov     rax, [rbp+1170h+var_1170]
 * mov     [rbp+1170h+var_1170], rax
 * mov     [rbp+1170h+Src], rdi
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rbp+1170h+var_11E8]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rsp+1270h+ullAugend]
 * test    rax, rax
 * jz      loc_140062408
 * mov     rcx, [rax+8]
 * mov     [rsp+1270h+var_1208], rcx
 * test    rcx, rcx
 * jz      short loc_14006235E
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rsp+1270h+var_1208]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rsp+1270h+ullAugend]
 * mov     [rax+8], r14
 * mov     rcx, [rax+18h]
 * mov     [rsp+1270h+var_1208], rcx
 * test    rcx, rcx
 * jz      short loc_140062397
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rsp+1270h+var_1208]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rsp+1270h+ullAugend]
 * mov     [rax+18h], r14
 * mov     rax, [rax+28h]
 * mov     [rsp+1270h+var_1208], rax
 * test    rax, rax
 * jz      short loc_1400623D0
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rsp+1270h+var_1208]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, [rsp+1270h+ullAugend]
 * mov     [rcx+28h], r14
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rsp+1270h+ullAugend]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, [rbp+1170h+var_1170]
 * mov     rax, [rbp+1170h+var_1140]
 * mov     [rbp+1170h+var_1170], r9
 * mov     [rbp+1170h+var_1140], rax
 * mov     [rbp+1170h+Src], rdi
 * jmp     short loc_140062410
 * mov     rax, [rbp+1170h+var_1140]
 * mov     r9, [rbp+1170h+var_1170]
 * mov     r8d, [rbp+1170h+var_1148]
 * mov     r11d, dword ptr [rbp+1170h+Size]
 * or      r8d, 10000000h
 * mov     [rsp+1270h+var_1208], rax
 * mov     [rbp+1170h+var_1148], r8d
 * mov     [rbp+1170h+var_11E8], rdi
 * mov     [rbp+1170h+var_11D8], r11d
 * mov     [rbp+1170h+dwBytes], r9
 * jl      loc_1400640A8
 * mov     edx, [r9]; uAddend
 * lea     r8, [rbp+1170h+var_10E4]; puResult
 * mov     r10d, 4
 * mov     [rsp+1270h+ullAugend], r9
 * mov     ecx, r10d; uAugend
 * mov     [rbp+1170h+var_10E4], r10d
 * call    RtlUIntAdd
 * mov     r8d, eax
 * test    eax, eax
 * js      short loc_1400624DF
 * mov     ecx, [rbp+1170h+var_10E4]; uAugend
 * lea     r8, [rbp+1170h+var_10E4]; puResult
 * mov     edx, r10d; uAddend
 * call    RtlUIntAdd
 * mov     r8d, eax
 * test    eax, eax
 * js      short loc_1400624DF
 * mov     edx, [r9+10h]; uAddend
 * lea     r8, [rbp+1170h+var_10E4]; puResult
 * mov     ecx, [rbp+1170h+var_10E4]; uAugend
 * call    RtlUIntAdd
 * mov     r8d, eax
 * test    eax, eax
 * js      short loc_1400624DF
 * mov     ecx, [rbp+1170h+var_10E4]; uAugend
 * lea     r8, [rbp+1170h+var_10E4]; puResult
 * mov     edx, r10d; uAddend
 * call    RtlUIntAdd
 * mov     r8d, eax
 * test    eax, eax
 * js      short loc_1400624DF
 * mov     edx, [r9+20h]; uAddend
 * lea     r8, [rbp+1170h+var_10E4]; puResult
 * mov     ecx, [rbp+1170h+var_10E4]; uAugend
 * call    RtlUIntAdd
 * mov     r8d, eax
 * test    eax, eax
 * js      short loc_1400624DF
 * mov     eax, [rbp+1170h+var_10E4]
 * jmp     short loc_1400624EE
 * test    r8d, r8d
 * js      loc_14006277D
 * mov     eax, [rbp+1170h+var_10E0]
 * mov     dword ptr [rbp+1170h+ullAddend], eax
 * mov     edi, eax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8d, edi; dwBytes
 * mov     edx, 8; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     [rbp+1170h+var_11C0], rax
 * mov     rcx, rax; ullAugend
 * test    rax, rax
 * jnz     short loc_140062538
 * mov     rdi, [rbp+1170h+Src]
 * mov     r8d, 0D0000017h
 * mov     r9, [rbp+1170h+var_1170]
 * mov     r10, r14
 * jmp     loc_1400640BF
 * mov     rax, [rsp+1270h+var_1208]
 * lea     r8, [rbp+1170h+var_F60]; pullResult
 * mov     rdi, [rbp+1170h+var_11E8]
 * mov     edx, 4; ullAddend
 * mov     [rbp+1170h+var_1140], rax
 * mov     eax, [rbp+1170h+var_11D8]
 * mov     dword ptr [rbp+1170h+Size], eax
 * mov     rax, [rbp+1170h+dwBytes]
 * mov     [rbp+1170h+var_1170], rax
 * mov     r9, rax
 * mov     [rbp+1170h+Src], rdi
 * mov     [rbp+1170h+var_F60], rcx
 * mov     eax, [rax]
 * mov     [rcx], eax
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * test    eax, eax
 * js      loc_14006274C
 * mov     r8d, [r9]; Size
 * mov     rdx, [r9+8]; Src
 * mov     rcx, [rbp+1170h+var_F60]; void *
 * call    memcpy_0
 * mov     r9, [rsp+1270h+ullAugend]
 * lea     r8, [rbp+1170h+var_F60]; pullResult
 * mov     rcx, [rbp+1170h+var_F60]; ullAugend
 * mov     edx, [r9]; ullAddend
 * call    RtlULongLongAdd
 * mov     r10, [rbp+1170h+var_11C0]
 * mov     ecx, eax
 * mov     r11, [rsp+1270h+var_1208]
 * mov     [rbp+1170h+var_1148], eax
 * mov     rax, r9
 * mov     [rbp+1170h+var_1170], rax
 * mov     eax, [rbp+1170h+var_11D8]
 * mov     dword ptr [rbp+1170h+Size], eax
 * mov     [rbp+1170h+var_1188], r10
 * mov     [rbp+1170h+Src], rdi
 * mov     [rbp+1170h+var_1140], r11
 * test    ecx, ecx
 * js      loc_140062750
 * mov     rcx, [rbp+1170h+var_F60]; ullAugend
 * lea     r8, [rbp+1170h+var_F60]; pullResult
 * mov     eax, [r9+10h]
 * mov     edx, 4; ullAddend
 * mov     [rcx], eax
 * call    RtlULongLongAdd
 * mov     ecx, eax
 * mov     [rbp+1170h+var_1148], eax
 * mov     [rbp+1170h+var_1188], r10
 * mov     rax, r9
 * mov     [rbp+1170h+var_1170], rax
 * mov     eax, [rbp+1170h+var_11D8]
 * mov     dword ptr [rbp+1170h+Size], eax
 * mov     [rbp+1170h+Src], rdi
 * mov     [rbp+1170h+var_1140], r11
 * test    ecx, ecx
 * js      loc_140062750
 * mov     r8d, [r9+10h]; Size
 * mov     rdx, [r9+18h]; Src
 * mov     rcx, [rbp+1170h+var_F60]; void *
 * call    memcpy_0
 * mov     r9, [rsp+1270h+ullAugend]
 * lea     r8, [rbp+1170h+var_F60]; pullResult
 * mov     rcx, [rbp+1170h+var_F60]; ullAugend
 * mov     edx, [r9+10h]; ullAddend
 * call    RtlULongLongAdd
 * mov     r10, [rbp+1170h+var_11C0]
 * mov     ecx, eax
 * mov     r11, [rsp+1270h+var_1208]
 * mov     [rbp+1170h+var_1148], eax
 * mov     rax, r9
 * mov     [rbp+1170h+var_1170], rax
 * mov     eax, [rbp+1170h+var_11D8]
 * mov     dword ptr [rbp+1170h+Size], eax
 * mov     [rbp+1170h+var_1188], r10
 * mov     [rbp+1170h+Src], rdi
 * mov     [rbp+1170h+var_1140], r11
 * test    ecx, ecx
 * js      loc_140062750
 * mov     rcx, [rbp+1170h+var_F60]; ullAugend
 * lea     r8, [rbp+1170h+var_F60]; pullResult
 * mov     eax, [r9+20h]
 * mov     edx, 4; ullAddend
 * mov     [rcx], eax
 * call    RtlULongLongAdd
 * mov     ecx, eax
 * mov     [rbp+1170h+var_1148], eax
 * mov     [rbp+1170h+var_1188], r10
 * mov     rax, r9
 * mov     [rbp+1170h+var_1170], rax
 * mov     eax, [rbp+1170h+var_11D8]
 * mov     dword ptr [rbp+1170h+Size], eax
 * mov     [rbp+1170h+Src], rdi
 * mov     [rbp+1170h+var_1140], r11
 * test    ecx, ecx
 * js      loc_140062750
 * mov     r8d, [r9+20h]; Size
 * mov     rdx, [r9+28h]; Src
 * mov     rcx, [rbp+1170h+var_F60]; void *
 * call    memcpy_0
 * mov     rax, [rsp+1270h+ullAugend]
 * lea     r8, [rbp+1170h+var_F60]; pullResult
 * mov     rcx, [rbp+1170h+var_F60]; ullAugend
 * mov     edx, [rax+20h]; ullAddend
 * call    RtlULongLongAdd
 * mov     r9, [rbp+1170h+dwBytes]
 * mov     r10d, eax
 * mov     rcx, [rsp+1270h+var_1208]
 * mov     r8, rdi
 * mov     r11d, [rbp+1170h+var_11D8]
 * mov     rdx, r13
 * mov     [rbp+1170h+var_1148], eax
 * mov     rax, [rbp+1170h+var_11C0]
 * mov     [rbp+1170h+var_1188], rax
 * mov     [rbp+1170h+var_1170], r9
 * mov     dword ptr [rbp+1170h+Size], r11d
 * mov     [rbp+1170h+Src], rdi
 * mov     [rbp+1170h+var_1140], rcx
 * test    r10d, r10d
 * js      short loc_140062750
 * mov     r8d, [rbp+1170h+var_1148]
 * mov     r10, rax
 * mov     [rbp+1170h+var_11A8], rax
 * mov     eax, dword ptr [rbp+1170h+ullAddend]
 * mov     dword ptr [rbp+1170h+var_1168], eax
 * mov     rax, rcx
 * mov     [rbp+1170h+var_1170], r9
 * mov     [rbp+1170h+Src], rdi
 * mov     [rbp+1170h+var_1140], rcx
 * jmp     short loc_140062784
 * mov     [rbp+1170h+var_1188], rcx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rbp+1170h+var_1188]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, [rbp+1170h+var_1170]
 * mov     r11d, dword ptr [rbp+1170h+Size]
 * mov     r8d, [rbp+1170h+var_1148]
 * mov     rax, [rbp+1170h+var_1140]
 * mov     r10, r14
 * or      r8d, 10000000h
 * mov     [rsp+1270h+lpModuleName], rax
 * mov     [rbp+1170h+var_1148], r8d
 * jl      loc_1400640AB
 * mov     [rbp+1170h+var_10DC], 8
 * lea     r8, [rbp+1170h+var_10DC]; puResult
 * mov     edx, r11d; uAddend
 * mov     ecx, 8; uAugend
 * call    RtlUIntAdd
 * mov     r8d, eax
 * or      r8d, 10000000h
 * mov     [rbp+1170h+var_1148], r8d
 * jl      loc_140062A88
 * mov     eax, [rbp+1170h+var_10DC]
 * lea     rcx, [rax+7]
 * and     ecx, 0FFFFFFF8h; uAugend
 * cmp     ecx, eax
 * jnb     short loc_1400627E8
 * mov     r8d, 0C0000095h
 * jmp     loc_1400640BF
 * mov     [rbp+1170h+var_1044], ecx
 * mov     rax, [rsp+1270h+lpModuleName]
 * lea     r8, [rbp+1170h+var_1044]; puResult
 * mov     [rbp+1170h+var_1140], rax
 * mov     edx, 8; uAddend
 * mov     [rbp+1170h+var_1170], r9
 * mov     r11, r10
 * mov     [rbp+1170h+var_11A8], r10
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_1400640C3
 * cmp     [rbp+1170h+var_D68], 0
 * mov     rax, [rsp+1270h+lpModuleName]
 * mov     ecx, dword ptr [rbp+1170h+var_1168]
 * mov     [rbp+1170h+var_1140], rax
 * mov     [rbp+1170h+var_1170], r9
 * mov     [rbp+1170h+var_11A8], r10
 * mov     dword ptr [rbp+1170h+var_1168], ecx
 * jnz     short loc_140062854
 * mov     r8d, 0C000000Dh
 * mov     r11, r14
 * mov     [rbp+1170h+var_1148], r8d
 * jmp     loc_1400640CA
 * cmp     [rbp+1170h+var_D70], 1
 * mov     [rbp+1170h+var_1170], r9
 * mov     [rbp+1170h+var_1140], rax
 * mov     [rbp+1170h+var_11A8], r10
 * ja      short loc_14006287B
 * mov     r8d, 0C000000Dh
 * mov     r11, r14
 * mov     [rbp+1170h+var_1148], r8d
 * jmp     loc_1400640CA
 * mov     rcx, [rbp+1170h+var_D68]; ullAugend
 * mov     r11d, r14d
 * mov     [rbp+1170h+var_F58], rcx
 * mov     [rbp+1170h+Src], rdi
 * mov     eax, [rcx]
 * lea     r8, [rbp+1170h+var_F58]; pullResult
 * mov     edx, 4; ullAddend
 * mov     [rbp+1170h+var_11D8], eax
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_1400640C3
 * mov     edx, [rbp+1170h+var_11D8]; ullAddend
 * lea     r8, [rbp+1170h+var_F58]; pullResult
 * mov     rcx, [rbp+1170h+var_F58]; ullAugend
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_1400640C3
 * mov     rcx, [rbp+1170h+var_F58]; ullAugend
 * inc     r11d
 * cmp     r11d, 1
 * jb      short loc_140062890
 * mov     eax, [rcx]
 * lea     r8, [rbp+1170h+var_F58]; pullResult
 * mov     edx, 4; ullAddend
 * mov     [rbp+1170h+var_11D8], eax
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_1400640C3
 * cmp     [rbp+1170h+var_D68], 0
 * jz      loc_1400640B9
 * cmp     [rbp+1170h+var_D70], 2
 * jbe     loc_1400640B9
 * mov     rcx, [rbp+1170h+var_D68]; ullAugend
 * mov     r11d, r14d
 * mov     [rbp+1170h+var_F50], rcx
 * mov     eax, [rcx]
 * lea     r8, [rbp+1170h+var_F50]; pullResult
 * mov     edx, 4; ullAddend
 * mov     dword ptr [rbp+1170h+ullAddend], eax
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_1400640C3
 * mov     edx, dword ptr [rbp+1170h+ullAddend]; ullAddend
 * lea     r8, [rbp+1170h+var_F50]; pullResult
 * mov     rcx, [rbp+1170h+var_F50]; ullAugend
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_1400640C3
 * mov     rcx, [rbp+1170h+var_F50]; ullAugend
 * inc     r11d
 * cmp     r11d, 2
 * jb      short loc_140062938
 * mov     r11d, [rcx]
 * lea     r8, [rbp+1170h+var_F50]; pullResult
 * mov     edx, 4; ullAddend
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_1400640C3
 * mov     edx, [rbp+1170h+var_1044]; uAddend
 * lea     r8, [rbp+1170h+var_10D4]; puResult
 * mov     eax, 4
 * mov     ecx, eax; uAugend
 * mov     [rbp+1170h+var_10D4], eax
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_140062A64
 * mov     edx, ecx; uAddend
 * lea     r8, [rbp+1170h+var_10D4]; puResult
 * mov     ecx, [rbp+1170h+var_10D4]; uAugend
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      short loc_140062A64
 * mov     edx, [rbp+1170h+var_11D8]; uAddend
 * lea     r8, [rbp+1170h+var_10D4]; puResult
 * mov     ecx, [rbp+1170h+var_10D4]; uAugend
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      short loc_140062A64
 * mov     ecx, [rbp+1170h+var_10D4]; uAugend
 * lea     r8, [rbp+1170h+var_10D4]; puResult
 * mov     edx, 4; uAddend
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      short loc_140062A64
 * mov     ecx, [rbp+1170h+var_10D4]; uAugend
 * lea     r8, [rbp+1170h+var_10D4]; puResult
 * mov     edx, r11d; uAddend
 * call    RtlUIntAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      short loc_140062A64
 * mov     eax, [rbp+1170h+var_10D4]
 * jmp     short loc_140062A73
 * test    r8d, r8d
 * js      loc_1400640C3
 * mov     eax, [rbp+1170h+var_10D0]
 * mov     dword ptr [rbp+1170h+var_11A0], eax
 * cmp     eax, 400000h
 * jbe     short loc_140062A91
 * mov     r8d, 8000FFFFh
 * jmp     loc_1400640BF
 * test    r8d, r8d
 * js      loc_1400640C3
 * mov     rax, [rbp+1170h+var_1140]
 * mov     [rbp+1170h+dwBytes], rdi
 * mov     edi, dword ptr [rbp+1170h+var_11A0]
 * mov     [rsp+1270h+lpModuleName], rax
 * mov     [rsp+1270h+var_1208], r10
 * mov     [rsp+1270h+ullAugend], r9
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8d, edi; dwBytes
 * mov     edx, 8; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jnz     short loc_140062AEA
 * mov     rdi, [rbp+1170h+Src]
 * mov     r8d, 0D0000017h
 * mov     r9, [rbp+1170h+var_1170]
 * mov     r10, [rbp+1170h+var_11A8]
 * jmp     loc_1400640BF
 * mov     r11, rax
 * mov     [rbp+1170h+var_1138], rax
 * mov     rcx, [rsp+1270h+var_1208]
 * test    rcx, rcx
 * jnz     short loc_140062B2B
 * mov     r9, [rsp+1270h+ullAugend]
 * mov     r8d, 80070057h
 * mov     rdi, [rbp+1170h+dwBytes]
 * mov     [rbp+1170h+var_1138], rax
 * mov     r10, rcx
 * mov     rax, [rsp+1270h+lpModuleName]
 * mov     [rbp+1170h+var_1140], rax
 * mov     [rbp+1170h+var_1148], r8d
 * mov     [rbp+1170h+var_1170], r9
 * mov     [rbp+1170h+var_11A8], rcx
 * jmp     loc_1400640CA
 * mov     eax, dword ptr [rbp+1170h+var_1168]
 * lea     r8, [rbp+1170h+phModule]; phModule
 * mov     edi, dword ptr [rbp+1170h+var_11A0]
 * lea     rdx, ModuleName; "ntdll.dll"
 * mov     [rbp+1170h+var_C90], rcx
 * mov     ecx, 1; dwFlags
 * mov     [rbp+1170h+var_C80], eax
 * mov     [rbp+1170h+var_C88], r11
 * mov     [rbp+1170h+var_C7C], edi
 * mov     [rbp+1170h+var_C78], r14d
 * call    cs:__imp_GetModuleHandleExW
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jnz     short loc_140062BE6
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     r11d, eax
 * test    eax, eax
 * jle     short loc_140062B93
 * movzx   r11d, ax
 * or      r11d, 80070000h
 * test    r11d, r11d
 * mov     eax, 80004005h
 * cmovns  r11d, eax
 * mov     [rbp+1170h+var_1148], r11d
 * mov     r9, [rsp+1270h+ullAugend]
 * mov     rdi, [rbp+1170h+dwBytes]
 * mov     [rbp+1170h+var_1170], r9
 * cmp     r11d, 0D0000023h
 * jnz     loc_140062C8C
 * mov     r11, [rbp+1170h+var_1138]
 * mov     r8d, 8007007Ah
 * mov     rax, [rsp+1270h+lpModuleName]
 * mov     r10, [rsp+1270h+var_1208]
 * mov     [rbp+1170h+var_1148], r8d
 * mov     [rbp+1170h+var_1138], r11
 * mov     [rbp+1170h+var_1140], rax
 * mov     [rbp+1170h+var_11A8], r10
 * jmp     loc_1400640CA
 * mov     rcx, [rbp+1170h+phModule]; hModule
 * lea     rdx, aNtquerysystemi; "NtQuerySystemInformation"
 * call    cs:__imp_GetProcAddress
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jnz     short loc_140062C3B
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     r11d, eax
 * test    eax, eax
 * jle     short loc_140062C23
 * movzx   r11d, ax
 * or      r11d, 80070000h
 * test    r11d, r11d
 * mov     dword ptr [rbp+1170h+var_11A0], edi
 * mov     eax, 80004005h
 * cmovns  r11d, eax
 * mov     [rbp+1170h+var_1148], r11d
 * jmp     loc_140062BA3
 * mov     r10, 86712EA7345E2B70h
 * xor     r9d, r9d
 * lea     rdx, [rbp+1170h+var_C90]
 * lea     r8d, [r9+20h]
 * lea     ecx, [r8+66h]
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r11d, eax
 * mov     dword ptr [rbp+1170h+var_11A0], edi
 * or      r11d, 10000000h
 * mov     [rbp+1170h+var_1148], r11d
 * jl      loc_140062BA3
 * mov     eax, [rbp+1170h+var_C7C]
 * mov     r8, r13
 * mov     rcx, [rsp+1270h+var_1208]
 * mov     rdx, [rsp+1270h+lpModuleName]
 * mov     dword ptr [rbp+1170h+var_11A0], eax
 * jmp     short loc_140062CB3
 * mov     rdx, [rsp+1270h+lpModuleName]
 * mov     r8, r13
 * mov     rcx, [rsp+1270h+var_1208]
 * mov     rax, rdx
 * mov     [rbp+1170h+var_1140], rdx
 * mov     r10, rcx
 * mov     [rbp+1170h+var_11A8], rcx
 * test    r11d, r11d
 * js      loc_140062F5A
 * mov     eax, dword ptr [rbp+1170h+var_11A0]
 * mov     r9, [rsp+1270h+ullAugend]
 * mov     r13, r8
 * mov     r11, [rbp+1170h+var_1138]
 * mov     r10, rcx
 * mov     rdi, [rbp+1170h+dwBytes]
 * mov     [rbp+1170h+var_1170], r9
 * mov     [rsp+1270h+var_1208], r14
 * mov     [rbp+1170h+var_1140], rdx
 * cmp     eax, 4
 * jnb     short loc_140062CF3
 * mov     [rbp+1170h+var_1148], 0D000003Eh
 * mov     rax, rdx
 * mov     r8d, [rbp+1170h+var_1148]
 * mov     [rbp+1170h+var_1138], r11
 * mov     [rbp+1170h+var_11A8], rcx
 * jmp     loc_1400640CA
 * mov     eax, [r11]
 * mov     [rbp+1170h+var_11D8], eax
 * lea     rax, [r11+4]
 * mov     [rsp+1270h+lpModuleName], rax
 * cmp     rax, r11
 * jb      loc_140064091
 * mov     eax, dword ptr [rbp+1170h+var_11A0]
 * add     eax, 0FFFFFFFCh
 * mov     [rbp+1170h+var_11A8], r10
 * mov     [rbp+1170h+var_1138], r11
 * cmp     eax, [rbp+1170h+var_11D8]
 * jnb     short loc_140062D41
 * mov     [rbp+1170h+var_1148], 0D000003Eh
 * mov     r8d, [rbp+1170h+var_1148]
 * mov     [rbp+1170h+var_1170], r9
 * mov     rax, rdx
 * mov     [rbp+1170h+var_1138], r11
 * mov     [rbp+1170h+var_1140], rdx
 * mov     [rbp+1170h+var_11A8], rcx
 * jmp     loc_1400640CA
 * mov     ebx, [rbp+1170h+var_11D8]
 * mov     rax, [rsp+1270h+lpModuleName]
 * add     rax, rbx
 * mov     rbx, 0C81ECB17B1B54A58h
 * cmp     rax, [rsp+1270h+lpModuleName]
 * mov     rax, rdx
 * jb      loc_140062F41
 * mov     ecx, [rbp+1170h+var_11D8]
 * add     ecx, 4
 * cmp     ecx, 4
 * jb      loc_140064075
 * mov     eax, dword ptr [rbp+1170h+var_11A0]
 * sub     eax, ecx
 * mov     [rbp+1170h+dwBytes], rdx
 * cmp     eax, 4
 * jnb     short loc_140062D93
 * mov     r8d, 0D000003Eh
 * mov     rax, rdx
 * mov     [rbp+1170h+var_1148], r8d
 * jmp     loc_1400640CA
 * mov     r8d, [rbp+1170h+var_11D8]
 * mov     rax, [rsp+1270h+lpModuleName]
 * add     rax, r8
 * mov     r8d, [rax]
 * lea     rdx, [rax+4]
 * mov     dword ptr [rbp+1170h+ullAddend], r8d
 * mov     [rbp+1170h+var_1168], rdx
 * cmp     rdx, rax
 * jb      loc_140063FFB
 * mov     rax, [rbp+1170h+dwBytes]
 * lea     edx, [rcx+4]
 * mov     [rbp+1170h+var_1140], rax
 * mov     [rbp+1170h+var_11A8], r10
 * mov     [rbp+1170h+var_1170], r9
 * mov     [rbp+1170h+var_1138], r11
 * cmp     edx, ecx
 * jb      loc_140064059
 * mov     [rbp+1170h+dwBytes], rax
 * mov     eax, dword ptr [rbp+1170h+var_11A0]
 * sub     eax, edx
 * cmp     eax, r8d
 * jnb     short loc_140062DF3
 * mov     r8d, 0D000003Eh
 * mov     [rbp+1170h+var_1148], r8d
 * jmp     loc_1400640C6
 * mov     rcx, r8
 * mov     [rbp+1170h+Size], rcx
 * add     rcx, [rbp+1170h+var_1168]
 * cmp     rcx, [rbp+1170h+var_1168]
 * jb      loc_140063FFB
 * mov     rax, [rbp+1170h+dwBytes]
 * add     r8d, edx
 * mov     [rbp+1170h+var_1140], rax
 * mov     [rbp+1170h+var_11A8], r10
 * mov     [rbp+1170h+var_1170], r9
 * mov     [rbp+1170h+var_1138], r11
 * cmp     r8d, edx
 * jb      loc_140064059
 * mov     [rbp+1170h+var_11E8], rax
 * mov     rdx, r10
 * mov     eax, dword ptr [rbp+1170h+var_11A0]
 * sub     eax, r8d
 * cmp     eax, 4
 * jnb     short loc_140062E49
 * mov     r8d, 0D000003Eh
 * mov     [rbp+1170h+var_1148], r8d
 * jmp     loc_1400640C6
 * mov     eax, [rcx]
 * mov     dword ptr [rbp+1170h+var_1178], eax
 * lea     rax, [rcx+4]
 * mov     [rbp+1170h+var_1158], rax
 * mov     [rbp+1170h+var_11A8], r10
 * cmp     rax, rcx
 * jb      loc_14006403D
 * mov     rax, [rbp+1170h+var_11E8]
 * lea     ecx, [r8+4]
 * mov     [rbp+1170h+var_1140], rax
 * mov     [rbp+1170h+var_1170], r9
 * mov     [rbp+1170h+var_1138], r11
 * cmp     ecx, r8d
 * jb      loc_14006401E
 * mov     r8d, dword ptr [rbp+1170h+var_1178]
 * mov     [rbp+1170h+dwBytes], rax
 * mov     eax, dword ptr [rbp+1170h+var_11A0]
 * sub     eax, ecx
 * mov     [rbp+1170h+var_11E8], rdx
 * mov     [rbp+1170h+var_11B8], r9
 * mov     [rsp+1270h+var_1210], r11
 * cmp     eax, r8d
 * jnb     short loc_140062EAE
 * mov     r8d, 0D000003Eh
 * mov     [rbp+1170h+var_1148], r8d
 * jmp     loc_1400640C6
 * lea     eax, [rcx+r8]
 * mov     dword ptr [rbp+1170h+var_1190], eax
 * cmp     eax, ecx
 * jb      loc_140063FFB
 * mov     r8, [rbp+1170h+dwBytes]
 * mov     rax, r9
 * mov     r9d, dword ptr [rbp+1170h+var_11A0]
 * mov     r10, r13
 * mov     [rbp+1170h+var_11A8], rdx
 * mov     rcx, rdi
 * mov     [rbp+1170h+var_1140], r8
 * mov     [rbp+1170h+var_1188], r13
 * mov     [rbp+1170h+Src], rdi
 * mov     [rbp+1170h+var_1170], rax
 * mov     [rbp+1170h+var_1138], r11
 * cmp     r9d, dword ptr [rbp+1170h+var_1190]
 * jnz     short loc_140062EFE
 * mov     ecx, [rbp+1170h+var_11D8]
 * add     ecx, dword ptr [rbp+1170h+ullAddend]
 * add     ecx, dword ptr [rbp+1170h+var_1178]
 * add     rcx, 0Ch
 * cmp     rcx, r9
 * jz      short loc_140062F67
 * mov     r9, rax
 * mov     [rbp+1170h+var_1138], r11
 * mov     rax, r8
 * mov     [rbp+1170h+var_1148], 0D000003Eh
 * mov     r10, rdx
 * mov     [rbp+1170h+var_11A8], rdx
 * jmp     short loc_140062F3B
 * mov     rax, [rsp+1270h+var_1210]
 * mov     r10, [rbp+1170h+var_11E8]
 * mov     r11, rax
 * mov     r9, [rbp+1170h+var_11B8]
 * mov     [rbp+1170h+var_1138], rax
 * mov     rax, [rbp+1170h+dwBytes]
 * mov     [rbp+1170h+var_1148], 0D0000017h
 * mov     [rbp+1170h+var_11A8], r10
 * mov     [rbp+1170h+var_1140], rax
 * jmp     short loc_140062F54
 * mov     [rbp+1170h+var_1148], 0D0000095h
 * mov     [rbp+1170h+var_1138], r11
 * mov     [rbp+1170h+var_1140], rdx
 * mov     [rbp+1170h+var_11A8], rcx
 * mov     [rbp+1170h+var_1170], r9
 * jmp     short loc_140062F5E
 * mov     r11, [rbp+1170h+var_1138]
 * mov     r8d, [rbp+1170h+var_1148]
 * jmp     loc_1400640CA
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     edx, 8; dwFlags
 * mov     rcx, rax; hHeap
 * lea     r8d, [rdx+28h]; dwBytes
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     [rbp+1170h+var_1190], rax
 * mov     rcx, rax
 * test    rax, rax
 * jz      short loc_140062F18
 * cmp     [rsp+1270h+lpModuleName], 0
 * mov     [rbp+1170h+var_1148], r14d
 * jz      short loc_140062FFC
 * mov     eax, [rbp+1170h+var_11D8]
 * mov     [rcx], eax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8d, [rbp+1170h+var_11D8]; dwBytes
 * mov     edx, 8; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; void *
 * test    rax, rax
 * jz      loc_14006315F
 * mov     rax, [rbp+1170h+var_1190]
 * mov     r8d, [rbp+1170h+var_11D8]; Size
 * mov     rdx, [rsp+1270h+lpModuleName]; Src
 * mov     [rbp+1170h+var_1148], r14d
 * mov     [rax+8], rcx
 * call    memcpy_0
 * mov     rcx, [rbp+1170h+var_1190]
 * mov     rdx, [rbp+1170h+var_1158]
 * jmp     short loc_14006300B
 * mov     rdx, [rbp+1170h+var_1158]
 * mov     [rax], r14d
 * mov     [rbp+1170h+var_1158], rdx
 * mov     [rax+8], r14
 * cmp     [rbp+1170h+var_1168], 0
 * mov     r10, [rbp+1170h+var_11A8]
 * mov     rax, [rbp+1170h+var_1140]
 * mov     r9, [rbp+1170h+var_1170]
 * mov     r11, [rbp+1170h+var_1138]
 * mov     [rbp+1170h+var_11A8], r10
 * mov     [rbp+1170h+var_1140], rax
 * mov     [rbp+1170h+var_1170], r9
 * mov     [rbp+1170h+var_1138], r11
 * mov     [rbp+1170h+var_1188], r13
 * mov     [rbp+1170h+Src], rdi
 * mov     [rbp+1170h+var_1190], rcx
 * jz      loc_1400630CB
 * mov     eax, dword ptr [rbp+1170h+ullAddend]
 * mov     [rcx+10h], eax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rbp+1170h+Size]; dwBytes
 * mov     edx, 8; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; void *
 * test    rax, rax
 * jz      loc_14006315F
 * mov     rax, [rbp+1170h+var_1190]
 * mov     r8, [rbp+1170h+Size]; Size
 * mov     rdx, [rbp+1170h+var_1168]; Src
 * mov     [rbp+1170h+var_1148], r14d
 * mov     [rax+18h], rcx
 * call    memcpy_0
 * mov     rcx, [rbp+1170h+var_1190]
 * mov     rdx, [rbp+1170h+var_1158]
 * mov     r11, [rbp+1170h+var_1138]
 * mov     r9, [rbp+1170h+var_1170]
 * mov     rax, [rbp+1170h+var_1140]
 * mov     r10, [rbp+1170h+var_11A8]
 * mov     [rbp+1170h+var_1190], rcx
 * mov     [rbp+1170h+var_1158], rdx
 * mov     [rbp+1170h+var_1138], r11
 * mov     [rbp+1170h+var_1170], r9
 * mov     [rbp+1170h+var_1140], rax
 * mov     [rbp+1170h+var_11A8], r10
 * mov     [rbp+1170h+Src], rdi
 * mov     [rbp+1170h+var_1188], r13
 * jmp     short loc_1400630D3
 * mov     [rcx+10h], r14d
 * mov     [rcx+18h], r14
 * test    rdx, rdx
 * jz      loc_140063248
 * mov     eax, dword ptr [rbp+1170h+var_1178]
 * mov     [rcx+20h], eax
 * mov     [rsp+1270h+var_1210], rax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rsp+1270h+var_1210]; dwBytes
 * mov     edx, 8; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; void *
 * test    rax, rax
 * jz      short loc_14006315F
 * mov     rax, [rbp+1170h+var_1190]
 * mov     r8, [rsp+1270h+var_1210]; Size
 * mov     rdx, [rbp+1170h+var_1158]; Src
 * mov     [rbp+1170h+var_1148], r14d
 * mov     [rax+28h], rcx
 * call    memcpy_0
 * mov     r11, [rbp+1170h+var_1138]
 * mov     r9, [rbp+1170h+var_1170]
 * mov     rax, [rbp+1170h+var_1140]
 * mov     r10, [rbp+1170h+var_11A8]
 * mov     rcx, [rbp+1170h+var_1190]
 * mov     [rbp+1170h+var_1138], r11
 * mov     [rbp+1170h+var_1170], r9
 * mov     [rbp+1170h+var_1140], rax
 * mov     [rbp+1170h+var_11A8], r10
 * mov     [rbp+1170h+Src], rdi
 * mov     [rbp+1170h+var_1188], r13
 * jmp     loc_140063250
 * mov     [rbp+1170h+var_1148], 0C0000017h
 * mov     rax, [rbp+1170h+var_1190]
 * mov     rcx, [rax+8]
 * mov     [rsp+1270h+var_1210], rcx
 * test    rcx, rcx
 * jz      short loc_1400631A2
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rsp+1270h+var_1210]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+1170h+var_1190]
 * mov     [rax+8], r14
 * mov     rcx, [rax+18h]
 * mov     [rsp+1270h+var_1210], rcx
 * test    rcx, rcx
 * jz      short loc_1400631DA
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rsp+1270h+var_1210]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+1170h+var_1190]
 * mov     [rax+18h], r14
 * mov     rax, [rax+28h]
 * mov     [rsp+1270h+var_1210], rax
 * test    rax, rax
 * jz      short loc_140063212
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rsp+1270h+var_1210]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+1170h+var_1190]
 * mov     [rax+28h], r14
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rbp+1170h+var_1190]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+1170h+var_1140]
 * mov     rcx, r14
 * mov     r9, [rbp+1170h+var_1170]
 * mov     r10, [rbp+1170h+var_11A8]
 * mov     r11, [rbp+1170h+var_1138]
 * jmp     short loc_140063255
 * mov     [rcx+20h], r14d
 * mov     [rcx+28h], r14
 * mov     [rsp+1270h+var_1208], rcx
 * mov     rdx, r10
 * mov     [rbp+1170h+var_11B8], rax
 * mov     [rsp+1270h+var_1210], rdx
 * mov     [rsp+1270h+lpModuleName], r13
 * mov     [rbp+1170h+var_11E8], rdi
 * mov     [rbp+1170h+dwBytes], r9
 * mov     [rsp+1270h+ullAugend], r11
 * mov     esi, [rbp+1170h+var_1148]
 * test    esi, esi
 * js      short loc_140063286
 * mov     [rbp+1170h+var_1150], rcx
 * mov     r8d, esi
 * jmp     loc_14006338F
 * mov     [rbp+1170h+var_1140], rax
 * mov     [rbp+1170h+var_1138], r11
 * mov     [rbp+1170h+var_1170], r9
 * mov     [rbp+1170h+Src], rdi
 * mov     [rbp+1170h+var_1188], r13
 * mov     r8d, esi
 * mov     [rbp+1170h+var_11A8], rdx
 * test    rcx, rcx
 * jz      loc_14006338C
 * mov     rdi, [rsp+1270h+var_1208]
 * mov     r13, [rdi+8]
 * test    r13, r13
 * jz      short loc_1400632DC
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, r13; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     [rdi+8], r14
 * mov     r13, [rdi+18h]
 * test    r13, r13
 * jz      short loc_140063309
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, r13; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     [rdi+18h], r14
 * mov     r13, [rdi+28h]
 * test    r13, r13
 * jz      short loc_140063336
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, r13; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     [rdi+28h], r14
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rdi; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r11, [rsp+1270h+ullAugend]
 * mov     r8d, esi
 * mov     r9, [rbp+1170h+dwBytes]
 * mov     rax, [rbp+1170h+var_11B8]
 * mov     r10, [rsp+1270h+var_1210]
 * mov     rdi, [rbp+1170h+var_11E8]
 * mov     r13, [rsp+1270h+lpModuleName]
 * mov     [rbp+1170h+var_1138], r11
 * mov     [rbp+1170h+var_1170], r9
 * mov     [rbp+1170h+var_1140], rax
 * mov     [rbp+1170h+var_11A8], r10
 * mov     [rbp+1170h+Src], rdi
 * mov     [rbp+1170h+var_1188], r13
 * mov     rcx, r14
 * or      r8d, 10000000h
 * mov     rsi, 7F1137FAB69605Eh
 * mov     [rbp+1170h+var_1148], r8d
 * jl      loc_1400640CD
 * test    rcx, rcx
 * jnz     short loc_1400633BE
 * mov     r8d, 0D000000Dh
 * mov     [rbp+1170h+var_1148], r8d
 * jmp     loc_1400640CD
 * mov     rdx, [rcx+8]
 * mov     [rsp+1270h+var_1210], rdx
 * test    rdx, rdx
 * jnz     short loc_1400633DB
 * mov     r8d, 0D000000Dh
 * mov     [rbp+1170h+var_1148], r8d
 * jmp     loc_1400640CD
 * mov     edx, [rcx]
 * test    edx, edx
 * jnz     short loc_1400633F0
 * mov     r8d, 0D000000Dh
 * mov     [rbp+1170h+var_1148], r8d
 * jmp     loc_1400640CD
 * lea     rax, [rdx-8]
 * mov     rcx, rax
 * mov     [rbp+1170h+var_11B8], rax
 * call    WlSecureDesktop_midl_user_allocate
 * mov     [rsp+1270h+var_1208], rax
 * mov     rcx, rax
 * test    rax, rax
 * jz      loc_140063990
 * mov     r10, [rbp+1170h+var_11B8]
 * mov     rax, [rsp+1270h+var_1210]
 * and     r10d, 7
 * mov     rdx, [rbp+1170h+var_1170]
 * mov     r8, [rbp+1170h+var_11A8]
 * mov     r9, [rbp+1170h+var_1138]
 * mov     [rsp+1270h+lpModuleName], rax
 * mov     rax, [rbp+1170h+var_1140]
 * mov     [rbp+1170h+dwBytes], r10
 * mov     byte ptr [rbp+1170h+var_11D8], 0
 * mov     [rbp+1170h+var_7D8], rsi
 * mov     [rbp+1170h+var_11E8], rcx
 * mov     dword ptr [rbp+1170h+var_1178], r14d
 * jz      loc_1400639E4
 * mov     dword ptr [rbp+1170h+ullAddend], r14d
 * mov     ecx, r14d
 * mov     dword ptr [rbp+1170h+var_1190], ecx
 * test    r10d, r10d
 * jz      loc_1400639BD
 * mov     rbx, [rbp+1170h+var_1150]
 * mov     r14d, 38h ; '8'
 * mov     r15, [rsp+1270h+lpModuleName]
 * movzx   r11d, byte ptr [r15]
 * inc     r15
 * cmp     ecx, 4
 * jnb     short loc_14006348B
 * lea     ecx, [r14-20h]
 * shl     r11d, cl
 * or      dword ptr [rbp+1170h+var_1178], r11d
 * jmp     short loc_140063495
 * mov     ecx, r14d
 * shl     r11d, cl
 * or      dword ptr [rbp+1170h+ullAddend], r11d
 * mov     ecx, dword ptr [rbp+1170h+var_1190]
 * sub     r14d, 8
 * inc     ecx
 * mov     dword ptr [rbp+1170h+var_1190], ecx
 * cmp     ecx, r10d
 * jl      short loc_140063472
 * mov     r10d, dword ptr [rbp+1170h+var_1178]
 * mov     rcx, rbx
 * mov     r11d, dword ptr [rbp+1170h+ullAddend]
 * xor     r10d, 92F65A5h
 * mov     rcx, [rbp+1170h+dwBytes]
 * xor     r11d, 699A899Ch
 * xor     r14d, r14d
 * mov     [rsp+1270h+lpModuleName], r15
 * mov     r15d, [rbp+1170h+var_1124]
 * mov     esi, r10d
 * mov     [rbp+1170h+var_1138], r9
 * mov     r12d, r11d
 * mov     r9, [rbp+1170h+var_11E8]
 * mov     dword ptr [rbp+1170h+var_1190], r14d
 * mov     [rbp+1170h+var_1150], rbx
 * mov     [rbp+1170h+var_1170], rdx
 * mov     [rbp+1170h+Src], rdi
 * mov     [rbp+1170h+var_1188], r13
 * mov     [rbp+1170h+var_1140], rax
 * mov     [rbp+1170h+var_11A8], r8
 * cmp     dword ptr [rbp+1170h+var_1190], 4
 * lea     rdx, [r9+1]
 * mov     [rbp+1170h+var_11E8], rdx
 * jge     short loc_14006350E
 * rol     esi, 8
 * mov     edx, esi
 * jmp     short loc_140063515
 * rol     r12d, 8
 * mov     edx, r12d
 * inc     dword ptr [rbp+1170h+var_1190]
 * mov     [r9], dl
 * mov     rdx, [rbp+1170h+var_11E8]
 * mov     r9, rdx
 * cmp     dword ptr [rbp+1170h+var_1190], ecx
 * jl      short loc_1400634F9
 * mov     r9, [rbp+1170h+var_1138]
 * mov     rsi, 7F1137FAB69605Eh
 * mov     [rbp+1170h+var_11E8], rdx
 * mov     r12d, r14d
 * mov     rdx, [rbp+1170h+var_1170]
 * cmp     ecx, 4
 * jbe     loc_1400639B3
 * mov     ecx, 8
 * sub     ecx, dword ptr [rbp+1170h+dwBytes]
 * shl     ecx, 3
 * shr     r11d, cl
 * shl     r11d, cl
 * mov     rcx, [rsp+1270h+var_1208]
 * mov     rbx, [rbp+1170h+var_11B8]
 * shr     rbx, 3
 * mov     [rbp+1170h+dwBytes], rbx
 * test    rbx, rbx
 * jz      loc_140063897
 * mov     eax, dword ptr [rbp+1170h+var_7D8+4]
 * mov     ecx, eax
 * mov     r14, [rbp+1170h+var_11E8]
 * mov     r13d, eax
 * mov     ebx, dword ptr [rbp+1170h+var_7D8+4]
 * xor     r13d, esi
 * mov     r15, [rbp+1170h+dwBytes]
 * add     r14, 7
 * mov     r12d, dword ptr [rbp+1170h+var_1178]
 * mov     r9d, dword ptr [rbp+1170h+ullAddend]
 * movzx   eax, ax
 * shr     ecx, 10h
 * mov     dword ptr [rbp+1170h+var_1190], ecx
 * mov     rcx, [rsp+1270h+lpModuleName]
 * mov     r8d, dword ptr [rbp+1170h+var_1190]
 * add     rcx, 2
 * mov     dword ptr [rbp+1170h+var_11A0], eax
 * movzx   eax, word ptr [rbp+1170h+var_7D8+2]
 * mov     dword ptr [rbp+1170h+var_1168], eax
 * movzx   eax, si
 * mov     [rbp+1170h+var_1148], eax
 * movzx   eax, byte ptr [rcx-1]
 * movzx   edi, byte ptr [rcx-2]
 * movzx   edx, byte ptr [rcx+2]
 * shl     edi, 8
 * or      edi, eax
 * shl     edx, 8
 * movzx   eax, byte ptr [rcx]
 * shl     edi, 8
 * or      edi, eax
 * movzx   eax, byte ptr [rcx+1]
 * shl     edi, 8
 * or      edi, eax
 * movzx   eax, byte ptr [rcx+3]
 * or      edx, eax
 * xor     r10d, edi
 * movzx   eax, byte ptr [rcx+4]
 * shl     edx, 8
 * or      edx, eax
 * movzx   eax, byte ptr [rcx+5]
 * add     rcx, 8
 * shl     edx, 8
 * mov     [rsp+1270h+lpModuleName], rcx
 * or      edx, eax
 * xor     r11d, edx
 * xor     r11d, r13d
 * xor     r11d, r10d
 * mov     ecx, r11d
 * mov     eax, r11d
 * sub     ecx, esi
 * rol     eax, 0Ah
 * rol     ecx, 5
 * imul    ecx, dword ptr [rbp+1170h+var_11A0]
 * add     ecx, eax
 * movzx   eax, word ptr [rbp+1170h+var_7D8+2]
 * xor     r10d, ecx
 * lea     ecx, [r10+rbx]
 * ror     ecx, 9
 * imul    ecx, eax
 * mov     eax, r10d
 * rol     eax, 2
 * sub     ecx, eax
 * xor     r11d, ecx
 * mov     ecx, r11d
 * mov     eax, r11d
 * sub     ecx, dword ptr [rbp+1170h+var_11A0]
 * imul    ecx, [rbp+1170h+var_1148]
 * shr     eax, 0Dh
 * sub     ecx, eax
 * xor     r10d, ecx
 * movzx   ecx, word ptr [rbp+1170h+var_7D8+2]
 * xor     ecx, r10d
 * mov     eax, r10d
 * rol     ecx, 6
 * imul    ecx, r8d
 * rol     eax, 2
 * sub     ecx, eax
 * mov     eax, ebx
 * xor     r11d, ecx
 * mov     ecx, r11d
 * xor     ecx, esi
 * sub     eax, ecx
 * xor     r10d, eax
 * mov     eax, dword ptr [rbp+1170h+var_11A0]
 * xor     eax, r10d
 * mov     ecx, r10d
 * imul    eax, dword ptr [rbp+1170h+var_1168]
 * ror     ecx, 6
 * xor     ecx, eax
 * xor     r11d, ecx
 * mov     eax, r11d
 * rol     eax, 2
 * lea     ecx, [r11+rbx]
 * ror     ecx, 0Fh
 * imul    ecx, [rbp+1170h+var_1148]
 * add     ecx, eax
 * xor     r10d, ecx
 * mov     ecx, r10d
 * mov     eax, r10d
 * sub     ecx, esi
 * ror     ecx, 0Eh
 * imul    ecx, r8d
 * rol     eax, 8
 * sub     ecx, eax
 * xor     r11d, ecx
 * mov     ecx, esi
 * xor     ecx, r11d
 * mov     eax, r11d
 * ror     ecx, 0Ch
 * imul    ecx, dword ptr [rbp+1170h+var_11A0]
 * ror     eax, 0Ah
 * xor     ecx, eax
 * movzx   eax, word ptr [rbp+1170h+var_7D8+2]
 * xor     r10d, ecx
 * mov     ecx, r8d
 * xor     ecx, r10d
 * imul    ecx, eax
 * mov     eax, r10d
 * shr     eax, 0Ah
 * xor     ecx, eax
 * xor     r11d, ecx
 * mov     ecx, r8d
 * mov     eax, r11d
 * not     eax
 * ror     eax, 5
 * add     eax, [rbp+1170h+var_1148]
 * imul    eax, r8d
 * xor     r10d, eax
 * mov     eax, r10d
 * sub     eax, r8d
 * xor     eax, esi
 * xor     r11d, eax
 * xor     ecx, r11d
 * mov     eax, r11d
 * rol     ecx, 2
 * imul    ecx, dword ptr [rbp+1170h+var_11A0]
 * shr     eax, 2
 * add     ecx, eax
 * movzx   eax, word ptr [rbp+1170h+var_7D8+2]
 * xor     r10d, ecx
 * mov     ecx, r10d
 * sub     ecx, ebx
 * ror     ecx, 6
 * imul    ecx, eax
 * mov     eax, r10d
 * rol     eax, 7
 * add     ecx, eax
 * mov     eax, dword ptr [rbp+1170h+var_11A0]
 * xor     r11d, ecx
 * xor     eax, r11d
 * mov     ecx, r11d
 * imul    eax, [rbp+1170h+var_1148]
 * ror     ecx, 9
 * add     ecx, eax
 * xor     r10d, ecx
 * movzx   ecx, word ptr [rbp+1170h+var_7D8+2]
 * xor     ecx, r10d
 * mov     eax, r10d
 * rol     ecx, 5
 * imul    ecx, r8d
 * rol     eax, 7
 * add     ecx, eax
 * mov     eax, r13d
 * xor     r11d, ecx
 * movzx   ecx, word ptr [rbp+1170h+var_7D8+2]
 * xor     eax, r11d
 * xor     r10d, eax
 * mov     eax, r10d
 * ror     eax, 3
 * sub     eax, ecx
 * imul    eax, dword ptr [rbp+1170h+var_11A0]
 * xor     r11d, eax
 * mov     ecx, r11d
 * mov     eax, r11d
 * sub     ecx, ebx
 * ror     eax, 6
 * ror     ecx, 1
 * imul    ecx, [rbp+1170h+var_1148]
 * sub     ecx, eax
 * xor     r10d, ecx
 * lea     ecx, [rsi+r10]
 * rol     ecx, 3
 * imul    ecx, r8d
 * mov     eax, r10d
 * lea     r14, [r14+8]
 * rol     eax, 0Eh
 * add     ecx, eax
 * xor     r11d, ecx
 * mov     eax, r11d
 * ror     eax, 0Eh
 * lea     ecx, [rsi+r11]
 * rol     ecx, 0Fh
 * imul    ecx, dword ptr [rbp+1170h+var_11A0]
 * sub     ecx, eax
 * movzx   eax, word ptr [rbp+1170h+var_7D8+2]
 * xor     r10d, ecx
 * mov     ecx, [rbp+1170h+var_1148]
 * xor     ecx, r10d
 * imul    ecx, eax
 * mov     eax, r10d
 * shr     eax, 3
 * xor     ecx, eax
 * xor     r11d, ecx
 * mov     ecx, r11d
 * mov     eax, r11d
 * xor     r11d, r9d
 * rol     eax, 2
 * xor     ecx, ebx
 * mov     r9d, edx
 * rol     ecx, 4
 * imul    ecx, [rbp+1170h+var_1148]
 * xor     ecx, eax
 * xor     ecx, r12d
 * mov     r12d, edi
 * xor     r10d, ecx
 * mov     rcx, [rsp+1270h+lpModuleName]
 * mov     [r14-0Ch], r10b
 * mov     [r14-8], r11b
 * ror     r10d, 8
 * mov     [r14-0Dh], r10b
 * ror     r11d, 8
 * mov     [r14-9], r11b
 * ror     r10d, 8
 * mov     [r14-0Eh], r10b
 * ror     r11d, 8
 * mov     [r14-0Ah], r11b
 * ror     r10d, 8
 * ror     r11d, 8
 * mov     [r14-0Fh], r10b
 * mov     [r14-0Bh], r11b
 * ror     r11d, 8
 * ror     r10d, 8
 * sub     r15, 1
 * jnz     loc_1400635C5
 * mov     r15d, [rbp+1170h+var_1124]
 * xor     r14d, r14d
 * mov     r13, [rbp+1170h+var_1188]
 * mov     r12d, r14d
 * mov     rdi, [rbp+1170h+Src]
 * mov     rax, [rbp+1170h+var_1140]
 * mov     rdx, [rbp+1170h+var_1170]
 * mov     r8, [rbp+1170h+var_11A8]
 * mov     r9, [rbp+1170h+var_1138]
 * mov     rcx, [rsp+1270h+var_1208]; ullAugend
 * mov     r11, [rbp+1170h+var_11B8]
 * mov     r10, r14
 * test    r11, r11
 * jz      loc_140063932
 * cmp     r11, 20h ; ' '
 * jb      short loc_140063920
 * mov     [rsp+1270h+lpModuleName], r11
 * xorps   xmm2, xmm2
 * and     [rsp+1270h+lpModuleName], 0FFFFFFFFFFFFFFE0h
 * xorps   xmm1, xmm1
 * movdqu  xmm0, xmmword ptr [r10+rcx]
 * pxor    xmm2, xmm0
 * movdqu  xmm0, xmmword ptr [r10+rcx+10h]
 * add     r10, 20h ; ' '
 * pxor    xmm1, xmm0
 * cmp     r10, [rsp+1270h+lpModuleName]
 * jb      short loc_1400638BE
 * pxor    xmm1, xmm2
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 8
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 4
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 2
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 1
 * pxor    xmm1, xmm0
 * movd    [rbp+1170h+var_11D8], xmm1
 * cmp     r10, r11
 * jnb     short loc_140063932
 * mov     esi, [rbp+1170h+var_11D8]
 * xor     sil, [r10+rcx]
 * inc     r10
 * cmp     r10, r11
 * jb      short loc_140063923
 * mov     [rbp+1170h+var_11D8], esi
 * mov     rbx, [rbp+1170h+var_11B8]
 * mov     r10, r8
 * mov     rsi, [rsp+1270h+var_1210]
 * mov     r8, rax
 * mov     r11, [rbp+1170h+var_1150]
 * mov     [rbp+1170h+var_11E8], rax
 * movzx   eax, byte ptr [rbp+1170h+var_11D8]
 * cmp     rax, [rbx+rsi]
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     [rbp+1170h+Src], rdi
 * mov     [rsp+1270h+ullAugend], rdx
 * mov     [rbp+1170h+var_1188], r11
 * jz      loc_1400639F6
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rsp+1270h+var_1208]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+1170h+var_1140]
 * mov     r8d, 0D0000001h
 * mov     r9, [rbp+1170h+var_1170]
 * mov     r10, [rbp+1170h+var_11A8]
 * mov     r11, [rbp+1170h+var_1138]
 * mov     rcx, [rbp+1170h+var_1150]
 * mov     [rbp+1170h+var_1148], r8d
 * jmp     loc_1400640CD
 * mov     r11d, r14d
 * jb      short loc_1400639CE
 * jmp     loc_14006355A
 * mov     r10d, 92F65A5h
 * mov     dword ptr [rbp+1170h+var_1178], r14d
 * mov     dword ptr [rbp+1170h+ullAddend], r14d
 * mov     r11d, r14d
 * mov     ecx, 4
 * sub     ecx, dword ptr [rbp+1170h+dwBytes]
 * shl     ecx, 3
 * shr     r10d, cl
 * shl     r10d, cl
 * jmp     loc_14006355A
 * mov     dword ptr [rbp+1170h+ullAddend], 0FFFFFFFFh
 * mov     r11d, r14d
 * mov     r10d, r14d
 * jmp     loc_14006355F
 * mov     rax, [rbp+1170h+var_11B8]
 * mov     [rbp+1170h+var_F40], rax
 * mov     [rbp+1170h+var_10CC], r14d
 * mov     [rbp+1170h+var_F38], rcx
 * cmp     eax, 4
 * jnb     short loc_140063A48
 * mov     [rbp+1170h+var_1160], rcx
 * mov     rax, r8
 * mov     rcx, r11
 * mov     [rbp+1170h+var_1138], r9
 * mov     r11, r9
 * mov     [rbp+1170h+var_1170], rdx
 * mov     r9, rdx
 * mov     [rbp+1170h+var_1148], 0C000003Eh
 * mov     rdx, [rbp+1170h+var_1160]
 * mov     [rbp+1170h+var_1150], rcx
 * mov     [rbp+1170h+var_1140], rax
 * mov     [rbp+1170h+var_11A8], r10
 * jmp     loc_140063FE9
 * mov     eax, [rcx]
 * lea     r8, [rbp+1170h+var_F38]; pullResult
 * mov     edx, 4; ullAddend
 * mov     [rbp+1170h+var_11D8], eax
 * call    RtlULongLongAdd
 * mov     r8d, eax
 * mov     [rbp+1170h+var_1160], rcx
 * mov     rax, [rbp+1170h+var_11E8]
 * mov     rdx, rcx
 * mov     [rbp+1170h+var_1138], r9
 * mov     rcx, r11
 * mov     [rbp+1170h+var_1150], rcx
 * mov     r11, r9
 * mov     r9, [rsp+1270h+ullAugend]
 * mov     [rbp+1170h+var_1170], r9
 * mov     [rbp+1170h+var_1140], rax
 * mov     [rbp+1170h+var_11A8], r10
 * test    r8d, r8d
 * js      loc_140063FED
 * lea     r8, [rbp+1170h+var_10CC]; puResult
 * mov     edx, 4; uAddend
 * xor     ecx, ecx; uAugend
 * call    RtlUIntAdd
 * mov     r8, [rbp+1170h+var_11E8]
 * mov     rdx, r10
 * mov     rcx, [rsp+1270h+var_1208]
 * mov     [rbp+1170h+var_1148], eax
 * cmp     [rbp+1170h+var_1148], 0
 * mov     rax, [rbp+1170h+var_1188]
 * mov     [rbp+1170h+var_1150], rax
 * mov     rax, r8
 * mov     [rbp+1170h+var_1140], rax
 * mov     [rbp+1170h+var_1160], rcx
 * mov     [rbp+1170h+var_1138], r11
 * mov     [rbp+1170h+var_1170], r9
 * mov     [rbp+1170h+var_11A8], rdx
 * jl      loc_140063E5F
 * mov     eax, dword ptr [rbp+1170h+var_11B8]
 * sub     eax, [rbp+1170h+var_10CC]
 * cmp     eax, 4
 * jb      loc_140063E37
 * mov     rcx, [rbp+1170h+var_F38]; ullAugend
 * lea     r8, [rbp+1170h+var_F38]; pullResult
 * mov     edx, 4; ullAddend
 * mov     eax, [rcx]
 * mov     dword ptr [rbp+1170h+ullAddend], eax
 * call    RtlULongLongAdd
 * mov     rdx, [rsp+1270h+var_1208]
 * mov     r8d, eax
 * mov     rax, [rbp+1170h+var_11E8]
 * mov     rcx, [rbp+1170h+var_1188]
 * mov     [rbp+1170h+var_1140], rax
 * mov     [rbp+1170h+var_1160], rdx
 * mov     [rbp+1170h+var_1150], rcx
 * mov     [rbp+1170h+var_1138], r11
 * mov     [rbp+1170h+var_1170], r9
 * mov     [rbp+1170h+var_11A8], r10
 * test    r8d, r8d
 * js      loc_140063FED
 * mov     ecx, [rbp+1170h+var_10CC]; uAugend
 * lea     r8, [rbp+1170h+var_10CC]; puResult
 * mov     edx, 4; uAddend
 * call    RtlUIntAdd
 * mov     r8, [rbp+1170h+var_11E8]
 * mov     rdx, r10
 * mov     rcx, [rsp+1270h+var_1208]
 * mov     [rbp+1170h+var_1148], eax
 * cmp     [rbp+1170h+var_1148], 0
 * mov     rax, [rbp+1170h+var_1188]
 * mov     [rbp+1170h+var_1150], rax
 * mov     rax, r8
 * mov     [rbp+1170h+var_1140], rax
 * mov     [rbp+1170h+var_1160], rcx
 * mov     [rbp+1170h+var_1138], r11
 * mov     [rbp+1170h+var_1170], r9
 * mov     [rbp+1170h+var_11A8], rdx
 * jl      loc_140063E5F
 * mov     eax, dword ptr [rbp+1170h+var_11B8]
 * mov     r9d, [rbp+1170h+var_10CC]
 * sub     eax, r9d
 * mov     edi, dword ptr [rbp+1170h+ullAddend]
 * cmp     eax, edi
 * jb      loc_140063E2E
 * lea     r8, [rbp+1170h+var_10CC]; puResult
 * mov     edx, edi; uAddend
 * mov     ecx, r9d; uAugend
 * call    RtlUIntAdd
 * mov     rdx, [rsp+1270h+var_1208]
 * mov     rcx, [rbp+1170h+var_1188]
 * mov     r8, r10
 * mov     r9, [rsp+1270h+ullAugend]
 * mov     rdi, [rbp+1170h+Src]
 * mov     [rbp+1170h+var_1148], eax
 * cmp     [rbp+1170h+var_1148], 0
 * mov     rax, [rbp+1170h+var_11E8]
 * mov     [rbp+1170h+var_1140], rax
 * mov     [rbp+1170h+var_1160], rdx
 * mov     [rbp+1170h+var_1150], rcx
 * mov     [rbp+1170h+var_1138], r11
 * mov     [rbp+1170h+var_1170], r9
 * mov     [rbp+1170h+var_11A8], r10
 * jl      loc_140063FE9
 * mov     edi, dword ptr [rbp+1170h+var_11B8]
 * mov     r9d, dword ptr [rbp+1170h+ullAddend]
 * mov     rcx, [rbp+1170h+var_F38]
 * add     rcx, r9
 * lea     rax, [rdi+rdx]
 * cmp     rax, rcx
 * jb      loc_140063FB9
 * mov     rcx, [rbp+1170h+var_F38]; ullAugend
 * sub     rdi, r9
 * sub     rdi, rcx
 * add     rdi, rdx
 * cmp     rdi, 8
 * jnb     loc_140063FB9
 * mov     rax, [rbp+1170h+var_1188]
 * mov     r9, [rsp+1270h+ullAugend]
 * mov     rdi, [rbp+1170h+Src]
 * mov     [rbp+1170h+var_1150], rax
 * mov     rax, [rbp+1170h+var_11E8]
 * mov     [rbp+1170h+var_1140], rax
 * mov     [rsp+1270h+var_1210], r14
 * mov     [rbp+1170h+var_1148], r14d
 * mov     dword ptr [rbp+1170h+var_1178], r14d
 * mov     [rbp+1170h+var_1160], rdx
 * mov     [rbp+1170h+var_1138], r11
 * mov     [rbp+1170h+var_1170], r9
 * mov     [rbp+1170h+var_11A8], r10
 * test    rcx, rcx
 * jz      loc_140063EE8
 * mov     edx, dword ptr [rbp+1170h+ullAddend]; ullAddend
 * lea     r8, [rbp+1170h+var_F30]; pullResult
 * mov     [rbp+1170h+var_11B8], rcx
 * call    RtlULongLongAdd
 * mov     r8, [rbp+1170h+var_11E8]
 * mov     rdx, r10
 * mov     rcx, [rsp+1270h+var_1208]
 * mov     [rbp+1170h+var_1148], eax
 * cmp     [rbp+1170h+var_1148], 0
 * mov     rax, [rbp+1170h+var_1188]
 * mov     [rbp+1170h+var_1150], rax
 * mov     rax, r8
 * mov     [rbp+1170h+var_1140], rax
 * mov     [rbp+1170h+var_1160], rcx
 * mov     [rbp+1170h+var_1138], r11
 * mov     [rbp+1170h+var_1170], r9
 * mov     [rbp+1170h+var_11A8], rdx
 * jl      loc_140063ECF
 * mov     rax, [rbp+1170h+var_1188]
 * mov     rsi, [rbp+1170h+var_F30]
 * mov     [rbp+1170h+var_1150], rax
 * mov     rax, r8
 * mov     [rbp+1170h+var_1140], rax
 * mov     [rbp+1170h+var_1160], rcx
 * mov     [rbp+1170h+var_1138], r11
 * mov     [rbp+1170h+var_1170], r9
 * mov     [rbp+1170h+var_11A8], rdx
 * cmp     [rbp+1170h+var_11B8], rsi
 * jnb     loc_140063EA3
 * mov     rax, [rbp+1170h+var_1188]
 * mov     [rbp+1170h+var_1150], rax
 * mov     rax, r8
 * mov     [rbp+1170h+var_1160], rcx
 * mov     rcx, [rbp+1170h+var_11B8]; ullAugend
 * mov     [rbp+1170h+var_1140], rax
 * mov     [rbp+1170h+var_1138], r11
 * mov     [rbp+1170h+var_1170], r9
 * mov     [rbp+1170h+var_11A8], rdx
 * mov     [rsp+1270h+lpModuleName], rax
 * lea     r8, [rbp+1170h+var_F28]; pullResult
 * mov     rax, [rbp+1170h+var_1150]
 * mov     edx, 4; ullAddend
 * mov     [rbp+1170h+var_11C0], rax
 * mov     rax, [rbp+1170h+var_1160]
 * mov     [rbp+1170h+var_1188], rax
 * call    RtlULongLongAdd
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_140063EC6
 * mov     rax, [rbp+1170h+var_F30]
 * cmp     [rbp+1170h+var_F28], rax
 * ja      loc_140063E8C
 * mov     edx, [rcx]; uAddend
 * lea     r8, [rbp+1170h+var_10C8]; puResult
 * mov     ecx, 4; uAugend
 * call    RtlUIntAdd
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_140063E92
 * mov     edx, [rbp+1170h+var_10C8]; ullAddend
 * lea     r8, [rbp+1170h+var_F20]; pullResult
 * mov     rcx, [rbp+1170h+var_11B8]; ullAugend
 * call    RtlULongLongAdd
 * mov     rdx, [rbp+1170h+var_1188]
 * mov     rcx, [rbp+1170h+var_11C0]
 * mov     [rbp+1170h+var_1148], eax
 * cmp     [rbp+1170h+var_1148], 0
 * mov     rax, [rsp+1270h+lpModuleName]
 * mov     r8, r10
 * mov     [rbp+1170h+var_1140], rax
 * mov     [rbp+1170h+var_1160], rdx
 * mov     [rbp+1170h+var_1150], rcx
 * mov     [rbp+1170h+var_1138], r11
 * mov     [rbp+1170h+var_1170], r9
 * mov     [rbp+1170h+var_11A8], r10
 * jl      loc_140063ED8
 * mov     rcx, [rbp+1170h+var_F20]
 * mov     rdx, [rbp+1170h+var_F30]
 * mov     [rbp+1170h+var_11B8], rcx
 * mov     [rbp+1170h+var_11A8], r10
 * mov     [rbp+1170h+var_1138], r11
 * mov     [rbp+1170h+var_1170], r9
 * cmp     rcx, rdx
 * ja      loc_140063E6C
 * mov     rax, [rbp+1170h+var_1188]
 * inc     dword ptr [rbp+1170h+var_1178]
 * mov     [rbp+1170h+var_1160], rax
 * mov     rax, [rbp+1170h+var_11C0]
 * mov     [rbp+1170h+var_1150], rax
 * mov     rax, [rsp+1270h+lpModuleName]
 * mov     [rbp+1170h+var_1140], rax
 * cmp     rcx, rdx
 * jb      loc_140063D0A
 * mov     rax, [rbp+1170h+var_1188]
 * mov     [rbp+1170h+var_1160], rax
 * mov     rax, [rbp+1170h+var_11C0]
 * mov     [rbp+1170h+var_1150], rax
 * mov     rax, [rsp+1270h+lpModuleName]
 * mov     [rbp+1170h+var_1140], rax
 * mov     [rbp+1170h+var_1138], r11
 * mov     [rbp+1170h+var_1170], r9
 * mov     [rbp+1170h+var_11A8], r10
 * jmp     loc_140063EAE
 * mov     r9, [rsp+1270h+ullAugend]
 * mov     rdi, [rbp+1170h+Src]
 * mov     [rbp+1170h+var_1160], rcx
 * mov     rcx, [rbp+1170h+var_1188]
 * mov     rax, r8
 * mov     [rbp+1170h+var_1150], rcx
 * mov     [rbp+1170h+var_1170], r9
 * mov     [rbp+1170h+var_1138], r11
 * mov     [rbp+1170h+var_1148], 0C000003Eh
 * mov     [rbp+1170h+var_1140], rax
 * mov     [rbp+1170h+var_11A8], rdx
 * jmp     short loc_140063E63
 * mov     rcx, [rbp+1170h+var_1150]
 * mov     rdx, [rbp+1170h+var_1160]
 * jmp     loc_140063FE9
 * mov     rdx, [rbp+1170h+var_1188]
 * mov     rcx, [rbp+1170h+var_11C0]
 * mov     [rbp+1170h+var_1160], rdx
 * mov     [rbp+1170h+var_1150], rcx
 * mov     [rbp+1170h+var_1140], rax
 * mov     [rbp+1170h+var_1148], 0C000000Dh
 * jmp     loc_140063FE9
 * mov     r8d, 0C000000Dh
 * mov     rax, [rbp+1170h+var_1140]
 * mov     rcx, [rbp+1170h+var_1150]
 * mov     rdx, [rbp+1170h+var_1160]
 * jmp     loc_140063FED
 * mov     rcx, [rbp+1170h+var_11B8]
 * mov     rdx, [rbp+1170h+var_F30]
 * cmp     rcx, rdx
 * jz      short loc_140063EE1
 * mov     rcx, [rbp+1170h+var_1150]
 * mov     r8d, 0C000000Dh
 * mov     rdx, [rbp+1170h+var_1160]
 * jmp     loc_140063FED
 * mov     rax, [rbp+1170h+var_1140]
 * jmp     loc_140063F95
 * mov     r8d, [rbp+1170h+var_1148]
 * jmp     loc_140063F95
 * mov     r8d, [rbp+1170h+var_1148]
 * jmp     loc_140063F9D
 * mov     rcx, [rbp+1170h+var_F38]
 * mov     edx, dword ptr [rbp+1170h+ullAddend]
 * test    edx, edx
 * jz      short loc_140063F53
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8d, dword ptr [rbp+1170h+ullAddend]; dwBytes
 * mov     edx, 8; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, [rbp+1170h+var_1170]
 * test    rax, rax
 * mov     r10, [rbp+1170h+var_11A8]
 * mov     r11, [rbp+1170h+var_1138]
 * mov     [rsp+1270h+var_1210], rax
 * mov     rax, [rbp+1170h+var_1140]
 * jnz     short loc_140063F40
 * mov     rcx, [rbp+1170h+var_1150]
 * mov     r8d, 0C0000017h
 * mov     rdx, [rbp+1170h+var_1160]
 * jmp     loc_140063FED
 * mov     rcx, [rbp+1170h+var_F38]
 * mov     r8d, r14d
 * mov     edx, dword ptr [rbp+1170h+ullAddend]
 * mov     [rbp+1170h+var_1148], r14d
 * jmp     short loc_140063F57
 * mov     r8d, [rbp+1170h+var_1148]
 * test    rcx, rcx
 * jz      short loc_140063F80
 * mov     r8d, edx; Size
 * mov     rdx, rcx; Src
 * mov     rcx, [rsp+1270h+var_1210]; void *
 * call    memcpy_0
 * mov     rax, [rbp+1170h+var_1140]
 * mov     r9, [rbp+1170h+var_1170]
 * mov     r10, [rbp+1170h+var_11A8]
 * mov     r11, [rbp+1170h+var_1138]
 * mov     r8d, [rbp+1170h+var_1148]
 * mov     rcx, [rsp+1270h+var_1210]
 * mov     [rbp+1170h+var_D60+8], rcx
 * mov     ecx, dword ptr [rbp+1170h+var_1178]
 * mov     dword ptr [rbp+1170h+var_D60], ecx
 * mov     rcx, [rbp+1170h+var_1150]
 * mov     rdx, [rbp+1170h+var_1160]
 * test    r8d, r8d
 * js      short loc_140063FED
 * mov     edx, [rbp+1170h+var_11D8]
 * cmp     edx, dword ptr [rbp+1170h+var_D60]
 * mov     rdx, [rbp+1170h+var_1160]
 * jz      short loc_140063FED
 * mov     r8d, 0C000003Eh
 * jmp     short loc_140063FED
 * mov     rcx, [rbp+1170h+var_1188]
 * mov     r9, [rsp+1270h+ullAugend]
 * mov     rax, [rbp+1170h+var_11E8]
 * mov     rdi, [rbp+1170h+Src]
 * mov     [rbp+1170h+var_1150], rcx
 * mov     [rbp+1170h+var_1138], r11
 * mov     [rbp+1170h+var_1170], r9
 * mov     [rbp+1170h+var_1140], rax
 * mov     [rbp+1170h+var_1148], 0C000003Eh
 * mov     [rbp+1170h+var_1160], rdx
 * mov     [rbp+1170h+var_11A8], r8
 * mov     r8d, [rbp+1170h+var_1148]
 * bts     r8d, 1Ch
 * mov     [rbp+1170h+var_1148], r8d
 * jmp     loc_1400640D0
 * mov     rax, [rbp+1170h+var_1140]
 * mov     r8d, 0D0000095h
 * mov     [rbp+1170h+var_1148], r8d
 * mov     [rbp+1170h+var_1140], rax
 * mov     [rbp+1170h+var_1138], r11
 * mov     [rbp+1170h+var_1170], r9
 * mov     [rbp+1170h+var_11A8], r10
 * jmp     loc_1400640CA
 * mov     r8d, 0D0000095h
 * mov     [rbp+1170h+var_11A8], rdx
 * mov     [rbp+1170h+var_1148], r8d
 * mov     [rbp+1170h+var_1138], r11
 * mov     [rbp+1170h+var_1170], r9
 * mov     [rbp+1170h+var_1140], rax
 * jmp     loc_1400640CA
 * mov     rax, [rbp+1170h+var_1140]
 * mov     r8d, 0D0000095h
 * mov     [rbp+1170h+var_1148], r8d
 * mov     [rbp+1170h+var_1140], rax
 * mov     [rbp+1170h+var_1138], r11
 * mov     [rbp+1170h+var_1170], r9
 * jmp     short loc_1400640CA
 * mov     r8d, 0D0000095h
 * mov     [rbp+1170h+var_1148], r8d
 * mov     [rbp+1170h+var_1138], r11
 * mov     [rbp+1170h+var_1170], r9
 * mov     [rbp+1170h+var_1140], rax
 * mov     [rbp+1170h+var_11A8], r10
 * jmp     short loc_1400640CA
 * mov     r8d, 0D0000095h
 * mov     [rbp+1170h+var_1138], r11
 * mov     [rbp+1170h+var_1148], r8d
 * mov     [rbp+1170h+var_1170], r9
 * mov     [rbp+1170h+var_1140], rax
 * mov     [rbp+1170h+var_11A8], r10
 * jmp     short loc_1400640CA
 * mov     [rbp+1170h+var_1148], 0D0000095h
 * mov     rax, rdx
 * mov     [rbp+1170h+var_1138], r11
 * mov     [rbp+1170h+var_11A8], rcx
 * jmp     loc_140062F5E
 * mov     r10, r14
 * mov     r11, r14
 * jmp     short loc_1400640CA
 * mov     [rbp+1170h+var_1148], 0D0000001h
 * jmp     short loc_1400640D5
 * mov     r8d, 0C000000Dh
 * mov     [rbp+1170h+var_1148], r8d
 * mov     r11, r14
 * mov     rax, [rbp+1170h+var_1140]
 * mov     rcx, r14
 * mov     rdx, r14
 * test    rax, rax
 * jz      short loc_14006410E
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rbp+1170h+var_1140]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, [rbp+1170h+var_1170]
 * mov     r10, [rbp+1170h+var_11A8]
 * mov     r11, [rbp+1170h+var_1138]
 * mov     rcx, [rbp+1170h+var_1150]
 * mov     rdx, [rbp+1170h+var_1160]
 * mov     r8d, [rbp+1170h+var_1148]
 * test    r9, r9
 * jz      loc_1400641F4
 * mov     rax, [r9+8]
 * mov     [rsp+1270h+var_1210], rax
 * test    rax, rax
 * jz      short loc_14006414F
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rsp+1270h+var_1210]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, [rbp+1170h+var_1170]
 * mov     [r9+8], r14
 * mov     rax, [r9+18h]
 * mov     [rsp+1270h+var_1210], rax
 * test    rax, rax
 * jz      short loc_140064187
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rsp+1270h+var_1210]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, [rbp+1170h+var_1170]
 * mov     [r9+18h], r14
 * mov     rax, [r9+28h]
 * mov     [rsp+1270h+var_1210], rax
 * test    rax, rax
 * jz      short loc_1400641BF
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rsp+1270h+var_1210]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+1170h+var_1170]
 * mov     [rax+28h], r14
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rbp+1170h+var_1170]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r10, [rbp+1170h+var_11A8]
 * mov     r11, [rbp+1170h+var_1138]
 * mov     rcx, [rbp+1170h+var_1150]
 * mov     rdx, [rbp+1170h+var_1160]
 * mov     r8d, [rbp+1170h+var_1148]
 * test    r10, r10
 * jz      short loc_14006422A
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rbp+1170h+var_11A8]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r11, [rbp+1170h+var_1138]
 * mov     rcx, [rbp+1170h+var_1150]
 * mov     rdx, [rbp+1170h+var_1160]
 * mov     r8d, [rbp+1170h+var_1148]
 * test    r11, r11
 * jz      short loc_14006425C
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rbp+1170h+var_1138]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, [rbp+1170h+var_1150]
 * mov     rdx, [rbp+1170h+var_1160]
 * mov     r8d, [rbp+1170h+var_1148]
 * test    rcx, rcx
 * jz      loc_140064336
 * mov     rax, [rcx+8]
 * mov     [rsp+1270h+var_1210], rax
 * test    rax, rax
 * jz      short loc_14006429D
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rsp+1270h+var_1210]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, [rbp+1170h+var_1150]
 * mov     [rcx+8], r14
 * mov     rax, [rcx+18h]
 * mov     [rsp+1270h+var_1210], rax
 * test    rax, rax
 * jz      short loc_1400642D5
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rsp+1270h+var_1210]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, [rbp+1170h+var_1150]
 * mov     [rcx+18h], r14
 * mov     rax, [rcx+28h]
 * mov     [rsp+1270h+var_1210], rax
 * test    rax, rax
 * jz      short loc_14006430D
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rsp+1270h+var_1210]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+1170h+var_1150]
 * mov     [rax+28h], r14
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rbp+1170h+var_1150]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rdx, [rbp+1170h+var_1160]
 * mov     r8d, [rbp+1170h+var_1148]
 * test    rdx, rdx
 * jz      short loc_140064360
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rbp+1170h+var_1160]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r8d, [rbp+1170h+var_1148]
 * test    r8d, r8d
 * js      loc_1400648F1
 * cmp     dword ptr [rbp+1170h+var_D60], 1
 * jnb     short loc_14006437D
 * mov     r8d, 0C004D501h
 * jmp     loc_140064905
 * cmp     [rbp+1170h+var_D60+8], 0
 * jz      loc_140060E63
 * cmp     dword ptr [rbp+1170h+var_D60], 0
 * mov     r11d, 4
 * ja      short loc_1400643A9
 * mov     r8d, 0C000000Dh
 * mov     [rbp+1170h+var_1148], r8d
 * jmp     loc_14006490F
 * mov     rax, [rbp+1170h+var_D60+8]
 * lea     r8, [rbp+1170h+var_F18]; pullResult
 * mov     rdx, r11; ullAddend
 * mov     [rbp+1170h+var_F18], rax
 * mov     rcx, rax; ullAugend
 * mov     r9d, [rax]
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_14006490F
 * mov     rax, [rbp+1170h+var_F18]
 * test    r9d, r9d
 * cmovz   rax, r14
 * mov     [rbp+1170h+var_F18], rax
 * cmp     r9d, r11d
 * jz      short loc_140064403
 * mov     r8d, 0C0000023h
 * mov     [rbp+1170h+var_1148], r8d
 * jmp     loc_14006490F
 * mov     r8d, [rax]
 * mov     [rbp+1170h+var_1148], r8d
 * cmp     r8d, 0D0000023h
 * jnz     short loc_14006441C
 * mov     [rbp+1170h+var_11D8], 8007007Ah
 * jmp     short loc_140064436
 * mov     [rbp+1170h+var_11D8], r8d
 * cmp     r8d, 8007007Ah
 * jz      short loc_140064436
 * mov     [rbp+1170h+var_11D8], r8d
 * test    r8d, r8d
 * js      loc_14006490F
 * cmp     dword ptr [rbp+1170h+var_D60], 6
 * jz      short loc_14006444E
 * mov     r8d, 0C004D501h
 * mov     [rbp+1170h+var_1148], r8d
 * jmp     loc_14006490F
 * cmp     [rbp+1170h+var_D60+8], 0
 * jnz     short loc_140064467
 * mov     r8d, 0C000000Dh
 * mov     [rbp+1170h+var_1148], r8d
 * jmp     loc_14006490F
 * mov     rcx, [rbp+1170h+var_D60+8]; ullAugend
 * mov     r9d, r14d
 * mov     [rbp+1170h+var_F10], rcx
 * mov     r10d, [rcx]
 * lea     r8, [rbp+1170h+var_F10]; pullResult
 * mov     rdx, r11; ullAddend
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_14006490F
 * mov     rcx, [rbp+1170h+var_F10]; ullAugend
 * lea     r8, [rbp+1170h+var_F10]; pullResult
 * mov     edx, r10d; ullAddend
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_14006490F
 * mov     rcx, [rbp+1170h+var_F10]; ullAugend
 * inc     r9d
 * cmp     r9d, 1
 * jb      short loc_140064478
 * mov     r9d, [rcx]
 * lea     r8, [rbp+1170h+var_F10]; pullResult
 * mov     rdx, r11; ullAddend
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_14006490F
 * mov     rax, [rbp+1170h+var_F10]
 * test    r9d, r9d
 * cmovz   rax, r14
 * mov     [rbp+1170h+var_F10], rax
 * cmp     r9d, 8
 * jz      short loc_140064516
 * mov     r8d, 0C0000023h
 * mov     [rbp+1170h+var_1148], r8d
 * jmp     loc_14006490F
 * cmp     [rbp+1170h+var_D60+8], 0
 * mov     rax, [rax]
 * mov     [rsp+1270h+var_1210], rax
 * jnz     short loc_140064537
 * mov     r8d, 0C000000Dh
 * mov     [rbp+1170h+var_1148], r8d
 * jmp     loc_14006490F
 * mov     rcx, [rbp+1170h+var_D60+8]; ullAugend
 * mov     r9d, r14d
 * mov     [rbp+1170h+var_F08], rcx
 * mov     r10d, [rcx]
 * lea     r8, [rbp+1170h+var_F08]; pullResult
 * mov     rdx, r11; ullAddend
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_14006490F
 * mov     rcx, [rbp+1170h+var_F08]; ullAugend
 * lea     r8, [rbp+1170h+var_F08]; pullResult
 * mov     edx, r10d; ullAddend
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_14006490F
 * mov     rcx, [rbp+1170h+var_F08]; ullAugend
 * inc     r9d
 * cmp     r9d, 2
 * jb      short loc_140064548
 * mov     r9d, [rcx]
 * lea     r8, [rbp+1170h+var_F08]; pullResult
 * mov     rdx, r11; ullAddend
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_14006490F
 * mov     rax, [rbp+1170h+var_F08]
 * test    r9d, r9d
 * cmovz   rax, r14
 * mov     [rbp+1170h+var_F08], rax
 * cmp     r9d, r11d
 * jz      short loc_1400645E5
 * mov     r8d, 0C0000023h
 * mov     [rbp+1170h+var_1148], r8d
 * jmp     loc_14006490F
 * cmp     [rbp+1170h+var_D60+8], 0
 * mov     eax, [rax]
 * mov     dword ptr [rbp+1170h+ullAddend], eax
 * jnz     short loc_140064603
 * mov     r8d, 0C000000Dh
 * mov     [rbp+1170h+var_1148], r8d
 * jmp     loc_14006490F
 * mov     rcx, [rbp+1170h+var_D60+8]; ullAugend
 * mov     r9d, r14d
 * mov     [rbp+1170h+var_F00], rcx
 * mov     r10d, [rcx]
 * lea     r8, [rbp+1170h+var_F00]; pullResult
 * mov     rdx, r11; ullAddend
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_14006490F
 * mov     rcx, [rbp+1170h+var_F00]; ullAugend
 * lea     r8, [rbp+1170h+var_F00]; pullResult
 * mov     edx, r10d; ullAddend
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_14006490F
 * mov     rcx, [rbp+1170h+var_F00]; ullAugend
 * inc     r9d
 * cmp     r9d, 3
 * jb      short loc_140064614
 * mov     r9d, [rcx]
 * lea     r8, [rbp+1170h+var_F00]; pullResult
 * mov     rdx, r11; ullAddend
 * mov     dword ptr [rbp+1170h+var_1178], r9d
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_14006490F
 * mov     rax, [rbp+1170h+var_F00]
 * test    r9d, r9d
 * cmovz   rax, r14
 * cmp     [rbp+1170h+var_D60+8], 0
 * mov     [rbp+1170h+var_F00], rax
 * jnz     short loc_1400646BA
 * mov     r8d, 0C000000Dh
 * mov     [rbp+1170h+var_1148], r8d
 * jmp     loc_14006490F
 * mov     rcx, [rbp+1170h+var_D60+8]; ullAugend
 * mov     r9d, r14d
 * mov     [rbp+1170h+var_EF8], rcx
 * mov     r10d, [rcx]
 * lea     r8, [rbp+1170h+var_EF8]; pullResult
 * mov     rdx, r11; ullAddend
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_14006490F
 * mov     rcx, [rbp+1170h+var_EF8]; ullAugend
 * lea     r8, [rbp+1170h+var_EF8]; pullResult
 * mov     edx, r10d; ullAddend
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_14006490F
 * mov     rcx, [rbp+1170h+var_EF8]; ullAugend
 * inc     r9d
 * cmp     r9d, r11d
 * jb      short loc_1400646CB
 * mov     r9d, [rcx]
 * lea     r8, [rbp+1170h+var_EF8]; pullResult
 * mov     rdx, r11; ullAddend
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_14006490F
 * mov     rax, [rbp+1170h+var_EF8]
 * test    r9d, r9d
 * cmovz   rax, r14
 * mov     [rbp+1170h+var_EF8], rax
 * cmp     r9d, r11d
 * jz      short loc_140064767
 * mov     r8d, 0C0000023h
 * mov     [rbp+1170h+var_1148], r8d
 * jmp     loc_14006490F
 * cmp     [rbp+1170h+var_D60+8], 0
 * mov     eax, [rax]
 * mov     dword ptr [rbp+1170h+var_1190], eax
 * jnz     short loc_140064785
 * mov     r8d, 0C000000Dh
 * mov     [rbp+1170h+var_1148], r8d
 * jmp     loc_14006490F
 * mov     rcx, [rbp+1170h+var_D60+8]; ullAugend
 * mov     r11d, r14d
 * mov     [rbp+1170h+var_EF0], rcx
 * mov     eax, [rcx]
 * lea     r8, [rbp+1170h+var_EF0]; pullResult
 * mov     edx, 4; ullAddend
 * mov     dword ptr [rbp+1170h+var_11A0], eax
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_140064909
 * mov     edx, dword ptr [rbp+1170h+var_11A0]; ullAddend
 * lea     r8, [rbp+1170h+var_EF0]; pullResult
 * mov     rcx, [rbp+1170h+var_EF0]; ullAugend
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_140064909
 * mov     rcx, [rbp+1170h+var_EF0]; ullAugend
 * inc     r11d
 * cmp     r11d, 5
 * jb      short loc_140064796
 * mov     r11d, [rcx]
 * lea     r8, [rbp+1170h+var_EF0]; pullResult
 * mov     edx, 4; ullAddend
 * call    RtlULongLongAdd
 * mov     [rbp+1170h+var_1148], eax
 * mov     r8d, eax
 * test    eax, eax
 * js      loc_1400648C5
 * mov     rax, [rbp+1170h+var_EF0]
 * test    r11d, r11d
 * cmovz   rax, r14
 * mov     [rbp+1170h+var_EF0], rax
 * cmp     r11d, 4
 * jz      short loc_140064836
 * mov     r8d, 0C0000023h
 * jmp     loc_140064905
 * mov     rcx, [rbp+1170h+lpMem]
 * cmp     rcx, [rsp+1270h+var_1210]
 * jz      short loc_14006484C
 * mov     r8d, 0C004D501h
 * jmp     loc_140064905
 * cmp     dword ptr [rbp+1170h+var_1190], 4
 * mov     r12d, dword ptr [rbp+1170h+ullAddend]
 * mov     r15d, [rax]
 * mov     [rbp+1170h+var_10C0], r12d
 * jbe     short loc_14006486B
 * mov     r8d, 8007007Ah
 * jmp     loc_140064905
 * mov     eax, dword ptr [rbp+1170h+var_1178]
 * cmp     eax, 4
 * jbe     short loc_14006487E
 * mov     r8d, 8007007Ah
 * jmp     loc_140064905
 * mov     rdx, [rbp+1170h+var_F00]; Src
 * mov     r8, rax; Size
 * mov     rcx, [rbp+1170h+var_FE0]; void *
 * call    memcpy_0
 * mov     edx, [rbp+1170h+var_11D8]
 * mov     r11d, 4
 * mov     ecx, r12d
 * mov     eax, r15d
 * mov     [rbp+1170h+var_10C0], ecx
 * lea     r9d, [r11-3]
 * test    edx, edx
 * jz      short loc_1400648BF
 * mov     r8d, edx
 * mov     [rbp+1170h+var_1148], edx
 * mov     [rbp+1170h+var_10C0], ecx
 * jmp     short loc_140064915
 * mov     r8d, [rbp+1170h+var_1148]
 * jmp     short loc_140064915
 * mov     [rbp+1170h+var_1148], eax
 * jmp     short loc_140064909
 * mov     r8d, 0D0000095h
 * mov     [rbp+1170h+var_1148], r8d
 * jmp     short loc_14006490F
 * mov     r8d, 0D0000095h
 * mov     [rbp+1170h+var_1148], r8d
 * jmp     short loc_14006490F
 * mov     r8d, 0D0000095h
 * mov     [rbp+1170h+var_1148], r8d
 * mov     r11, rcx
 * jmp     short loc_14006490F
 * mov     r9d, 1
 * mov     r11d, 4
 * jmp     short loc_140064915
 * mov     r8d, 0C0000017h
 * mov     [rbp+1170h+var_1148], r8d
 * mov     r11d, 4
 * mov     r9d, 1
 * mov     rax, [rbp+1170h+var_D68]
 * mov     [rbp+1170h+uAugend], r14d
 * mov     [rbp+1170h+var_D70], r14d
 * mov     [rsp+1270h+var_1210], rax
 * test    rax, rax
 * jz      short loc_14006496B
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rsp+1270h+var_1210]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r8d, [rbp+1170h+var_1148]
 * mov     r11d, 4
 * mov     [rbp+1170h+var_D68], r14
 * lea     r9d, [r11-3]
 * mov     rax, [rbp+1170h+var_D60+8]
 * mov     dword ptr [rbp+1170h+var_D60+4], r14d
 * mov     dword ptr [rbp+1170h+var_D60], r14d
 * mov     [rsp+1270h+var_1210], rax
 * test    rax, rax
 * jz      short loc_1400649C1
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rsp+1270h+var_1210]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r8d, [rbp+1170h+var_1148]
 * mov     r11d, 4
 * mov     [rbp+1170h+var_D60+8], r14
 * lea     r9d, [r11-3]
 * test    r13, r13
 * jz      short loc_1400649F4
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, r13; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r8d, [rbp+1170h+var_1148]
 * mov     r11d, 4
 * lea     r9d, [r11-3]
 * test    rdi, rdi
 * jz      short loc_140064A27
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rdi; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r8d, [rbp+1170h+var_1148]
 * mov     r11d, 4
 * lea     r9d, [r11-3]
 * test    r8d, r8d
 * js      loc_140071C79
 * test    r15d, r15d
 * jz      loc_140071C5B
 * lea     rdi, __ImageBase
 * mov     [rbp+1170h+var_EE8], r14
 * mov     rcx, rdi; hModule
 * mov     cs:dword_1400E34BC, r15d
 * mov     r8d, 104h; nSize
 * lea     rdx, [rbp+1170h+Filename]; lpFilename
 * call    cs:__imp_GetModuleFileNameW
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jz      loc_14006EE42
 * cmp     eax, 104h
 * jnz     short loc_140064A8E
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * cmp     eax, 7Ah ; 'z'
 * jz      loc_14006EE42
 * mov     r10, 9B61A6A01AD19370h
 * mov     rax, cs:off_1400DE0F8
 * xor     edx, edx
 * xor     ecx, ecx
 * mov     r8d, 403h
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rsp+1270h+var_1210], rax
 * test    rax, rax
 * jnz     short loc_140064ACA
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * jmp     loc_14006EE42
 * mov     r10, 0CD6CB78050552870h
 * mov     rax, cs:off_1400DE098
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     edi, cs:dword_1400E34BC
 * lea     rcx, [rbp+1170h+var_860]; void *
 * xor     edx, edx; Val
 * mov     cs:qword_1400E35C0, rax
 * mov     [rbp+1170h+var_11D8], edi
 * lea     r8d, [rdx+70h]; Size
 * call    memset_0
 * xorps   xmm0, xmm0
 * mov     [rbp+1170h+var_11B8], r14
 * xor     eax, eax
 * mov     [rsp+1270h+var_1208], r14
 * movups  [rbp+1170h+var_7C0], xmm0
 * mov     [rbp+1170h+var_6E0], rax
 * mov     ecx, 1
 * movups  [rbp+1170h+var_700], xmm0
 * mov     [rbp+1170h+var_6D8], eax
 * movups  [rbp+1170h+var_6F0], xmm0
 * xor     eax, eax
 * lock cmpxchg cs:dword_1400E41E0, ecx
 * jnz     short loc_140064B38
 * mov     eax, cs:dword_1400E35C8
 * test    eax, eax
 * jnz     loc_1400653B4
 * mov     ecx, 338h
 * mov     dword ptr [rbp+1170h+ullAddend], r14d
 * mov     r13d, r14d
 * mov     dword ptr [rbp+1170h+var_1178], r14d
 * call    WlSecureDesktop_midl_user_allocate
 * mov     [rsp+1270h+lpModuleName], rax
 * test    rax, rax
 * jz      loc_140064F4B
 * mov     edi, 0FFFFFFFFh
 * lea     rbx, [rax+7]
 * mov     r10d, r14d
 * lea     rsi, unk_1400BFDE2
 * mov     r11d, r14d
 * mov     r12d, 67h ; 'g'
 * mov     r15d, r14d
 * movzx   eax, byte ptr [rsi-1]
 * movzx   r9d, byte ptr [rsi-2]
 * movzx   r8d, byte ptr [rsi+2]
 * lea     rsi, [rsi+8]
 * shl     r9d, 8
 * or      r9d, eax
 * shl     r8d, 8
 * movzx   eax, byte ptr [rsi-8]
 * shl     r9d, 8
 * or      r9d, eax
 * movzx   eax, byte ptr [rsi-7]
 * shl     r9d, 8
 * or      r9d, eax
 * movzx   eax, byte ptr [rsi-5]
 * or      r8d, eax
 * xor     r11d, r9d
 * movzx   eax, byte ptr [rsi-4]
 * shl     r8d, 8
 * or      r8d, eax
 * movzx   eax, byte ptr [rsi-3]
 * shl     r8d, 8
 * or      r8d, eax
 * xor     r10d, r8d
 * xor     r10d, r11d
 * xor     r10d, 0AC987321h
 * lea     eax, [r10+54969FA2h]
 * rol     eax, 5
 * imul    ecx, eax, 137Fh
 * mov     eax, r10d
 * rol     eax, 0Ah
 * add     ecx, eax
 * xor     r11d, ecx
 * lea     eax, [r11+7F1137Fh]
 * ror     eax, 9
 * imul    ecx, eax, 0AB69h
 * mov     eax, r11d
 * rol     eax, 2
 * sub     ecx, eax
 * xor     r10d, ecx
 * imul    ecx, r10d, 605Eh
 * mov     eax, r10d
 * shr     eax, 0Dh
 * sub     ecx, eax
 * sub     ecx, 756C8A2h
 * xor     r11d, ecx
 * mov     eax, r11d
 * xor     eax, 0AB69h
 * rol     eax, 6
 * imul    ecx, eax, 7F1h
 * mov     eax, r11d
 * rol     eax, 2
 * sub     ecx, eax
 * mov     eax, 7F1137Fh
 * xor     r10d, ecx
 * mov     ecx, r10d
 * xor     ecx, 0AB69605Eh
 * sub     eax, ecx
 * xor     r11d, eax
 * mov     eax, r11d
 * mov     edx, r11d
 * xor     eax, 137Fh
 * ror     edx, 6
 * imul    ecx, eax, 0AB69h
 * xor     edx, ecx
 * xor     r10d, edx
 * lea     eax, [r10+7F1137Fh]
 * ror     eax, 0Fh
 * imul    ecx, eax, 605Eh
 * mov     eax, r10d
 * rol     eax, 2
 * add     ecx, eax
 * xor     r11d, ecx
 * lea     eax, [r11+54969FA2h]
 * ror     eax, 0Eh
 * imul    ecx, eax, 7F1h
 * mov     eax, r11d
 * rol     eax, 8
 * sub     ecx, eax
 * xor     r10d, ecx
 * mov     eax, r10d
 * xor     eax, 0AB69605Eh
 * ror     eax, 0Ch
 * imul    ecx, eax, 137Fh
 * mov     eax, r10d
 * ror     eax, 0Ah
 * xor     ecx, eax
 * xor     r11d, ecx
 * mov     eax, r11d
 * xor     eax, 7F1h
 * imul    ecx, eax, 0AB69h
 * mov     eax, r11d
 * shr     eax, 0Ah
 * xor     ecx, eax
 * xor     ecx, r10d
 * mov     eax, ecx
 * not     eax
 * ror     eax, 5
 * add     eax, 605Eh
 * imul    eax, 7F1h
 * xor     r11d, eax
 * lea     r10d, [r11-7F1h]
 * xor     r10d, ecx
 * xor     r10d, 0AB69605Eh
 * mov     eax, r10d
 * xor     eax, 7F1h
 * rol     eax, 2
 * imul    ecx, eax, 137Fh
 * mov     eax, r10d
 * shr     eax, 2
 * add     ecx, eax
 * xor     r11d, ecx
 * lea     eax, [r11-7F1137Fh]
 * ror     eax, 6
 * imul    ecx, eax, 0AB69h
 * mov     eax, r11d
 * rol     eax, 7
 * add     ecx, eax
 * xor     r10d, ecx
 * mov     eax, r10d
 * mov     edx, r10d
 * xor     eax, 137Fh
 * ror     edx, 9
 * imul    ecx, eax, 605Eh
 * add     edx, ecx
 * xor     r11d, edx
 * mov     eax, r11d
 * xor     eax, 0AB69h
 * rol     eax, 5
 * imul    ecx, eax, 7F1h
 * mov     eax, r11d
 * rol     eax, 7
 * add     ecx, eax
 * xor     r10d, ecx
 * xor     r11d, r10d
 * xor     r11d, 0AC987321h
 * mov     eax, r11d
 * ror     eax, 3
 * imul    ecx, eax, 137Fh
 * sub     ecx, 0D0DD417h
 * xor     r10d, ecx
 * lea     eax, [r10-7F1137Fh]
 * ror     eax, 1
 * imul    ecx, eax, 605Eh
 * mov     eax, r10d
 * ror     eax, 6
 * sub     ecx, eax
 * xor     r11d, ecx
 * lea     eax, [r11-54969FA2h]
 * rol     eax, 3
 * imul    ecx, eax, 7F1h
 * mov     eax, r11d
 * rol     eax, 0Eh
 * add     ecx, eax
 * xor     r10d, ecx
 * lea     eax, [r10-54969FA2h]
 * rol     eax, 0Fh
 * imul    ecx, eax, 137Fh
 * mov     eax, r10d
 * ror     eax, 0Eh
 * sub     ecx, eax
 * xor     r11d, ecx
 * mov     eax, r11d
 * xor     eax, 605Eh
 * lea     rbx, [rbx+8]
 * imul    ecx, eax, 0AB69h
 * mov     eax, r11d
 * shr     eax, 3
 * xor     ecx, eax
 * xor     r10d, ecx
 * mov     eax, r10d
 * xor     eax, 7F1137Fh
 * rol     eax, 4
 * imul    ecx, eax, 605Eh
 * mov     eax, r10d
 * xor     r10d, edi
 * rol     eax, 2
 * mov     edi, r8d
 * xor     ecx, eax
 * xor     ecx, r15d
 * mov     r15d, r9d
 * xor     r11d, ecx
 * mov     [rbx-0Ch], r11b
 * mov     [rbx-8], r10b
 * ror     r11d, 8
 * mov     [rbx-0Dh], r11b
 * ror     r10d, 8
 * mov     [rbx-9], r10b
 * ror     r11d, 8
 * mov     [rbx-0Eh], r11b
 * ror     r10d, 8
 * mov     [rbx-0Ah], r10b
 * ror     r11d, 8
 * ror     r10d, 8
 * mov     [rbx-0Fh], r11b
 * mov     [rbx-0Bh], r10b
 * ror     r10d, 8
 * ror     r11d, 8
 * sub     r12, 1
 * jnz     loc_140064B94
 * mov     edi, [rbp+1170h+var_11D8]
 * mov     rax, r14
 * mov     r12d, [rbp+1170h+var_10C0]
 * xorps   xmm2, xmm2
 * mov     r15, [rsp+1270h+lpModuleName]
 * xorps   xmm1, xmm1
 * mov     rbx, 0C81ECB17B1B54A58h
 * movdqu  xmm0, xmmword ptr [rax+r15]
 * pxor    xmm2, xmm0
 * movdqu  xmm0, xmmword ptr [rax+r15+10h]
 * add     rax, 20h ; ' '
 * pxor    xmm1, xmm0
 * cmp     rax, 320h
 * jb      short loc_140064EA7
 * pxor    xmm1, xmm2
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 8
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 4
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 2
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 1
 * pxor    xmm1, xmm0
 * movd    ecx, xmm1
 * cmp     rax, 338h
 * jnb     short loc_140064F1B
 * xor     cl, [rax+r15]
 * inc     rax
 * cmp     rax, 338h
 * jb      short loc_140064F0C
 * movzx   eax, cl
 * cmp     rax, cs:qword_1400C0118
 * jz      loc_14006520E
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, r15; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * lea     r15, unk_1400E3BE0
 * mov     r13d, 4
 * mov     rcx, [r15]; hLibModule
 * test    rcx, rcx
 * jz      short loc_140064F6C
 * call    cs:__imp_FreeLibrary
 * nop     dword ptr [rax+rax+00h]
 * add     r15, 18h
 * sub     r13, 1
 * jnz     short loc_140064F58
 * xor     edx, edx; Val
 * lea     r8d, [r13+60h]; Size
 * lea     rcx, unk_1400E3BE0; void *
 * call    memset_0
 * lea     rax, sub_1400A57B0
 * mov     cs:qword_1400DE0D0, r14
 * mov     cs:off_1400DE000, rax
 * lea     rax, sub_1400A57E0
 * mov     cs:off_1400DE008, rax
 * lea     rax, sub_1400A5810
 * mov     cs:off_1400DE010, rax
 * lea     rax, sub_1400A5840
 * mov     cs:off_1400DE018, rax
 * lea     rax, sub_1400A5870
 * mov     cs:off_1400DE020, rax
 * lea     rax, sub_1400A58A0
 * mov     cs:off_1400DE028, rax
 * lea     rax, sub_1400A58D0
 * mov     cs:off_1400DE030, rax
 * lea     rax, sub_1400A5900
 * mov     cs:off_1400DE038, rax
 * lea     rax, sub_140040300
 * mov     cs:off_1400DE040, rax
 * lea     rax, sub_140040310
 * mov     cs:off_1400DE048, rax
 * lea     rax, sub_1400A5990
 * mov     cs:off_1400DE050, rax
 * lea     rax, sub_1400A5A20
 * mov     cs:off_1400DE058, rax
 * lea     rax, sub_1400A5A80
 * mov     cs:off_1400DE060, rax
 * lea     rax, sub_1400A5AE0
 * mov     cs:off_1400DE068, rax
 * lea     rax, sub_1400A5B40
 * mov     cs:off_1400DE070, rax
 * lea     rax, sub_1400A5DD0
 * mov     cs:off_1400DE078, rax
 * lea     rax, sub_140040380
 * mov     cs:off_1400DE080, rax
 * lea     rax, sub_1400A5E00
 * mov     cs:off_1400DE088, rax
 * lea     rax, sub_1400A5AB0
 * mov     cs:off_1400DE090, rax
 * lea     rax, sub_1400A5C00
 * mov     cs:off_1400DE098, rax
 * lea     rax, sub_1400A5C60
 * mov     cs:off_1400DE0A0, rax
 * lea     rax, sub_1400A5CC0
 * mov     cs:off_1400DE0A8, rax
 * lea     rax, sub_1400A5CF0
 * mov     cs:off_1400DE0B0, rax
 * lea     rax, sub_140040350
 * mov     cs:off_1400DE0B8, rax
 * lea     rax, sub_1400A5D20
 * mov     cs:off_1400DE0C0, rax
 * lea     rax, sub_1400A5E30
 * mov     cs:off_1400DE0C8, rax
 * lea     rax, sub_1400402F0
 * mov     cs:off_1400DE0D8, rax
 * lea     rax, sub_1400A5930
 * mov     cs:off_1400DE0E0, rax
 * lea     rax, sub_1400A5960
 * mov     cs:off_1400DE0E8, rax
 * lea     rax, sub_1400A59C0
 * mov     cs:off_1400DE0F0, rax
 * lea     rax, sub_1400A59F0
 * mov     cs:off_1400DE0F8, rax
 * lea     rax, sub_1400A5A50
 * mov     cs:off_1400DE100, rax
 * lea     rax, sub_140040320
 * mov     cs:off_1400DE108, rax
 * lea     rax, sub_1400A5B10
 * mov     cs:off_1400DE110, rax
 * lea     rax, sub_1400A5B70
 * mov     cs:off_1400DE118, rax
 * lea     rax, sub_1400A5BA0
 * mov     cs:off_1400DE120, rax
 * lea     rax, sub_1400A5BD0
 * mov     cs:off_1400DE128, rax
 * lea     rax, sub_1400A5C30
 * mov     cs:off_1400DE130, rax
 * lea     rax, sub_1400A5C90
 * mov     cs:off_1400DE138, rax
 * lea     ecx, [r13+1]
 * lea     rax, sub_140040330
 * mov     cs:off_1400DE140, rax
 * lea     rax, sub_140040340
 * mov     cs:off_1400DE148, rax
 * lea     rax, sub_140040360
 * mov     cs:off_1400DE150, rax
 * lea     rax, sub_140040370
 * mov     cs:off_1400DE158, rax
 * lea     rax, sub_1400A5D50
 * mov     cs:off_1400DE160, rax
 * lea     rax, sub_1400A5E60
 * mov     cs:off_1400DE168, rax
 * jmp     loc_1400653BC
 * xor     edx, edx; Val
 * lea     rcx, unk_1400E3BE0; void *
 * mov     rax, r15
 * lea     r8d, [rdx+60h]; Size
 * mov     byte ptr [rax+337h], 0
 * call    memset_0
 * cmp     byte ptr [r15], 0
 * jz      loc_14006537E
 * mov     rdx, r15; lpModuleName
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * cmp     word ptr [r15+rax*2+2], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006523E
 * lea     r15, [r15+rax*2]
 * mov     eax, dword ptr [rbp+1170h+var_1178]
 * lea     rcx, [rax+rax*2]
 * lea     rax, unk_1400E3BE0
 * lea     r8, [rax+rcx*8]; phModule
 * xor     ecx, ecx; dwFlags
 * mov     [rbp+1170h+var_11E8], r8
 * call    cs:__imp_GetModuleHandleExW
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jz      loc_140065378
 * mov     r8, [rbp+1170h+var_11E8]
 * mov     ecx, 5A4Dh
 * mov     r13d, r14d
 * mov     rax, [r8]
 * cmp     [rax], cx
 * jz      short loc_140065297
 * mov     r13d, 0C000007Bh
 * jmp     short loc_1400652FB
 * movsxd  rcx, dword ptr [rax+3Ch]
 * cmp     ecx, 10000000h
 * jb      short loc_1400652AB
 * mov     r13d, 0C000007Bh
 * jmp     short loc_1400652FB
 * add     rcx, [r8]
 * cmp     rcx, [r8]
 * jnb     short loc_1400652BB
 * mov     r13d, 0C000007Bh
 * jmp     short loc_1400652FB
 * cmp     dword ptr [rcx], 4550h
 * jz      short loc_1400652CB
 * mov     r13d, 0C000007Bh
 * jmp     short loc_1400652FB
 * movzx   eax, word ptr [rcx+18h]
 * mov     edx, 10Bh
 * sub     ax, dx
 * mov     edx, 0FEFFh
 * test    dx, ax
 * jz      short loc_1400652E9
 * mov     r13d, 0C000000Dh
 * jmp     short loc_1400652FB
 * mov     rax, [rcx+88h]
 * mov     [r8+0Ch], rax
 * mov     eax, [rcx+50h]
 * mov     [r8+8], eax
 * mov     eax, [r15+2]
 * mov     ecx, r14d
 * add     r15, 6
 * mov     dword ptr [rbp+1170h+var_1190], eax
 * mov     dword ptr [rbp+1170h+var_11A0], ecx
 * test    eax, eax
 * jz      short loc_140065369
 * mov     rdx, r15; lpProcName
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [r15+rax], 0
 * jnz     short loc_14006531A
 * inc     r15
 * add     r15, rax
 * test    r13d, r13d
 * js      short loc_14006535C
 * mov     rcx, [r8]; hModule
 * call    cs:__imp_GetProcAddress
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jz      short loc_14006537E
 * mov     ecx, dword ptr [rbp+1170h+ullAddend]
 * lea     rdx, __ImageBase
 * mov     r8, [rbp+1170h+var_11E8]
 * mov     rva off_1400DE000[rdx+rcx*8], rax
 * mov     ecx, dword ptr [rbp+1170h+var_11A0]
 * inc     dword ptr [rbp+1170h+ullAddend]
 * inc     ecx
 * mov     dword ptr [rbp+1170h+var_11A0], ecx
 * cmp     ecx, dword ptr [rbp+1170h+var_1190]
 * jb      short loc_140065310
 * inc     dword ptr [rbp+1170h+var_1178]
 * cmp     byte ptr [r15], 0
 * jnz     loc_140065234
 * jmp     short loc_14006537E
 * mov     r13d, 0C000007Ah
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rsp+1270h+lpModuleName]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * test    r13d, r13d
 * js      loc_140064F4B
 * mov     eax, cs:dword_1400E35C8
 * mov     ecx, 1
 * inc     eax
 * mov     cs:dword_1400E35C8, eax
 * mov     eax, r14d
 * mov     dword ptr [rbp+1170h+ullAddend], r14d
 * xchg    eax, cs:dword_1400E41E0
 * xorps   xmm0, xmm0
 * mov     [rbp+1170h+var_ED8], r14
 * movups  [rbp+1170h+var_CD0], xmm0
 * mov     dword ptr [rbp+1170h+var_1178], r14d
 * mov     r15, r14
 * mov     [rsp+1270h+lpModuleName], r14
 * mov     [rbp+1170h+var_11E8], r14
 * mov     [rbp+1170h+dwBytes], r14
 * xor     eax, eax
 * lock cmpxchg cs:dword_1400E41E0, ecx
 * jnz     short loc_1400653EE
 * mov     eax, cs:dword_1400E35C8
 * test    eax, eax
 * jnz     loc_140065C62
 * mov     ecx, 338h
 * mov     dword ptr [rbp+1170h+var_1190], r14d
 * mov     dword ptr [rbp+1170h+var_1168], r14d
 * call    WlSecureDesktop_midl_user_allocate
 * mov     [rbp+1170h+var_1160], rax
 * test    rax, rax
 * jz      loc_1400657FD
 * mov     edi, r14d
 * lea     rbx, [rax+7]
 * mov     r13d, 0FFFFFFFFh
 * lea     rsi, unk_1400BFDE2
 * mov     r11d, r14d
 * mov     r12d, 67h ; 'g'
 * movzx   eax, byte ptr [rsi-1]
 * movzx   r10d, byte ptr [rsi-2]
 * movzx   r9d, byte ptr [rsi+2]
 * lea     rsi, [rsi+8]
 * shl     r10d, 8
 * or      r10d, eax
 * shl     r9d, 8
 * movzx   eax, byte ptr [rsi-8]
 * shl     r10d, 8
 * or      r10d, eax
 * movzx   eax, byte ptr [rsi-7]
 * shl     r10d, 8
 * or      r10d, eax
 * movzx   eax, byte ptr [rsi-5]
 * or      r9d, eax
 * xor     r11d, r10d
 * movzx   eax, byte ptr [rsi-4]
 * mov     r8d, r11d
 * shl     r9d, 8
 * or      r9d, eax
 * movzx   eax, byte ptr [rsi-3]
 * shl     r9d, 8
 * or      r9d, eax
 * xor     r15d, r9d
 * xor     r8d, r15d
 * xor     r8d, 0AC987321h
 * lea     eax, [r8+54969FA2h]
 * rol     eax, 5
 * imul    ecx, eax, 137Fh
 * mov     eax, r8d
 * rol     eax, 0Ah
 * add     ecx, eax
 * xor     r11d, ecx
 * lea     eax, [r11+7F1137Fh]
 * ror     eax, 9
 * imul    ecx, eax, 0AB69h
 * mov     eax, r11d
 * rol     eax, 2
 * sub     ecx, eax
 * xor     r8d, ecx
 * imul    ecx, r8d, 605Eh
 * mov     eax, r8d
 * shr     eax, 0Dh
 * sub     ecx, eax
 * sub     ecx, 756C8A2h
 * xor     r11d, ecx
 * mov     eax, r11d
 * xor     eax, 0AB69h
 * rol     eax, 6
 * imul    ecx, eax, 7F1h
 * mov     eax, r11d
 * rol     eax, 2
 * sub     ecx, eax
 * mov     eax, 7F1137Fh
 * xor     r8d, ecx
 * mov     ecx, r8d
 * xor     ecx, 0AB69605Eh
 * sub     eax, ecx
 * xor     r11d, eax
 * mov     eax, r11d
 * mov     edx, r11d
 * xor     eax, 137Fh
 * ror     edx, 6
 * imul    ecx, eax, 0AB69h
 * xor     edx, ecx
 * xor     r8d, edx
 * lea     eax, [r8+7F1137Fh]
 * ror     eax, 0Fh
 * imul    ecx, eax, 605Eh
 * mov     eax, r8d
 * rol     eax, 2
 * add     ecx, eax
 * xor     r11d, ecx
 * lea     eax, [r11+54969FA2h]
 * ror     eax, 0Eh
 * imul    ecx, eax, 7F1h
 * mov     eax, r11d
 * rol     eax, 8
 * sub     ecx, eax
 * xor     r8d, ecx
 * mov     eax, r8d
 * xor     eax, 0AB69605Eh
 * ror     eax, 0Ch
 * imul    ecx, eax, 137Fh
 * mov     eax, r8d
 * ror     eax, 0Ah
 * xor     ecx, eax
 * xor     r11d, ecx
 * mov     eax, r11d
 * xor     eax, 7F1h
 * imul    ecx, eax, 0AB69h
 * mov     eax, r11d
 * shr     eax, 0Ah
 * xor     ecx, eax
 * xor     ecx, r8d
 * mov     eax, ecx
 * not     eax
 * ror     eax, 5
 * add     eax, 605Eh
 * imul    eax, 7F1h
 * xor     r11d, eax
 * lea     r15d, [r11-7F1h]
 * xor     r15d, ecx
 * xor     r15d, 0AB69605Eh
 * mov     eax, r15d
 * xor     eax, 7F1h
 * rol     eax, 2
 * imul    ecx, eax, 137Fh
 * mov     eax, r15d
 * shr     eax, 2
 * add     ecx, eax
 * xor     r11d, ecx
 * lea     eax, [r11-7F1137Fh]
 * ror     eax, 6
 * imul    ecx, eax, 0AB69h
 * mov     eax, r11d
 * rol     eax, 7
 * add     ecx, eax
 * xor     r15d, ecx
 * mov     eax, r15d
 * mov     edx, r15d
 * xor     eax, 137Fh
 * ror     edx, 9
 * imul    ecx, eax, 605Eh
 * add     edx, ecx
 * xor     r11d, edx
 * mov     eax, r11d
 * xor     eax, 0AB69h
 * rol     eax, 5
 * imul    ecx, eax, 7F1h
 * mov     eax, r11d
 * rol     eax, 7
 * add     ecx, eax
 * xor     r15d, ecx
 * xor     r11d, r15d
 * xor     r11d, 0AC987321h
 * mov     eax, r11d
 * ror     eax, 3
 * imul    ecx, eax, 137Fh
 * sub     ecx, 0D0DD417h
 * xor     r15d, ecx
 * lea     eax, [r15-7F1137Fh]
 * ror     eax, 1
 * imul    ecx, eax, 605Eh
 * mov     eax, r15d
 * ror     eax, 6
 * sub     ecx, eax
 * xor     r11d, ecx
 * lea     eax, [r11-54969FA2h]
 * rol     eax, 3
 * imul    ecx, eax, 7F1h
 * mov     eax, r11d
 * rol     eax, 0Eh
 * add     ecx, eax
 * xor     r15d, ecx
 * lea     eax, [r15-54969FA2h]
 * rol     eax, 0Fh
 * imul    ecx, eax, 137Fh
 * mov     eax, r15d
 * ror     eax, 0Eh
 * sub     ecx, eax
 * xor     r11d, ecx
 * mov     eax, r11d
 * lea     rbx, [rbx+8]
 * xor     eax, 605Eh
 * imul    ecx, eax, 0AB69h
 * mov     eax, r11d
 * shr     eax, 3
 * xor     ecx, eax
 * xor     r15d, ecx
 * mov     eax, r15d
 * xor     eax, 7F1137Fh
 * rol     eax, 4
 * imul    ecx, eax, 605Eh
 * mov     eax, r15d
 * xor     r15d, r13d
 * rol     eax, 2
 * mov     r13d, r9d
 * xor     ecx, eax
 * xor     ecx, edi
 * mov     edi, r10d
 * xor     r11d, ecx
 * mov     [rbx-0Ch], r11b
 * mov     [rbx-8], r15b
 * ror     r11d, 8
 * mov     [rbx-0Dh], r11b
 * ror     r15d, 8
 * mov     [rbx-9], r15b
 * ror     r11d, 8
 * mov     [rbx-0Eh], r11b
 * ror     r15d, 8
 * mov     [rbx-0Ah], r15b
 * ror     r11d, 8
 * ror     r15d, 8
 * mov     [rbx-0Fh], r11b
 * mov     [rbx-0Bh], r15b
 * ror     r15d, 8
 * ror     r11d, 8
 * sub     r12, 1
 * jnz     loc_140065444
 * mov     edi, [rbp+1170h+var_11D8]
 * mov     rax, r14
 * mov     r12d, [rbp+1170h+var_10C0]
 * mov     r13d, eax
 * mov     rcx, [rbp+1170h+var_1160]
 * xorps   xmm2, xmm2
 * xorps   xmm1, xmm1
 * mov     rbx, 0C81ECB17B1B54A58h
 * movdqu  xmm0, xmmword ptr [rax+rcx]
 * pxor    xmm2, xmm0
 * movdqu  xmm0, xmmword ptr [rax+rcx+10h]
 * add     rax, 20h ; ' '
 * pxor    xmm1, xmm0
 * cmp     rax, 320h
 * jb      short loc_14006575B
 * pxor    xmm1, xmm2
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 8
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 4
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 2
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 1
 * pxor    xmm1, xmm0
 * movd    edx, xmm1
 * cmp     rax, 338h
 * jnb     short loc_1400657CC
 * xor     dl, [rax+rcx]
 * inc     rax
 * cmp     rax, 338h
 * jb      short loc_1400657BE
 * movzx   eax, dl
 * cmp     rax, cs:qword_1400C0118
 * jz      loc_140065ABF
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rbp+1170h+var_1160]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * lea     r15, unk_1400E3BE0
 * mov     r13d, 4
 * mov     rcx, [r15]; hLibModule
 * test    rcx, rcx
 * jz      short loc_14006581E
 * call    cs:__imp_FreeLibrary
 * nop     dword ptr [rax+rax+00h]
 * add     r15, 18h
 * sub     r13, 1
 * jnz     short loc_14006580A
 * xor     edx, edx; Val
 * lea     r8d, [r13+60h]; Size
 * lea     rcx, unk_1400E3BE0; void *
 * call    memset_0
 * lea     rax, sub_1400A57B0
 * mov     cs:qword_1400DE0D0, r14
 * mov     cs:off_1400DE000, rax
 * lea     rax, sub_1400A57E0
 * mov     cs:off_1400DE008, rax
 * lea     rax, sub_1400A5810
 * mov     cs:off_1400DE010, rax
 * lea     rax, sub_1400A5840
 * mov     cs:off_1400DE018, rax
 * lea     rax, sub_1400A5870
 * mov     cs:off_1400DE020, rax
 * lea     rax, sub_1400A58A0
 * mov     cs:off_1400DE028, rax
 * lea     rax, sub_1400A58D0
 * mov     cs:off_1400DE030, rax
 * lea     rax, sub_1400A5900
 * mov     cs:off_1400DE038, rax
 * lea     rax, sub_140040300
 * mov     cs:off_1400DE040, rax
 * lea     rax, sub_140040310
 * mov     cs:off_1400DE048, rax
 * lea     rax, sub_1400A5990
 * mov     cs:off_1400DE050, rax
 * lea     rax, sub_1400A5A20
 * mov     cs:off_1400DE058, rax
 * lea     rax, sub_1400A5A80
 * mov     cs:off_1400DE060, rax
 * lea     rax, sub_1400A5AE0
 * mov     cs:off_1400DE068, rax
 * lea     rax, sub_1400A5B40
 * mov     cs:off_1400DE070, rax
 * lea     rax, sub_1400A5DD0
 * mov     cs:off_1400DE078, rax
 * lea     rax, sub_140040380
 * mov     cs:off_1400DE080, rax
 * lea     rax, sub_1400A5E00
 * mov     cs:off_1400DE088, rax
 * lea     rax, sub_1400A5AB0
 * mov     cs:off_1400DE090, rax
 * lea     rax, sub_1400A5C00
 * mov     cs:off_1400DE098, rax
 * lea     rax, sub_1400A5C60
 * mov     cs:off_1400DE0A0, rax
 * lea     rax, sub_1400A5CC0
 * mov     cs:off_1400DE0A8, rax
 * lea     rax, sub_1400A5CF0
 * mov     cs:off_1400DE0B0, rax
 * lea     rax, sub_140040350
 * mov     cs:off_1400DE0B8, rax
 * lea     rax, sub_1400A5D20
 * mov     cs:off_1400DE0C0, rax
 * lea     rax, sub_1400A5E30
 * mov     cs:off_1400DE0C8, rax
 * lea     rax, sub_1400402F0
 * mov     cs:off_1400DE0D8, rax
 * lea     rax, sub_1400A5930
 * mov     cs:off_1400DE0E0, rax
 * lea     rax, sub_1400A5960
 * mov     cs:off_1400DE0E8, rax
 * lea     rax, sub_1400A59C0
 * mov     cs:off_1400DE0F0, rax
 * lea     rax, sub_1400A59F0
 * mov     cs:off_1400DE0F8, rax
 * lea     rax, sub_1400A5A50
 * mov     cs:off_1400DE100, rax
 * lea     rax, sub_140040320
 * mov     cs:off_1400DE108, rax
 * lea     rax, sub_1400A5B10
 * mov     cs:off_1400DE110, rax
 * lea     rax, sub_1400A5B70
 * mov     cs:off_1400DE118, rax
 * lea     rax, sub_1400A5BA0
 * mov     cs:off_1400DE120, rax
 * lea     rax, sub_1400A5BD0
 * mov     cs:off_1400DE128, rax
 * lea     rax, sub_1400A5C30
 * mov     cs:off_1400DE130, rax
 * lea     rax, sub_1400A5C90
 * mov     r15, r14
 * mov     cs:off_1400DE138, rax
 * lea     rax, sub_140040330
 * mov     cs:off_1400DE140, rax
 * lea     rax, sub_140040340
 * mov     cs:off_1400DE148, rax
 * lea     rax, sub_140040360
 * mov     cs:off_1400DE150, rax
 * lea     rax, sub_140040370
 * mov     cs:off_1400DE158, rax
 * lea     rax, sub_1400A5D50
 * mov     cs:off_1400DE160, rax
 * lea     rax, sub_1400A5E60
 * mov     cs:off_1400DE168, rax
 * jmp     loc_140065C6A
 * xor     edx, edx; Val
 * mov     byte ptr [rcx+337h], 0
 * mov     r15, rcx
 * lea     rcx, unk_1400E3BE0; void *
 * lea     r8d, [rdx+60h]; Size
 * call    memset_0
 * cmp     byte ptr [r15], 0
 * jz      loc_140065C2F
 * mov     rdx, r15; lpModuleName
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * cmp     word ptr [r15+rax*2+2], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140065AEF
 * lea     r15, [r15+rax*2]
 * mov     eax, dword ptr [rbp+1170h+var_1168]
 * lea     rcx, [rax+rax*2]
 * lea     rax, unk_1400E3BE0
 * lea     r8, [rax+rcx*8]; phModule
 * xor     ecx, ecx; dwFlags
 * mov     [rbp+1170h+var_1150], r8
 * call    cs:__imp_GetModuleHandleExW
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jz      loc_140065C29
 * mov     r8, [rbp+1170h+var_1150]
 * mov     ecx, 5A4Dh
 * mov     r13d, r14d
 * mov     rax, [r8]
 * cmp     [rax], cx
 * jz      short loc_140065B48
 * mov     r13d, 0C000007Bh
 * jmp     short loc_140065BAC
 * movsxd  rcx, dword ptr [rax+3Ch]
 * cmp     ecx, 10000000h
 * jb      short loc_140065B5C
 * mov     r13d, 0C000007Bh
 * jmp     short loc_140065BAC
 * add     rcx, [r8]
 * cmp     rcx, [r8]
 * jnb     short loc_140065B6C
 * mov     r13d, 0C000007Bh
 * jmp     short loc_140065BAC
 * cmp     dword ptr [rcx], 4550h
 * jz      short loc_140065B7C
 * mov     r13d, 0C000007Bh
 * jmp     short loc_140065BAC
 * movzx   eax, word ptr [rcx+18h]
 * mov     edx, 10Bh
 * sub     ax, dx
 * mov     edx, 0FEFFh
 * test    dx, ax
 * jz      short loc_140065B9A
 * mov     r13d, 0C000000Dh
 * jmp     short loc_140065BAC
 * mov     rax, [rcx+88h]
 * mov     [r8+0Ch], rax
 * mov     eax, [rcx+50h]
 * mov     [r8+8], eax
 * mov     eax, [r15+2]
 * mov     ecx, r14d
 * add     r15, 6
 * mov     [rbp+1170h+var_11D8], eax
 * mov     dword ptr [rbp+1170h+var_11A0], ecx
 * test    eax, eax
 * jz      short loc_140065C1A
 * mov     rdx, r15; lpProcName
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [r15+rax], 0
 * jnz     short loc_140065BCB
 * inc     r15
 * add     r15, rax
 * test    r13d, r13d
 * js      short loc_140065C0D
 * mov     rcx, [r8]; hModule
 * call    cs:__imp_GetProcAddress
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jz      short loc_140065C2F
 * mov     ecx, dword ptr [rbp+1170h+var_1190]
 * lea     rdx, __ImageBase
 * mov     r8, [rbp+1170h+var_1150]
 * mov     rva off_1400DE000[rdx+rcx*8], rax
 * mov     ecx, dword ptr [rbp+1170h+var_11A0]
 * inc     dword ptr [rbp+1170h+var_1190]
 * inc     ecx
 * mov     dword ptr [rbp+1170h+var_11A0], ecx
 * cmp     ecx, [rbp+1170h+var_11D8]
 * jb      short loc_140065BC1
 * inc     dword ptr [rbp+1170h+var_1168]
 * cmp     byte ptr [r15], 0
 * jnz     loc_140065AE5
 * jmp     short loc_140065C2F
 * mov     r13d, 0C000007Ah
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rbp+1170h+var_1160]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * test    r13d, r13d
 * js      loc_1400657FD
 * mov     eax, cs:dword_1400E35C8
 * mov     r15, r14
 * inc     eax
 * mov     cs:dword_1400E35C8, eax
 * xor     edx, edx; Val
 * lea     rcx, [rbp+1170h+var_860]; void *
 * mov     eax, r14d
 * xchg    eax, cs:dword_1400E41E0
 * lea     r8d, [rdx+70h]; Size
 * call    memset_0
 * mov     eax, edi
 * xorps   xmm0, xmm0
 * and     eax, 0Fh
 * mov     [rbp+1170h+var_11D8], eax
 * mov     eax, edi
 * shr     eax, 4
 * and     ax, 0Fh
 * mov     [rbp+1170h+var_300], ax
 * mov     eax, edi
 * shr     eax, 8
 * shr     edi, 0Ch
 * and     ax, 0Fh
 * and     di, 0Fh
 * mov     [rbp+1170h+var_2FE], ax
 * movups  [rbp+1170h+var_7C0], xmm0
 * mov     [rbp+1170h+var_2FC], di
 * mov     r10, 9B61A6A01AD19370h
 * mov     rax, cs:off_1400DE0F8
 * xor     edx, edx
 * xor     ecx, ecx
 * mov     r8d, 403h
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+1170h+var_1160], rax
 * mov     dword ptr [rbp+1170h+var_1190], 0FFFFFFh
 * test    rax, rax
 * jnz     short loc_140065D28
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     r13d, eax
 * test    eax, eax
 * jle     short loc_140065D14
 * movzx   r13d, ax
 * or      r13d, 80070000h
 * test    r13d, r13d
 * js      loc_14006BD62
 * mov     r13d, 80004005h
 * jmp     loc_14006BD62
 * mov     [rbp+1170h+var_EC8], r14
 * mov     [rbp+1170h+var_EC0], r14
 * mov     [rbp+1170h+var_EB8], r14
 * mov     [rbp+1170h+var_EB0], r14
 * mov     [rbp+1170h+var_EA8], r14
 * mov     [rbp+1170h+var_EA0], r14
 * mov     [rbp+1170h+var_10C4], r14d
 * mov     r10, 0BE1926D37A52C070h
 * mov     rax, cs:off_1400DE0A0
 * lea     r9, [rbp+1170h+var_10C4]
 * xor     r8d, r8d
 * lea     rdx, [rbp+1170h+var_1128]
 * lea     ecx, [r8+8]
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jnz     short loc_140065DCD
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     r13d, eax
 * test    eax, eax
 * jle     short loc_140065DA4
 * movzx   r13d, ax
 * or      r13d, 80070000h
 * mov     eax, 80004005h
 * lea     rcx, [rbp+1170h+var_EA0]
 * test    r13d, r13d
 * cmovns  r13d, eax
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * lea     rcx, [rbp+1170h+var_EA8]
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * jmp     loc_14006AEEE
 * mov     ecx, [rbp+1170h+var_10C4]
 * add     rcx, rcx
 * call    WlSecureDesktop_midl_user_allocate
 * lea     rcx, [rbp+1170h+var_EA8]
 * mov     r13, rax
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * test    r13, r13
 * jnz     short loc_140065E19
 * lea     rcx, [rbp+1170h+var_EA0]
 * mov     [rbp+1170h+var_EA8], r14
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * lea     rcx, [rbp+1170h+var_EA8]
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * mov     r13d, 8007000Eh
 * jmp     loc_14006AEEE
 * mov     ecx, [rbp+1170h+var_1128]
 * inc     ecx
 * mov     [rbp+1170h+var_EA8], r13
 * shl     rcx, 2
 * call    WlSecureDesktop_midl_user_allocate
 * lea     rcx, [rbp+1170h+var_EA0]
 * mov     r15, rax
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * test    r15, r15
 * jnz     short loc_140065E6F
 * lea     rcx, [rbp+1170h+var_EA0]
 * mov     [rbp+1170h+var_EA0], r14
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * lea     rcx, [rbp+1170h+var_EA8]
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * mov     r13d, 8007000Eh
 * mov     r15, r14
 * jmp     loc_14006AEEE
 * mov     [rbp+1170h+var_EA0], r15
 * mov     r10, 0BE1926D37A52C070h
 * mov     rax, cs:off_1400DE0A0
 * lea     r9, [rbp+1170h+var_10C4]
 * mov     r8, r13
 * lea     rdx, [rbp+1170h+var_1128]
 * mov     ecx, 8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jnz     short loc_140065EEE
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     r13d, eax
 * test    eax, eax
 * jle     short loc_140065EC2
 * movzx   r13d, ax
 * or      r13d, 80070000h
 * mov     eax, 80004005h
 * lea     rcx, [rbp+1170h+var_EA0]
 * test    r13d, r13d
 * cmovns  r13d, eax
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * lea     rcx, [rbp+1170h+var_EA8]
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * mov     r15, r14
 * jmp     loc_14006AEEE
 * cmp     [rbp+1170h+var_1128], 0
 * mov     rdi, r15
 * jbe     short loc_140065F41
 * mov     esi, r14d
 * mov     r10, 0EADD062354D83270h
 * mov     rax, cs:off_1400DE0B0
 * xor     edx, edx
 * mov     rcx, r13
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [r15], eax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * cmp     word ptr [r13+rax*2+2], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140065F20
 * lea     r13, [r13+rax*2+0]
 * add     r15, 4
 * add     r13, 2
 * inc     esi
 * cmp     esi, [rbp+1170h+var_1128]
 * jb      short loc_140065EFA
 * mov     dword ptr [r15], 409h
 * lea     rcx, [rbp+1170h+var_EA0]
 * mov     r15d, [rbp+1170h+var_1128]
 * mov     [rbp+1170h+var_EA0], r14
 * mov     [rbp+1170h+var_EC8], rdi
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * lea     rcx, [rbp+1170h+var_EA8]
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * mov     dword ptr [rbp+1170h+var_11A0], r14d
 * mov     r11d, r14d
 * lea     r13, unk_1400CC180
 * mov     r9d, r14d
 * add     r15d, 1
 * jz      short loc_140065FC4
 * mov     r8, r14
 * mov     ecx, r14d
 * mov     rdx, r13
 * mov     r10, r14
 * test    rdi, rdi
 * jz      short loc_140065F9D
 * mov     r10, rdi
 * mov     eax, [rdx]
 * cmp     [r10+r8], eax
 * jz      short loc_140065FBE
 * inc     ecx
 * add     rdx, 4
 * cmp     ecx, 26h ; '&'
 * jb      short loc_140065F92
 * inc     r9d
 * add     r8, 4
 * cmp     r9d, r15d
 * jb      short loc_140065F8C
 * jmp     short loc_140065FC4
 * mov     r11d, ecx
 * mov     dword ptr [rbp+1170h+var_11A0], ecx
 * mov     edi, r11d
 * mov     dword ptr [rbp+1170h+var_1168], r14d
 * mov     r10, 0F3552E1936D87370h
 * mov     ecx, [r13+rdi*4+0]
 * lea     rdx, [rbp+1170h+var_2F0]
 * mov     rax, cs:off_1400DE0A8
 * xor     r9d, r9d
 * lea     r8d, [r9+55h]
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jz      short loc_14006603F
 * mov     r10, 0E375262D7CD44270h
 * mov     rax, cs:off_1400DE090
 * lea     r8, [rbp+1170h+var_770]
 * mov     r9d, 10h
 * lea     rcx, [rbp+1170h+var_2F0]
 * lea     edx, [r9+48h]
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jle     short loc_14006603F
 * mov     r15d, [rbp+1170h+var_764]
 * shr     r15d, 1Bh
 * and     r15d, 1
 * mov     dword ptr [rbp+1170h+var_1168], r15d
 * lea     rcx, aSegoeUiLight; "Segoe UI Light"
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * mov     [rbp+1170h+var_3A0], rcx
 * cmp     word ptr [rcx+rax*2+2], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066054
 * lea     rcx, [rcx+rax*2]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, 2
 * mov     [rbp+1170h+var_398], rcx
 * cmp     word ptr [rcx+rax*2+2], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066076
 * lea     rcx, [rcx+rax*2]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, 2
 * mov     [rbp+1170h+var_390], rcx
 * inc     rax
 * cmp     word ptr [rcx+rax*2], 0
 * jnz     short loc_140066098
 * inc     rax
 * lea     rdx, [rcx+rax*2]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * mov     [rbp+1170h+var_388], rdx
 * inc     rax
 * cmp     word ptr [rdx+rax*2], 0
 * jnz     short loc_1400660B7
 * inc     rax
 * lea     rcx, [rdx+rax*2]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * mov     [rbp+1170h+var_380], rcx
 * inc     rax
 * cmp     word ptr [rcx+rax*2], 0
 * jnz     short loc_1400660D6
 * inc     rax
 * lea     rdx, [rcx+rax*2]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * mov     [rbp+1170h+var_378], rdx
 * inc     rax
 * cmp     word ptr [rdx+rax*2], 0
 * jnz     short loc_1400660F5
 * inc     rax
 * lea     rcx, [rdx+rax*2]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * mov     [rbp+1170h+var_370], rcx
 * inc     rax
 * cmp     word ptr [rcx+rax*2], 0
 * jnz     short loc_140066114
 * inc     rax
 * lea     rdx, [rcx+rax*2]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * mov     [rbp+1170h+var_368], rdx
 * inc     rax
 * cmp     word ptr [rdx+rax*2], 0
 * jnz     short loc_140066133
 * inc     rax
 * lea     rcx, [rdx+rax*2]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * mov     [rbp+1170h+var_360], rcx
 * inc     rax
 * cmp     word ptr [rcx+rax*2], 0
 * jnz     short loc_140066152
 * inc     rax
 * lea     rdx, [rcx+rax*2]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * mov     [rbp+1170h+var_358], rdx
 * inc     rax
 * cmp     word ptr [rdx+rax*2], 0
 * jnz     short loc_140066171
 * inc     rax
 * lea     rcx, [rdx+rax*2]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * mov     [rbp+1170h+var_350], rcx
 * inc     rax
 * cmp     word ptr [rcx+rax*2], 0
 * jnz     short loc_140066190
 * inc     rax
 * lea     rdx, [rcx+rax*2]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * mov     [rbp+1170h+var_348], rdx
 * inc     rax
 * cmp     word ptr [rdx+rax*2], 0
 * jnz     short loc_1400661AF
 * inc     rax
 * lea     rcx, [rdx+rax*2]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * mov     [rbp+1170h+var_340], rcx
 * inc     rax
 * cmp     word ptr [rcx+rax*2], 0
 * jnz     short loc_1400661CE
 * inc     rax
 * lea     rdx, [rcx+rax*2]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * mov     [rbp+1170h+var_338], rdx
 * inc     rax
 * cmp     word ptr [rdx+rax*2], 0
 * jnz     short loc_1400661ED
 * inc     rax
 * lea     rcx, [rdx+rax*2]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * mov     [rbp+1170h+var_330], rcx
 * inc     rax
 * cmp     word ptr [rcx+rax*2], 0
 * jnz     short loc_14006620C
 * inc     rax
 * lea     rdx, [rcx+rax*2]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * mov     [rbp+1170h+var_328], rdx
 * inc     rax
 * cmp     word ptr [rdx+rax*2], 0
 * jnz     short loc_14006622B
 * inc     rax
 * lea     rcx, [rdx+rax*2]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * mov     [rbp+1170h+var_320], rcx
 * inc     rax
 * cmp     word ptr [rcx+rax*2], 0
 * jnz     short loc_14006624A
 * inc     rax
 * lea     rdx, [rcx+rax*2]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * mov     [rbp+1170h+var_318], rdx
 * cmp     word ptr [rdx+rax*2+2], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066269
 * lea     rcx, [rdi+rdi*2]
 * add     rdx, 2
 * lea     rax, [rdx+rax*2]
 * mov     [rbp+1170h+var_310], rax
 * lea     rdx, __ImageBase
 * movzx   eax, byte ptr [rcx+rdx+0C3860h]
 * mov     rax, [rbp+rax*8+1170h+var_3A0]
 * mov     [rsp+1270h+lpModuleName], rax
 * mov     [rbp+1170h+var_1150], rax
 * movzx   eax, ds:rva byte_1400C3861[rdx+rcx]
 * mov     r8, [rbp+rax*8+1170h+var_3A0]
 * movzx   eax, ds:rva byte_1400C3862[rdx+rcx]
 * mov     [rbp+1170h+var_11E8], r8
 * mov     [rbp+1170h+var_1138], r8
 * mov     rax, [rbp+rax*8+1170h+var_3A0]
 * mov     [rbp+1170h+dwBytes], rax
 * mov     [rbp+1170h+var_11A8], rax
 * mov     ecx, 1C90h
 * call    WlSecureDesktop_midl_user_allocate
 * mov     [rbp+1170h+var_1170], rax
 * test    rax, rax
 * jnz     short loc_1400662F6
 * mov     r13d, 8007000Eh
 * jmp     loc_14006AEEA
 * mov     dword ptr [rbp+1170h+Size], 0FFFFFFFFh
 * lea     r13, [rax+7]
 * mov     r15d, dword ptr [rbp+1170h+Size]
 * lea     rbx, unk_1400CA4E2
 * mov     r12d, r14d
 * mov     r11d, r14d
 * mov     r10d, r14d
 * mov     esi, 392h
 * movzx   eax, byte ptr [rbx-1]
 * movzx   r9d, byte ptr [rbx-2]
 * movzx   r8d, byte ptr [rbx+2]
 * lea     rbx, [rbx+8]
 * shl     r9d, 8
 * or      r9d, eax
 * shl     r8d, 8
 * movzx   eax, byte ptr [rbx-8]
 * shl     r9d, 8
 * or      r9d, eax
 * movzx   eax, byte ptr [rbx-7]
 * shl     r9d, 8
 * or      r9d, eax
 * movzx   eax, byte ptr [rbx-5]
 * or      r8d, eax
 * xor     r10d, r9d
 * movzx   eax, byte ptr [rbx-4]
 * shl     r8d, 8
 * or      r8d, eax
 * movzx   eax, byte ptr [rbx-3]
 * shl     r8d, 8
 * or      r8d, eax
 * xor     r11d, r8d
 * xor     r11d, r10d
 * xor     r11d, 0AC987321h
 * mov     edi, r11d
 * lea     eax, [r11+54969FA2h]
 * rol     r11d, 0Ah
 * rol     eax, 5
 * imul    ecx, eax, 137Fh
 * add     ecx, r11d
 * xor     r10d, ecx
 * lea     eax, [r10+7F1137Fh]
 * ror     eax, 9
 * imul    ecx, eax, 0AB69h
 * mov     eax, r10d
 * rol     eax, 2
 * sub     ecx, eax
 * xor     edi, ecx
 * imul    ecx, edi, 605Eh
 * mov     eax, edi
 * shr     eax, 0Dh
 * sub     ecx, eax
 * sub     ecx, 756C8A2h
 * xor     r10d, ecx
 * mov     eax, r10d
 * xor     eax, 0AB69h
 * rol     eax, 6
 * imul    ecx, eax, 7F1h
 * mov     eax, r10d
 * rol     eax, 2
 * sub     ecx, eax
 * mov     eax, 7F1137Fh
 * xor     edi, ecx
 * mov     ecx, edi
 * xor     ecx, 0AB69605Eh
 * sub     eax, ecx
 * xor     r10d, eax
 * mov     eax, r10d
 * mov     edx, r10d
 * xor     eax, 137Fh
 * ror     edx, 6
 * imul    ecx, eax, 0AB69h
 * xor     edx, ecx
 * xor     edi, edx
 * lea     eax, [rdi+7F1137Fh]
 * ror     eax, 0Fh
 * imul    ecx, eax, 605Eh
 * mov     eax, edi
 * rol     eax, 2
 * add     ecx, eax
 * xor     r10d, ecx
 * lea     eax, [r10+54969FA2h]
 * ror     eax, 0Eh
 * imul    ecx, eax, 7F1h
 * mov     eax, r10d
 * rol     eax, 8
 * sub     ecx, eax
 * xor     edi, ecx
 * mov     eax, edi
 * xor     eax, 0AB69605Eh
 * ror     eax, 0Ch
 * imul    ecx, eax, 137Fh
 * mov     eax, edi
 * ror     eax, 0Ah
 * xor     ecx, eax
 * xor     r10d, ecx
 * mov     eax, r10d
 * xor     eax, 7F1h
 * imul    ecx, eax, 0AB69h
 * mov     eax, r10d
 * shr     eax, 0Ah
 * xor     ecx, eax
 * xor     edi, ecx
 * mov     eax, edi
 * not     eax
 * ror     eax, 5
 * add     eax, 605Eh
 * imul    eax, 7F1h
 * xor     r10d, eax
 * lea     r11d, [r10-7F1h]
 * xor     r11d, edi
 * xor     r11d, 0AB69605Eh
 * mov     eax, r11d
 * xor     eax, 7F1h
 * rol     eax, 2
 * imul    ecx, eax, 137Fh
 * mov     eax, r11d
 * shr     eax, 2
 * add     ecx, eax
 * xor     r10d, ecx
 * lea     eax, [r10-7F1137Fh]
 * ror     eax, 6
 * imul    ecx, eax, 0AB69h
 * mov     eax, r10d
 * rol     eax, 7
 * add     ecx, eax
 * xor     r11d, ecx
 * mov     eax, r11d
 * mov     edx, r11d
 * xor     eax, 137Fh
 * ror     edx, 9
 * imul    ecx, eax, 605Eh
 * add     edx, ecx
 * xor     r10d, edx
 * mov     eax, r10d
 * xor     eax, 0AB69h
 * rol     eax, 5
 * imul    ecx, eax, 7F1h
 * mov     eax, r10d
 * rol     eax, 7
 * add     ecx, eax
 * xor     r11d, ecx
 * mov     edx, r11d
 * xor     edx, r10d
 * xor     edx, 0AC987321h
 * mov     eax, edx
 * ror     eax, 3
 * imul    ecx, eax, 137Fh
 * sub     ecx, 0D0DD417h
 * xor     r11d, ecx
 * lea     eax, [r11-7F1137Fh]
 * ror     eax, 1
 * imul    ecx, eax, 605Eh
 * mov     eax, r11d
 * ror     eax, 6
 * sub     ecx, eax
 * xor     edx, ecx
 * lea     eax, [rdx-54969FA2h]
 * rol     eax, 3
 * imul    ecx, eax, 7F1h
 * mov     eax, edx
 * rol     eax, 0Eh
 * add     ecx, eax
 * xor     r11d, ecx
 * lea     eax, [r11-54969FA2h]
 * rol     eax, 0Fh
 * imul    ecx, eax, 137Fh
 * mov     eax, r11d
 * ror     eax, 0Eh
 * sub     ecx, eax
 * xor     edx, ecx
 * mov     eax, edx
 * lea     r13, [r13+8]
 * xor     eax, 605Eh
 * imul    ecx, eax, 0AB69h
 * mov     eax, edx
 * shr     eax, 3
 * xor     ecx, eax
 * xor     r11d, ecx
 * mov     eax, r11d
 * xor     eax, 7F1137Fh
 * rol     eax, 4
 * imul    r10d, eax, 605Eh
 * mov     eax, r11d
 * xor     r11d, r15d
 * rol     eax, 2
 * mov     r15d, r8d
 * xor     r10d, eax
 * xor     r10d, edx
 * xor     r10d, r12d
 * mov     r12d, r9d
 * mov     [r13-0Ch], r10b
 * mov     [r13-8], r11b
 * ror     r10d, 8
 * mov     [r13-0Dh], r10b
 * ror     r11d, 8
 * mov     [r13-9], r11b
 * ror     r10d, 8
 * mov     [r13-0Eh], r10b
 * ror     r11d, 8
 * mov     [r13-0Ah], r11b
 * ror     r10d, 8
 * ror     r11d, 8
 * mov     [r13-0Fh], r10b
 * mov     [r13-0Bh], r11b
 * ror     r11d, 8
 * ror     r10d, 8
 * sub     rsi, 1
 * jnz     loc_14006631A
 * mov     r12d, [rbp+1170h+var_10C0]
 * mov     rax, r14
 * mov     r15, [rbp+1170h+var_1170]
 * xorps   xmm1, xmm1
 * xorps   xmm2, xmm2
 * mov     rbx, 0C81ECB17B1B54A58h
 * movdqu  xmm0, xmmword ptr [rax+r15]
 * pxor    xmm1, xmm0
 * movdqu  xmm0, xmmword ptr [rax+r15+10h]
 * add     rax, 20h ; ' '
 * pxor    xmm0, xmm2
 * movdqa  xmm2, xmm0
 * cmp     rax, 1C80h
 * jb      short loc_14006661C
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 8
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 4
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 2
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 1
 * pxor    xmm1, xmm0
 * movd    ecx, xmm1
 * cmp     rax, 1C90h
 * jnb     short loc_140066694
 * xor     cl, [rax+r15]
 * inc     rax
 * cmp     rax, 1C90h
 * jb      short loc_140066685
 * movzx   eax, cl
 * cmp     rax, cs:qword_1400CC170
 * jz      short loc_1400666CB
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, r15; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r13d, 0C004D501h
 * jmp     loc_14006AEEA
 * mov     [rbp+1170h+var_EC0], r15
 * mov     eax, 1C90h
 * mov     [rbp+1170h+var_EB8], rax
 * mov     dword ptr [rbp+1170h+Size], r14d
 * test    r15, r15
 * jnz     short loc_1400666EC
 * mov     r15, r14
 * jmp     short loc_1400666F7
 * mov     [rbp+1170h+var_EB8], rax
 * mov     dword ptr [rbp+1170h+Size], r14d
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * lea     rdi, [rbp+1170h+var_410]
 * mov     r8d, 6
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * test    edx, edx
 * jnz     loc_140066AB9
 * mov     [rdi], r15
 * cmp     byte ptr [r15+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066719
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, r15
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066733
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006674C
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066765
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006677E
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066797
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400667B0
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400667C9
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400667E2
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400667FB
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066814
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006682D
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066846
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006685F
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066878
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066891
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400668AA
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400668C3
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400668DC
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400668F5
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006690E
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066927
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066940
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066959
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066972
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006698B
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400669A4
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400669BD
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400669D6
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1400669EF
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_140066A08
 * inc     rax
 * add     rax, rcx
 * cmp     edx, 1Fh
 * jnz     loc_140066DBE
 * mov     [rdi], rax
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_140066A2A
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066A41
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066A5A
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066A73
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_140066A8C
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_140066AA2
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * jmp     loc_140067F22
 * inc     rax
 * cmp     byte ptr [r15+rax], 0
 * jnz     short loc_140066AB9
 * inc     rax
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * add     rax, r15
 * cmp     edx, 1
 * jnz     loc_140066E60
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_140066ADC
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066AF3
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066B0C
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066B25
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066B3E
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066B57
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066B70
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066B89
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066BA2
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066BBB
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066BD4
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066BED
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066C06
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066C1F
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066C38
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066C51
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066C6A
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066C83
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066C9C
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066CB5
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066CCE
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066CE7
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066D00
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066D19
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066D32
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066D4B
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066D64
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066D7D
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_140066D96
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_140066DAC
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_140066DC5
 * inc     rax
 * add     rax, rcx
 * cmp     edx, 20h ; ' '
 * jnz     loc_140067166
 * mov     [rdi], rax
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_140066DE7
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066DFE
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066E17
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066E30
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_140066E49
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * jmp     loc_140067F22
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_140066E60
 * inc     rcx
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 2
 * jnz     loc_1400671EC
 * mov     [rdi], rcx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066E82
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066E9B
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066EB4
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066ECD
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066EE6
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066EFF
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066F18
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066F31
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066F4A
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066F63
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066F7C
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066F95
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066FAE
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066FC7
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066FE0
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140066FF9
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067012
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006702B
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067044
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006705D
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067076
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006708F
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400670A8
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400670C1
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400670DA
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400670F3
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006710C
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067125
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_14006713E
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_140067154
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_14006716D
 * inc     rax
 * add     rax, rcx
 * cmp     edx, 21h ; '!'
 * jnz     loc_1400674F0
 * mov     [rdi], rax
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_14006718F
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400671A6
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1400671BF
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1400671D5
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * jmp     loc_140067F22
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1400671EC
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 3
 * jnz     loc_140067560
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_14006720E
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067225
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006723E
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067257
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067270
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067289
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400672A2
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400672BB
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400672D4
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400672ED
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067306
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006731F
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067338
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067351
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006736A
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067383
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006739C
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400673B5
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400673CE
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400673E7
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067400
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067419
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067432
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006744B
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067464
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006747D
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067496
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400674AF
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1400674C8
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1400674DE
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1400674F7
 * inc     rax
 * add     rax, rcx
 * cmp     edx, 22h ; '"'
 * jnz     loc_140067866
 * mov     [rdi], rax
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_140067519
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067530
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_140067549
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * jmp     loc_140067F22
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_140067560
 * inc     rcx
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 4
 * jnz     loc_1400678BD
 * mov     [rdi], rcx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067582
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006759B
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400675B4
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400675CD
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400675E6
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400675FF
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067618
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067631
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006764A
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067663
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006767C
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067695
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400676AE
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400676C7
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400676E0
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400676F9
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067712
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006772B
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067744
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006775D
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067776
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006778F
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400677A8
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400677C1
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400677DA
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400677F3
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006780C
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067825
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_14006783E
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_140067854
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_14006786D
 * inc     rax
 * add     rax, rcx
 * cmp     edx, 23h ; '#'
 * jnz     loc_140067BC1
 * mov     [rdi], rax
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_14006788F
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * inc     rax
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1400678A6
 * inc     rax
 * add     rax, rdx
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * jmp     loc_140067F22
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1400678BD
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 5
 * jnz     loc_140067BFE
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1400678DF
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400678F6
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006790F
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067928
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067941
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006795A
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067973
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006798C
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400679A5
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400679BE
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400679D7
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400679F0
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067A09
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067A22
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067A3B
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067A54
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067A6D
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067A86
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067A9F
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067AB8
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067AD1
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067AEA
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067B03
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067B1C
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067B35
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067B4E
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067B67
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067B80
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_140067B99
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_140067BAF
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_140067BC8
 * inc     rax
 * add     rax, rcx
 * cmp     edx, 24h ; '$'
 * jnz     loc_140067F04
 * mov     [rdi], rax
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_140067BEA
 * inc     rax
 * add     rax, rcx
 * jmp     loc_140067F22
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_140067BFE
 * inc     rcx
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 6
 * jnz     loc_140067F75
 * mov     [rdi], rcx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067C20
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067C39
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067C52
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067C6B
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067C84
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067C9D
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067CB6
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067CCF
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067CE8
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067D01
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067D1A
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067D33
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067D4C
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067D65
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067D7E
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067D97
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067DB0
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067DC9
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067DE2
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067DFB
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067E14
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067E2D
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067E46
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067E5F
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067E78
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067E91
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067EAA
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067EC3
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_140067EDC
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_140067EF2
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_140067F0B
 * inc     rax
 * add     rax, rcx
 * cmp     edx, 25h ; '%'
 * jnz     short loc_140067F22
 * mov     [rdi], rax
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     byte ptr [rax+rcx+1], 0
 * lea     rcx, [rcx+1]
 * jnz     short loc_140067F29
 * lea     r15, [rcx+1]
 * add     rdi, 8
 * add     r15, rax
 * sub     r8, 1
 * jnz     loc_140066707
 * lea     ecx, [r8+18h]
 * call    WlSecureDesktop_midl_user_allocate
 * lea     rcx, [rbp+1170h+var_EB0]
 * mov     r15, rax
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * test    r15, r15
 * jnz     loc_14006AD93
 * mov     r13d, 8007000Eh
 * jmp     loc_14006AEE3
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_140067F75
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 7
 * jnz     loc_14006827E
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_140067F97
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067FAE
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067FC7
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067FE0
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140067FF9
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068012
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006802B
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068044
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006805D
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068076
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006808F
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400680A8
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400680C1
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400680DA
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400680F3
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006810C
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068125
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006813E
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068157
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068170
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068189
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400681A2
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400681BB
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400681D4
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400681ED
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068206
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006821F
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068238
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_140068251
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_140068267
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * jmp     loc_140067F22
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_14006827E
 * inc     rcx
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 8
 * jnz     loc_140068573
 * mov     [rdi], rcx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400682A0
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400682B9
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400682D2
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400682EB
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068304
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006831D
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068336
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006834F
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068368
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068381
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006839A
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400683B3
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400683CC
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400683E5
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400683FE
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068417
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068430
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068449
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068462
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006847B
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068494
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400684AD
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400684C6
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400684DF
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400684F8
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068511
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006852A
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068543
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_14006855C
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * jmp     loc_140067F22
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_140068573
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 9
 * jnz     loc_14006884A
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_140068595
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400685AC
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400685C5
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400685DE
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400685F7
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068610
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068629
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068642
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006865B
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068674
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006868D
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400686A6
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400686BF
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400686D8
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400686F1
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006870A
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068723
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006873C
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068755
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006876E
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068787
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400687A0
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400687B9
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400687D2
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400687EB
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068804
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_14006881D
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_140068833
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * jmp     loc_140067F22
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_14006884A
 * inc     rcx
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 0Ah
 * jnz     loc_140068B0D
 * mov     [rdi], rcx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006886C
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068885
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006889E
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400688B7
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400688D0
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400688E9
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068902
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006891B
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068934
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006894D
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068966
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006897F
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068998
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400689B1
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400689CA
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400689E3
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400689FC
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068A15
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068A2E
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068A47
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068A60
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068A79
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068A92
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068AAB
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068AC4
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068ADD
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_140068AF6
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * jmp     loc_140067F22
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_140068B0D
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 0Bh
 * jnz     loc_140068DB2
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_140068B2F
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068B46
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068B5F
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068B78
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068B91
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068BAA
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068BC3
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068BDC
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068BF5
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068C0E
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068C27
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068C40
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068C59
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068C72
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068C8B
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068CA4
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068CBD
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068CD6
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068CEF
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068D08
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068D21
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068D3A
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068D53
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068D6C
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_140068D85
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_140068D9B
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * jmp     loc_140067F22
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_140068DB2
 * inc     rcx
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 0Ch
 * jnz     loc_140069043
 * mov     [rdi], rcx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068DD4
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068DED
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068E06
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068E1F
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068E38
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068E51
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068E6A
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068E83
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068E9C
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068EB5
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068ECE
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068EE7
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068F00
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068F19
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068F32
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068F4B
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068F64
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068F7D
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068F96
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068FAF
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068FC8
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068FE1
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140068FFA
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069013
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_14006902C
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * jmp     loc_140067F22
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_140069043
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 0Dh
 * jnz     loc_1400692B6
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_140069065
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006907C
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069095
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400690AE
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400690C7
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400690E0
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400690F9
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069112
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006912B
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069144
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006915D
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069176
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006918F
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400691A8
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400691C1
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400691DA
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400691F3
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006920C
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069225
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006923E
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069257
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069270
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_140069289
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_14006929F
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * jmp     loc_140067F22
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1400692B6
 * inc     rcx
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 0Eh
 * jnz     loc_140069515
 * mov     [rdi], rcx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400692D8
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400692F1
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006930A
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069323
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006933C
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069355
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006936E
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069387
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400693A0
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400693B9
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400693D2
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400693EB
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069404
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006941D
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069436
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006944F
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069468
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069481
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006949A
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400694B3
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400694CC
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400694E5
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1400694FE
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * jmp     loc_140067F22
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_140069515
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 0Fh
 * jnz     loc_140069756
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_140069537
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006954E
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069567
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069580
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069599
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400695B2
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400695CB
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400695E4
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400695FD
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069616
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006962F
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069648
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069661
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006967A
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069693
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400696AC
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400696C5
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400696DE
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400696F7
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069710
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_140069729
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_14006973F
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * jmp     loc_140067F22
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_140069756
 * inc     rcx
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 10h
 * jnz     loc_140069983
 * mov     [rdi], rcx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069778
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069791
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400697AA
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400697C3
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400697DC
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400697F5
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006980E
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069827
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069840
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069859
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069872
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006988B
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400698A4
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400698BD
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400698D6
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400698EF
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069908
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069921
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006993A
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069953
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_14006996C
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * jmp     loc_140067F22
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_140069983
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 11h
 * jnz     loc_140069B92
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1400699A5
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400699BC
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400699D5
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_1400699EE
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069A07
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069A20
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069A39
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069A52
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069A6B
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069A84
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069A9D
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069AB6
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069ACF
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069AE8
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069B01
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069B1A
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069B33
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069B4C
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_140069B65
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_140069B7B
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * jmp     loc_140067F22
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_140069B92
 * inc     rcx
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 12h
 * jnz     loc_140069D8D
 * mov     [rdi], rcx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069BB4
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069BCD
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069BE6
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069BFF
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069C18
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069C31
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069C4A
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069C63
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069C7C
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069C95
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069CAE
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069CC7
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069CE0
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069CF9
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069D12
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069D2B
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069D44
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069D5D
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_140069D76
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * jmp     loc_140067F22
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_140069D8D
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 13h
 * jnz     loc_140069F6A
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_140069DAF
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069DC6
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069DDF
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069DF8
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069E11
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069E2A
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069E43
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069E5C
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069E75
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069E8E
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069EA7
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069EC0
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069ED9
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069EF2
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069F0B
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069F24
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_140069F3D
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_140069F53
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * jmp     loc_140067F22
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_140069F6A
 * inc     rcx
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 14h
 * jnz     loc_14006A133
 * mov     [rdi], rcx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069F8C
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069FA5
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069FBE
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069FD7
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_140069FF0
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A009
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A022
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A03B
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A054
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A06D
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A086
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A09F
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A0B8
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A0D1
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A0EA
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A103
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_14006A11C
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * jmp     loc_140067F22
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_14006A133
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 15h
 * jnz     loc_14006A2DE
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_14006A155
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A16C
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A185
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A19E
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A1B7
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A1D0
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A1E9
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A202
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A21B
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A234
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A24D
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A266
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A27F
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A298
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_14006A2B1
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_14006A2C7
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * jmp     loc_140067F22
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_14006A2DE
 * inc     rcx
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 16h
 * jnz     loc_14006A475
 * mov     [rdi], rcx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A300
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A319
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A332
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A34B
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A364
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A37D
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A396
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A3AF
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A3C8
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A3E1
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A3FA
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A413
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A42C
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A445
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_14006A45E
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * jmp     loc_140067F22
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_14006A475
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 17h
 * jnz     loc_14006A5EE
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_14006A497
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A4AE
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A4C7
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A4E0
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A4F9
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A512
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A52B
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A544
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A55D
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A576
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A58F
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A5A8
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_14006A5C1
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_14006A5D7
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * jmp     loc_140067F22
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_14006A5EE
 * inc     rcx
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 18h
 * jnz     loc_14006A753
 * mov     [rdi], rcx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A610
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A629
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A642
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A65B
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A674
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A68D
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A6A6
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A6BF
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A6D8
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A6F1
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A70A
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A723
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_14006A73C
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * jmp     loc_140067F22
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_14006A753
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 19h
 * jnz     loc_14006A89A
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_14006A775
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A78C
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A7A5
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A7BE
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A7D7
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A7F0
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A809
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A822
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A83B
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A854
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_14006A86D
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_14006A883
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * jmp     loc_140067F22
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_14006A89A
 * inc     rcx
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 1Ah
 * jnz     loc_14006A9CD
 * mov     [rdi], rcx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A8BC
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A8D5
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A8EE
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A907
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A920
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A939
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A952
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A96B
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A984
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006A99D
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_14006A9B6
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * jmp     loc_140067F22
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_14006A9CD
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 1Bh
 * jnz     loc_14006AAE2
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_14006A9EF
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006AA06
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006AA1F
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006AA38
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006AA51
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006AA6A
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006AA83
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006AA9C
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_14006AAB5
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_14006AACB
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * jmp     loc_140067F22
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_14006AAE2
 * inc     rcx
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 1Ch
 * jnz     loc_14006ABE3
 * mov     [rdi], rcx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006AB04
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006AB1D
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006AB36
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006AB4F
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006AB68
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006AB81
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006AB9A
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006ABB3
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_14006ABCC
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * jmp     loc_140067F22
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_14006ABE3
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 1Dh
 * jnz     loc_14006ACC6
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_14006AC05
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006AC1C
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006AC35
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006AC4E
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006AC67
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006AC80
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_14006AC99
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_14006ACAF
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * jmp     loc_140067F22
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_14006ACC6
 * inc     rax
 * add     rax, rcx
 * cmp     edx, 1Eh
 * jnz     loc_140066A01
 * mov     [rdi], rax
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_14006ACE8
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006ACFF
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006AD18
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006AD31
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * cmp     byte ptr [rcx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006AD4A
 * lea     rdx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rdx, rcx
 * cmp     byte ptr [rdx+rax+1], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006AD63
 * lea     rcx, [rax+1]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * add     rcx, rdx
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_14006AD7C
 * mov     edx, dword ptr [rbp+1170h+var_11A0]
 * inc     rax
 * add     rax, rcx
 * jmp     loc_140067F22
 * mov     r9, [rbp+1170h+var_EB8]
 * lea     rcx, [rbp+1170h+var_300]
 * xorps   xmm0, xmm0
 * mov     [rbp+1170h+var_EB0], r15
 * xor     eax, eax
 * mov     dword ptr [rbp+1170h+var_11A0], r14d
 * mov     rdx, r15
 * mov     [rbp+1170h+var_1140], rcx
 * movups  xmmword ptr [r15], xmm0
 * mov     [r15+10h], rax
 * mov     edi, r14d
 * mov     [rbp+1170h+var_1170], rdx
 * mov     [rbp+1170h+var_EB8], r9
 * movzx   r8d, word ptr [rcx]
 * lea     rcx, unk_1400CC218
 * mov     eax, r14d
 * cmp     r8w, [rcx]
 * jz      short loc_14006ADF2
 * inc     eax
 * add     rcx, 2
 * cmp     eax, 6
 * jb      short loc_14006ADDC
 * jmp     loc_14006AEAD
 * mov     rdi, [rbp+rax*8+1170h+var_410]
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     byte ptr [rdi+rcx+1], 0
 * lea     rcx, [rcx+1]
 * jnz     short loc_14006AE01
 * lea     r9d, [rcx+1]
 * mov     r10, 8F85170D18D27270h
 * mov     rax, cs:off_1400DE0C0
 * mov     r8, rdi
 * mov     dword ptr [rsp+1270h+var_1248], r14d
 * xor     edx, edx
 * mov     ecx, 0FDE9h
 * mov     [rsp+1270h+var_1250], r14
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * movsxd  r13, eax
 * test    eax, eax
 * jz      loc_14006AF3D
 * mov     rcx, r13
 * add     rcx, rcx
 * call    WlSecureDesktop_midl_user_allocate
 * mov     rcx, [rbp+1170h+var_1170]
 * mov     [rcx], rax
 * test    rax, rax
 * jz      loc_14006AF35
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     byte ptr [rdi+rcx+1], 0
 * lea     rcx, [rcx+1]
 * jnz     short loc_14006AE68
 * lea     r9d, [rcx+1]
 * mov     r10, 8F85170D18D27270h
 * mov     dword ptr [rsp+1270h+var_1248], r13d
 * mov     r8, rdi
 * mov     [rsp+1270h+var_1250], rax
 * xor     edx, edx
 * mov     rax, cs:off_1400DE0C0
 * mov     ecx, 0FDE9h
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jz      short loc_14006AEFE
 * mov     rdx, [rbp+1170h+var_1170]
 * mov     edi, dword ptr [rbp+1170h+var_11A0]
 * mov     rcx, [rbp+1170h+var_1140]
 * inc     edi
 * add     rcx, 2
 * mov     dword ptr [rbp+1170h+var_11A0], edi
 * add     rdx, 8
 * mov     [rbp+1170h+var_1140], rcx
 * mov     [rbp+1170h+var_1170], rdx
 * cmp     edi, 3
 * jb      loc_14006ADCE
 * mov     eax, dword ptr [rbp+1170h+var_1168]
 * mov     r13d, dword ptr [rbp+1170h+Size]
 * mov     [rbp+1170h+var_860], eax
 * mov     [rbp+1170h+var_ED8], r15
 * mov     [rbp+1170h+var_EB0], r14
 * mov     r15, [rbp+1170h+dwBytes]
 * mov     r8, [rbp+1170h+var_11E8]
 * mov     r9, [rbp+1170h+var_EB8]
 * jmp     loc_14006B023
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     dword ptr [rbp+1170h+Size], eax
 * mov     r13d, eax
 * test    eax, eax
 * jle     short loc_14006AF23
 * movzx   r13d, ax
 * or      r13d, 80070000h
 * mov     dword ptr [rbp+1170h+Size], r13d
 * test    r13d, r13d
 * js      short loc_14006AF6B
 * mov     eax, 80004005h
 * mov     r13d, eax
 * mov     dword ptr [rbp+1170h+Size], eax
 * jmp     short loc_14006AF6B
 * mov     r13d, 8007000Eh
 * jmp     short loc_14006AF67
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     r13d, eax
 * test    eax, eax
 * jle     short loc_14006AF5B
 * movzx   r13d, ax
 * or      r13d, 80070000h
 * test    r13d, r13d
 * mov     eax, 80004005h
 * cmovns  r13d, eax
 * mov     dword ptr [rbp+1170h+Size], r13d
 * mov     rcx, [rbp+1170h+var_1138]
 * mov     rdx, [rbp+1170h+var_11A8]
 * mov     r8, rcx
 * mov     rax, [rbp+1170h+var_1150]
 * mov     r9, [rbp+1170h+var_EB8]
 * mov     [rbp+1170h+dwBytes], rdx
 * mov     [rbp+1170h+var_11E8], rcx
 * mov     [rsp+1270h+lpModuleName], rax
 * test    r15, r15
 * jz      loc_14006B020
 * mov     [rsp+1270h+lpModuleName], rax
 * mov     r13d, 3
 * mov     eax, dword ptr [rbp+1170h+Size]
 * mov     dword ptr [rbp+1170h+Size], eax
 * mov     [rbp+1170h+dwBytes], rdx
 * mov     [rbp+1170h+var_11E8], rcx
 * mov     [rbp+1170h+var_EB8], r9
 * mov     rdi, [r15]
 * test    rdi, rdi
 * jz      short loc_14006B001
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     word ptr [rdi+rcx*2+2], 0
 * lea     rcx, [rcx+1]
 * jnz     short loc_14006AFC6
 * lea     rcx, ds:2[rcx*2]
 * xor     eax, eax
 * rep stosb
 * mov     rdi, [r15]
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rdi; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * add     r15, 8
 * sub     r13, 1
 * jnz     short loc_14006AFB7
 * mov     r13d, dword ptr [rbp+1170h+Size]
 * mov     r15, [rbp+1170h+dwBytes]
 * mov     r8, [rbp+1170h+var_11E8]
 * mov     r9, [rbp+1170h+var_EB8]
 * jmp     short loc_14006B023
 * mov     r15, rdx
 * mov     rdi, [rbp+1170h+var_EC0]
 * mov     [rbp+1170h+dwBytes], r15
 * mov     [rbp+1170h+var_11E8], r8
 * test    rdi, rdi
 * jz      short loc_14006B03E
 * xor     eax, eax
 * mov     rcx, r9
 * rep stosb
 * mov     rdi, [rsp+1270h+lpModuleName]
 * lea     rcx, [rbp+1170h+var_EB0]
 * mov     [rsp+1270h+lpModuleName], rdi
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * lea     rcx, [rbp+1170h+var_EC0]
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * lea     rcx, [rbp+1170h+var_EC8]
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * test    r13d, r13d
 * js      loc_14006BD45
 * cmp     [rbp+1170h+var_ED8], 0
 * mov     rcx, [rbp+1170h+var_11E8]
 * jnz     short loc_14006B088
 * mov     rax, r14
 * jmp     short loc_14006B09C
 * mov     rax, [rbp+1170h+var_ED8]
 * mov     [rbp+1170h+dwBytes], r15
 * mov     [rbp+1170h+var_11E8], rcx
 * mov     [rsp+1270h+lpModuleName], rdi
 * mov     rax, [rax]
 * mov     [rbp+1170h+var_858], rax
 * jnz     short loc_14006B0AD
 * mov     rax, r14
 * jmp     short loc_14006B0C1
 * mov     rax, [rbp+1170h+var_ED8]
 * mov     [rbp+1170h+dwBytes], r15
 * mov     [rbp+1170h+var_11E8], rcx
 * mov     [rsp+1270h+lpModuleName], rdi
 * mov     rax, [rax+8]
 * mov     [rbp+1170h+var_850], rax
 * jnz     short loc_14006B0D3
 * mov     rax, r14
 * jmp     short loc_14006B0E7
 * mov     rax, [rbp+1170h+var_ED8]
 * mov     [rbp+1170h+dwBytes], r15
 * mov     [rbp+1170h+var_11E8], rcx
 * mov     [rsp+1270h+lpModuleName], rdi
 * mov     rax, [rax+10h]
 * xorps   xmm0, xmm0
 * mov     [rbp+1170h+var_848], rax
 * mov     eax, 10h
 * movups  [rbp+1170h+var_CC0], xmm0
 * mov     dword ptr [rbp+1170h+var_CC0], eax
 * mov     r10, 0ADB51E5154D11B70h
 * lea     ecx, [rax+32h]
 * xor     r9d, r9d
 * mov     rax, cs:off_1400DE168
 * lea     r8, [rbp+1170h+var_CC0]
 * xor     edx, edx
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jnz     short loc_14006B167
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     r13d, eax
 * test    eax, eax
 * jle     short loc_14006B14F
 * movzx   r13d, ax
 * or      r13d, 80070000h
 * test    r13d, r13d
 * mov     [rbp+1170h+var_85C], r14d
 * mov     eax, 80004005h
 * cmovns  r13d, eax
 * jmp     loc_14006BD45
 * mov     eax, dword ptr [rbp+1170h+var_CC0+4]
 * and     eax, 1
 * mov     [rbp+1170h+var_85C], eax
 * mov     r13d, [rbp+1170h+var_11D8]
 * mov     eax, 2Ah ; '*'
 * mov     ecx, r13d
 * mov     dword ptr [rbp+1170h+var_11A0], eax
 * sub     ecx, 1
 * jz      short loc_14006B1AE
 * sub     ecx, 1
 * jz      short loc_14006B19E
 * cmp     ecx, 1
 * jnz     short loc_14006B1B8
 * mov     eax, 0E1h
 * mov     dword ptr [rbp+1170h+var_1178], eax
 * jmp     short loc_14006B1B5
 * mov     dword ptr [rbp+1170h+ullAddend], 0Fh
 * mov     dword ptr [rbp+1170h+var_1178], 0Bh
 * jmp     short loc_14006B1B8
 * mov     dword ptr [rbp+1170h+var_1178], 0Bh
 * mov     dword ptr [rbp+1170h+ullAddend], eax
 * mov     edi, 60h ; '`'
 * lea     rcx, [rbp+1170h+var_4F0]; void *
 * xor     edx, edx; Val
 * mov     dword ptr [rbp+1170h+var_1168], edi
 * lea     r8d, [rdi+7Ch]; Size
 * call    memset_0
 * mov     eax, 0DCh
 * mov     [rbp+1170h+var_4AC], ax
 * mov     r10, 0D1659E5312D9A870h
 * mov     rax, cs:off_1400DE0E0
 * lea     r8, [rbp+1170h+var_4F0]
 * mov     edx, 0FFFFFFFFh
 * xor     ecx, ecx
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jz      short loc_14006B242
 * mov     eax, [rbp+1170h+var_444]
 * movzx   edi, [rbp+1170h+var_44A]
 * mov     dword ptr [rbp+1170h+var_CD0+8], eax
 * cmp     edi, 60h ; '`'
 * mov     eax, [rbp+1170h+var_440]
 * mov     dword ptr [rbp+1170h+var_CD0+0Ch], eax
 * mov     eax, 60h ; '`'
 * cmovb   edi, eax
 * mov     dword ptr [rbp+1170h+var_CD0+4], r14d
 * mov     dword ptr [rbp+1170h+var_1168], edi
 * mov     dword ptr [rbp+1170h+var_CD0], r14d
 * cmp     r13d, 1
 * lea     rcx, [rbp+1170h+var_610]; void *
 * cmovz   r15, [rsp+1270h+lpModuleName]
 * xor     edx, edx; Val
 * lea     r8d, [rdx+5Ch]; Size
 * call    memset_0
 * mov     dword ptr [rbp+1170h+Size], r14d
 * mov     r10, 9B61A6A01AD19370h
 * mov     rax, cs:off_1400DE0F8
 * xor     edx, edx
 * xor     ecx, ecx
 * mov     r8d, 403h
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r13, rax
 * test    rax, rax
 * jnz     short loc_14006B2BD
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     r13d, eax
 * test    eax, eax
 * jle     short loc_14006B2A9
 * movzx   r13d, ax
 * or      r13d, 80070000h
 * test    r13d, r13d
 * js      loc_14006BD45
 * mov     r13d, 80004005h
 * jmp     loc_14006BD45
 * mov     r10, 0B354A64F56D8B370h
 * mov     ecx, dword ptr [rbp+1170h+ullAddend]
 * mov     r8d, 48h ; 'H'
 * mov     rax, cs:off_1400DE0B8
 * mov     edx, edi
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r8, r15; unsigned __int16 *
 * mov     [rbp+1170h+var_600], 190h
 * neg     eax
 * mov     [rbp+1170h+var_5F6], 5
 * mov     edx, 20h ; ' '; unsigned __int64
 * mov     [rbp+1170h+var_610], eax
 * lea     rcx, [rbp+1170h+var_5F4]; unsigned __int16 *
 * call    ?StringCchCopyW@@YAJPEAG_KPEBG@Z; StringCchCopyW(ushort *,unsigned __int64,ushort const *)
 * mov     r10, 0FAB916F870535070h
 * mov     rax, cs:off_1400DE020
 * lea     rcx, [rbp+1170h+var_610]
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    rax, rax
 * jnz     short loc_14006B35B
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     dword ptr [rbp+1170h+Size], eax
 * test    eax, eax
 * jle     short loc_14006B34F
 * movzx   eax, ax
 * or      eax, 80070000h
 * mov     dword ptr [rbp+1170h+Size], eax
 * test    eax, eax
 * js      short loc_14006B362
 * mov     eax, 80004005h
 * mov     dword ptr [rbp+1170h+Size], eax
 * jmp     short loc_14006B362
 * mov     [rbp+1170h+var_840], rax
 * mov     r10, 0B7B1B729165E9270h
 * mov     rax, cs:off_1400DE160
 * mov     rdx, r13
 * xor     ecx, ecx
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r13d, dword ptr [rbp+1170h+Size]
 * test    r13d, r13d
 * js      loc_14006BD45
 * mov     rax, [rbp+1170h+dwBytes]
 * lea     rcx, [rbp+1170h+var_5B0]; void *
 * cmp     [rbp+1170h+var_11D8], 1
 * cmovz   rax, [rsp+1270h+lpModuleName]
 * xor     edx, edx; Val
 * mov     [rbp+1170h+dwBytes], rax
 * lea     r8d, [rdx+5Ch]; Size
 * call    memset_0
 * mov     r13d, r14d
 * mov     r10, 9B61A6A01AD19370h
 * mov     rax, cs:off_1400DE0F8
 * xor     edx, edx
 * xor     ecx, ecx
 * mov     r8d, 403h
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r15, rax
 * test    rax, rax
 * jnz     short loc_14006B40D
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     r13d, eax
 * test    eax, eax
 * jle     short loc_14006B3F9
 * movzx   r13d, ax
 * or      r13d, 80070000h
 * test    r13d, r13d
 * js      loc_14006BD45
 * mov     r13d, 80004005h
 * jmp     loc_14006BD45
 * mov     r10, 0B354A64F56D8B370h
 * mov     ecx, dword ptr [rbp+1170h+var_1178]
 * mov     r8d, 48h ; 'H'
 * mov     rax, cs:off_1400DE0B8
 * mov     edx, edi
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r8, [rbp+1170h+dwBytes]; unsigned __int16 *
 * lea     rcx, [rbp+1170h+var_594]; unsigned __int16 *
 * neg     eax
 * mov     [rbp+1170h+var_5A0], 190h
 * mov     edx, 20h ; ' '; unsigned __int64
 * mov     [rbp+1170h+var_5B0], eax
 * mov     [rbp+1170h+var_596], 5
 * call    ?StringCchCopyW@@YAJPEAG_KPEBG@Z; StringCchCopyW(ushort *,unsigned __int64,ushort const *)
 * mov     r10, 0FAB916F870535070h
 * mov     rax, cs:off_1400DE020
 * lea     rcx, [rbp+1170h+var_5B0]
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    rax, rax
 * jnz     short loc_14006B4AB
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     r13d, eax
 * test    eax, eax
 * jle     short loc_14006B49E
 * movzx   r13d, ax
 * or      r13d, 80070000h
 * test    r13d, r13d
 * js      short loc_14006B4B2
 * mov     r13d, 80004005h
 * jmp     short loc_14006B4B2
 * mov     [rbp+1170h+var_838], rax
 * mov     r10, 0B7B1B729165E9270h
 * mov     rax, cs:off_1400DE160
 * mov     rdx, r15
 * xor     ecx, ecx
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    r13d, r13d
 * js      loc_14006BD45
 * mov     edi, [rbp+1170h+var_11D8]
 * mov     r15d, r14d
 * mov     ecx, edi
 * mov     edx, r14d
 * sub     ecx, 1
 * jz      short loc_14006B4F1
 * sub     ecx, 1
 * jz      short loc_14006B52B
 * cmp     ecx, 1
 * jnz     short loc_14006B4FE
 * mov     r15d, dword ptr [rbp+1170h+var_CD0+8]
 * mov     edx, dword ptr [rbp+1170h+var_CD0+0Ch]
 * mov     dword ptr [rbp+1170h+var_7C0+8], r15d
 * mov     dword ptr [rbp+1170h+var_7C0+0Ch], edx
 * mov     ecx, edi
 * sub     ecx, 1
 * jz      short loc_14006B557
 * sub     ecx, 1
 * jz      short loc_14006B54A
 * cmp     ecx, 1
 * jz      short loc_14006B54A
 * mov     eax, [rbp+1170h+var_1128]
 * mov     r13d, [rbp+1170h+var_1128]
 * mov     dword ptr [rbp+1170h+var_11A0], eax
 * mov     eax, dword ptr [rbp+1170h+ullAddend]
 * jmp     short loc_14006B569
 * mov     eax, dword ptr [rbp+1170h+var_CD0+8]
 * cdq
 * mov     dword ptr [rbp+1170h+var_7C0+0Ch], r14d
 * and     edx, 3
 * add     eax, edx
 * sar     eax, 2
 * mov     r15d, eax
 * mov     dword ptr [rbp+1170h+var_7C0+8], eax
 * mov     eax, r14d
 * mov     dword ptr [rbp+1170h+var_11A0], r14d
 * mov     dword ptr [rbp+1170h+var_1178], r14d
 * jmp     short loc_14006B563
 * mov     eax, 96h
 * mov     dword ptr [rbp+1170h+var_1178], 20h ; ' '
 * mov     r13d, r14d
 * mov     dword ptr [rbp+1170h+ullAddend], eax
 * mov     rdi, [rbp+1170h+var_858]
 * sub     r15d, eax
 * sub     r15d, r13d
 * mov     dword ptr [rbp+1170h+Size], r14d
 * mov     dword ptr [rbp+1170h+var_814+8], r15d
 * mov     dword ptr [rbp+1170h+var_824+8], r15d
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, [rbp+1170h+var_840]
 * mov     rcx, [rbp+1170h+var_1160]
 * mov     rax, cs:off_1400DE078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rsp+1270h+lpModuleName], rax
 * mov     r10, 0FA2817DF7AD26370h
 * mov     rcx, [rbp+1170h+var_1160]
 * lea     r9, [rbp+1170h+var_824]
 * mov     rax, cs:off_1400DE0D8
 * mov     r8d, 0FFFFFFFFh
 * mov     [rsp+1270h+var_1248], r14
 * mov     rdx, rdi
 * mov     dword ptr [rsp+1270h+var_1250], 0C50h
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * mov     edi, r14d
 * mov     eax, 80004005h
 * cmovz   edi, eax
 * mov     dword ptr [rbp+1170h+Size], edi
 * mov     rax, [rsp+1270h+lpModuleName]
 * test    rax, rax
 * jz      short loc_14006B61F
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rcx, [rbp+1170h+var_1160]
 * mov     rdx, rax
 * mov     rax, cs:off_1400DE078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    edi, edi
 * js      loc_14006BD41
 * mov     rdi, [rbp+1170h+var_850]
 * mov     dword ptr [rbp+1170h+Size], r14d
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, [rbp+1170h+var_838]
 * mov     rcx, [rbp+1170h+var_1160]
 * mov     rax, cs:off_1400DE078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rsp+1270h+lpModuleName], rax
 * mov     r10, 0FA2817DF7AD26370h
 * mov     rcx, [rbp+1170h+var_1160]
 * lea     r9, [rbp+1170h+var_814]
 * mov     rax, cs:off_1400DE0D8
 * mov     r8d, 0FFFFFFFFh
 * mov     [rsp+1270h+var_1248], r14
 * mov     rdx, rdi
 * mov     dword ptr [rsp+1270h+var_1250], 0C50h
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * mov     edi, r14d
 * mov     eax, 80004005h
 * cmovz   edi, eax
 * mov     dword ptr [rbp+1170h+Size], edi
 * mov     rax, [rsp+1270h+lpModuleName]
 * test    rax, rax
 * jz      short loc_14006B6C9
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rcx, [rbp+1170h+var_1160]
 * mov     rdx, rax
 * mov     rax, cs:off_1400DE078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    edi, edi
 * js      loc_14006BD41
 * mov     eax, [rbp+1170h+var_11D8]
 * mov     ecx, dword ptr [rbp+1170h+var_824+8]
 * add     eax, 0FFFFFFFEh
 * cmp     eax, 1
 * ja      short loc_14006B6F0
 * mov     r15d, dword ptr [rbp+1170h+var_814+8]
 * cmp     ecx, r15d
 * cmovg   r15d, ecx
 * cmp     [rbp+1170h+var_860], 0
 * jz      short loc_14006B759
 * mov     edx, r13d
 * sub     edx, ecx
 * add     edx, r15d
 * mov     r10, 0EF788E6016D10870h
 * mov     r8d, dword ptr [rbp+1170h+var_11A0]
 * lea     rcx, [rbp+1170h+var_824]
 * mov     rax, cs:off_1400DE150
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * sub     r13d, dword ptr [rbp+1170h+var_814+8]
 * mov     r8d, dword ptr [rbp+1170h+var_1178]
 * add     r8d, dword ptr [rbp+1170h+var_824+0Ch]
 * lea     edx, [r15+r13]
 * mov     r10, 0EF788E6016D10870h
 * mov     rax, cs:off_1400DE150
 * lea     rcx, [rbp+1170h+var_814]
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * jmp     short loc_14006B7AA
 * mov     r10, 0EF788E6016D10870h
 * mov     r8d, dword ptr [rbp+1170h+var_11A0]
 * lea     rcx, [rbp+1170h+var_824]
 * mov     edx, dword ptr [rbp+1170h+ullAddend]
 * mov     rax, cs:off_1400DE150
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r8d, dword ptr [rbp+1170h+var_1178]
 * add     r8d, dword ptr [rbp+1170h+var_824+0Ch]
 * mov     r10, 0EF788E6016D10870h
 * mov     edx, dword ptr [rbp+1170h+ullAddend]
 * lea     rcx, [rbp+1170h+var_814]
 * mov     rax, cs:off_1400DE150
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     ecx, [rbp+1170h+var_11D8]
 * lea     eax, [rcx-2]
 * cmp     eax, 1
 * jbe     loc_14006BB17
 * cmp     ecx, 1
 * jnz     loc_14006BB08
 * lea     r8d, [rcx+5Bh]; Size
 * mov     [rbp+1170h+var_828], 0FFFFFFh
 * lea     rcx, [rbp+1170h+var_550]; void *
 * xor     edx, edx; Val
 * call    memset_0
 * mov     dword ptr [rbp+1170h+Size], r14d
 * mov     r10, 9B61A6A01AD19370h
 * mov     rax, cs:off_1400DE0F8
 * xor     edx, edx
 * xor     ecx, ecx
 * mov     r8d, 403h
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rdi, rax
 * test    rax, rax
 * jnz     short loc_14006B83C
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     dword ptr [rbp+1170h+Size], eax
 * test    eax, eax
 * jle     short loc_14006B82B
 * movzx   eax, ax
 * or      eax, 80070000h
 * mov     dword ptr [rbp+1170h+Size], eax
 * test    eax, eax
 * js      loc_14006B909
 * mov     r13d, 80004005h
 * jmp     loc_14006BD45
 * mov     r10, 0B354A64F56D8B370h
 * mov     r13d, dword ptr [rbp+1170h+var_1168]
 * mov     r8d, 48h ; 'H'
 * mov     rax, cs:off_1400DE0B8
 * mov     edx, r13d
 * lea     ecx, [r8-3Dh]
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r8, [rbp+1170h+var_11E8]; unsigned __int16 *
 * lea     rcx, [rbp+1170h+var_534]; unsigned __int16 *
 * neg     eax
 * mov     [rbp+1170h+var_540], 190h
 * mov     edx, 20h ; ' '; unsigned __int64
 * mov     [rbp+1170h+var_550], eax
 * mov     [rbp+1170h+var_536], 5
 * call    ?StringCchCopyW@@YAJPEAG_KPEBG@Z; StringCchCopyW(ushort *,unsigned __int64,ushort const *)
 * mov     r10, 0FAB916F870535070h
 * mov     rax, cs:off_1400DE020
 * lea     rcx, [rbp+1170h+var_550]
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    rax, rax
 * jnz     short loc_14006B8E1
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     dword ptr [rbp+1170h+Size], eax
 * test    eax, eax
 * jle     short loc_14006B8D5
 * movzx   eax, ax
 * or      eax, 80070000h
 * mov     dword ptr [rbp+1170h+Size], eax
 * test    eax, eax
 * js      short loc_14006B8E8
 * mov     eax, 80004005h
 * mov     dword ptr [rbp+1170h+Size], eax
 * jmp     short loc_14006B8E8
 * mov     [rbp+1170h+var_830], rax
 * mov     r10, 0B7B1B729165E9270h
 * mov     rax, cs:off_1400DE160
 * mov     rdx, rdi
 * xor     ecx, ecx
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     eax, dword ptr [rbp+1170h+Size]
 * jmp     short loc_14006B90D
 * mov     r13d, dword ptr [rbp+1170h+var_1168]
 * test    eax, eax
 * js      loc_14006BD41
 * mov     rdi, [rbp+1170h+var_848]
 * mov     [rbp+1170h+var_7FC], r15d
 * mov     dword ptr [rbp+1170h+Size], r14d
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, [rbp+1170h+var_830]
 * mov     rcx, [rbp+1170h+var_1160]
 * mov     rax, cs:off_1400DE078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r15, rax
 * mov     r10, 0FA2817DF7AD26370h
 * mov     rcx, [rbp+1170h+var_1160]
 * lea     r9, [rbp+1170h+var_804]
 * mov     rax, cs:off_1400DE0D8
 * mov     r8d, 0FFFFFFFFh
 * mov     [rsp+1270h+var_1248], r14
 * mov     rdx, rdi
 * mov     dword ptr [rsp+1270h+var_1250], 460h
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * mov     edi, r14d
 * mov     eax, 80004005h
 * cmovz   edi, eax
 * mov     dword ptr [rbp+1170h+Size], edi
 * test    r15, r15
 * jz      short loc_14006B9B7
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rcx, [rbp+1170h+var_1160]
 * mov     rdx, r15
 * mov     rax, cs:off_1400DE078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    edi, edi
 * js      loc_14006BD41
 * mov     eax, [rbp+1170h+var_7FC]
 * mov     ecx, 5Ah ; 'Z'
 * add     eax, 18h
 * cmp     eax, ecx
 * cmovl   eax, ecx
 * mov     [rbp+1170h+var_7FC], eax
 * mov     eax, 20h ; ' '
 * mov     [rbp+1170h+var_7F8], eax
 * mov     r10, 0B354A64F56D8B370h
 * mov     ecx, [rbp+1170h+var_804]
 * mov     edi, 60h ; '`'
 * mov     rax, cs:off_1400DE0B8
 * mov     r8d, edi
 * mov     edx, r13d
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+1170h+var_804], eax
 * mov     r10, 0B354A64F56D8B370h
 * mov     ecx, [rbp+1170h+var_800]
 * mov     r8d, edi
 * mov     rax, cs:off_1400DE0B8
 * mov     edx, r13d
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+1170h+var_800], eax
 * mov     r10, 0B354A64F56D8B370h
 * mov     ecx, [rbp+1170h+var_7FC]
 * mov     r8d, edi
 * mov     rax, cs:off_1400DE0B8
 * mov     edx, r13d
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+1170h+var_7FC], eax
 * mov     r10, 0B354A64F56D8B370h
 * mov     ecx, [rbp+1170h+var_7F8]
 * mov     r8d, edi
 * mov     rax, cs:off_1400DE0B8
 * mov     edx, r13d
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r8d, dword ptr [rbp+1170h+var_814+0Ch]
 * add     r8d, 24h ; '$'
 * mov     [rbp+1170h+var_7F8], eax
 * cmp     [rbp+1170h+var_860], 0
 * jz      short loc_14006BAB5
 * mov     edx, dword ptr [rbp+1170h+var_824]
 * cmp     edx, dword ptr [rbp+1170h+var_814]
 * cmovge  edx, dword ptr [rbp+1170h+var_814]
 * jmp     short loc_14006BAD4
 * mov     edx, dword ptr [rbp+1170h+var_824+8]
 * cmp     edx, dword ptr [rbp+1170h+var_814+8]
 * cmovle  edx, dword ptr [rbp+1170h+var_814+8]
 * sub     edx, [rbp+1170h+var_7FC]
 * add     edx, [rbp+1170h+var_804]
 * mov     r10, 0EF788E6016D10870h
 * mov     rax, cs:off_1400DE150
 * lea     rcx, [rbp+1170h+var_804]
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     dword ptr [rbp+1170h+var_7C0], r14d
 * mov     dword ptr [rbp+1170h+var_7C0+4], r14d
 * mov     r13d, r14d
 * jmp     loc_14006BD45
 * mov     edi, dword ptr [rbp+1170h+var_7C0+0Ch]
 * mov     r15d, dword ptr [rbp+1170h+var_7C0+8]
 * jmp     short loc_14006BB34
 * mov     edi, dword ptr [rbp+1170h+var_814+0Ch]
 * mov     dword ptr [rbp+1170h+var_7C0+0Ch], edi
 * mov     dword ptr [rbp+1170h+var_7C0+8], r15d
 * mov     [rbp+1170h+var_828], 0FFA8A8A8h
 * mov     r13d, [rbp+1170h+var_860]
 * sub     ecx, 1
 * jz      short loc_14006BAF2
 * sub     ecx, 1
 * jz      loc_14006BC28
 * cmp     ecx, 1
 * jnz     short loc_14006BB00
 * xorps   xmm0, xmm0
 * xor     eax, eax
 * movups  [rbp+1170h+var_750], xmm0
 * mov     [rbp+1170h+var_730], rax
 * movups  [rbp+1170h+var_740], xmm0
 * mov     r10, 95359F2D7EDC9A70h
 * mov     rax, cs:off_1400DE148
 * mov     edx, ecx
 * xor     ecx, ecx
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     dword ptr [rbp+1170h+var_750], 28h ; '('
 * mov     r10, 93FC1EBD305E9370h
 * mov     rcx, rax
 * lea     rdx, [rbp+1170h+var_750]
 * mov     rax, cs:off_1400DE108
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jz      loc_14006BB00
 * mov     r10, 8CE4AE9652DDAB70h
 * mov     rax, cs:off_1400DE140
 * lea     rdx, [rbp+1170h+var_740+4]
 * xor     ecx, ecx
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 8CE4AE9652DDAB70h
 * mov     rax, cs:off_1400DE140
 * lea     rdx, [rbp+1170h+var_740+0Ch]
 * xor     ecx, ecx
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     eax, dword ptr [rbp+1170h+var_740+0Ch]
 * sub     eax, r15d
 * imul    ecx, eax, 32h ; '2'
 * mov     eax, 51EB851Fh
 * imul    ecx
 * sar     edx, 5
 * mov     ecx, edx
 * shr     ecx, 1Fh
 * add     edx, ecx
 * mov     rcx, qword ptr [rbp+1170h+var_740+0Ch]
 * shr     rcx, 20h
 * sub     ecx, edi
 * imul    ecx, 32h ; '2'
 * jmp     loc_14006BD1F
 * xorps   xmm0, xmm0
 * xor     eax, eax
 * movups  [rbp+1170h+var_728], xmm0
 * mov     [rbp+1170h+var_708], rax
 * movups  [rbp+1170h+var_718], xmm0
 * mov     r10, 95359F2D7EDC9A70h
 * lea     edx, [rax+1]
 * xor     ecx, ecx
 * mov     rax, cs:off_1400DE148
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     dword ptr [rbp+1170h+var_728], 28h ; '('
 * mov     r10, 93FC1EBD305E9370h
 * mov     rcx, rax
 * lea     rdx, [rbp+1170h+var_728]
 * mov     rax, cs:off_1400DE108
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jz      loc_14006BB00
 * mov     r10, 8CE4AE9652DDAB70h
 * mov     rax, cs:off_1400DE140
 * lea     rdx, [rbp+1170h+var_718+4]
 * xor     ecx, ecx
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 8CE4AE9652DDAB70h
 * mov     rax, cs:off_1400DE140
 * lea     rdx, [rbp+1170h+var_718+0Ch]
 * xor     ecx, ecx
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     eax, dword ptr [rbp+1170h+var_718+0Ch]
 * test    r13d, r13d
 * jz      short loc_14006BCF8
 * lea     ecx, [rax+rax*4]
 * mov     eax, 51EB851Fh
 * imul    ecx
 * sar     edx, 5
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * add     edx, dword ptr [rbp+1170h+var_718+4]
 * jmp     short loc_14006BD0F
 * sub     eax, r15d
 * imul    ecx, eax, 5Fh ; '_'
 * mov     eax, 51EB851Fh
 * imul    ecx
 * sar     edx, 5
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * mov     rax, qword ptr [rbp+1170h+var_718+0Ch]
 * shr     rax, 20h
 * sub     eax, edi
 * imul    ecx, eax, 5Fh ; '_'
 * mov     dword ptr [rbp+1170h+var_7C0], edx
 * mov     eax, 51EB851Fh
 * imul    ecx
 * sar     edx, 5
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * mov     dword ptr [rbp+1170h+var_7C0+4], edx
 * jmp     loc_14006BB00
 * mov     r13d, dword ptr [rbp+1170h+Size]
 * mov     r10, 0B7B1B729165E9270h
 * mov     rdx, [rbp+1170h+var_1160]
 * xor     ecx, ecx
 * mov     rax, cs:off_1400DE160
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r15d, 1
 * xor     eax, eax
 * lock cmpxchg cs:dword_1400E41E0, r15d
 * jnz     short loc_14006BD68
 * mov     eax, cs:dword_1400E35C8
 * test    eax, eax
 * jle     loc_14006C052
 * sub     eax, r15d
 * mov     cs:dword_1400E35C8, eax
 * jnz     loc_14006C052
 * lea     rdi, unk_1400E3BE0
 * mov     r15d, 4
 * mov     rcx, [rdi]; hLibModule
 * test    rcx, rcx
 * jz      short loc_14006BDB3
 * call    cs:__imp_FreeLibrary
 * nop     dword ptr [rax+rax+00h]
 * add     rdi, 18h
 * sub     r15, 1
 * jnz     short loc_14006BD9F
 * xor     edx, edx; Val
 * lea     r8d, [r15+60h]; Size
 * lea     rcx, unk_1400E3BE0; void *
 * call    memset_0
 * lea     rax, sub_1400A57B0
 * mov     cs:qword_1400DE0D0, r14
 * mov     cs:off_1400DE000, rax
 * lea     rax, sub_1400A57E0
 * mov     cs:off_1400DE008, rax
 * lea     rax, sub_1400A5810
 * mov     cs:off_1400DE010, rax
 * lea     rax, sub_1400A5840
 * mov     cs:off_1400DE018, rax
 * lea     rax, sub_1400A5870
 * mov     cs:off_1400DE020, rax
 * lea     rax, sub_1400A58A0
 * mov     cs:off_1400DE028, rax
 * lea     rax, sub_1400A58D0
 * mov     cs:off_1400DE030, rax
 * lea     rax, sub_1400A5900
 * mov     cs:off_1400DE038, rax
 * lea     rax, sub_140040300
 * mov     cs:off_1400DE040, rax
 * lea     rax, sub_140040310
 * mov     cs:off_1400DE048, rax
 * lea     rax, sub_1400A5990
 * mov     cs:off_1400DE050, rax
 * lea     rax, sub_1400A5A20
 * mov     cs:off_1400DE058, rax
 * lea     rax, sub_1400A5A80
 * mov     cs:off_1400DE060, rax
 * lea     rax, sub_1400A5AE0
 * mov     cs:off_1400DE068, rax
 * lea     rax, sub_1400A5B40
 * mov     cs:off_1400DE070, rax
 * lea     rax, sub_1400A5DD0
 * mov     cs:off_1400DE078, rax
 * lea     rax, sub_140040380
 * mov     cs:off_1400DE080, rax
 * lea     rax, sub_1400A5E00
 * mov     cs:off_1400DE088, rax
 * lea     rax, sub_1400A5AB0
 * mov     cs:off_1400DE090, rax
 * lea     rax, sub_1400A5C00
 * mov     cs:off_1400DE098, rax
 * lea     rax, sub_1400A5C60
 * mov     cs:off_1400DE0A0, rax
 * lea     rax, sub_1400A5CC0
 * mov     cs:off_1400DE0A8, rax
 * lea     rax, sub_1400A5CF0
 * mov     cs:off_1400DE0B0, rax
 * lea     rax, sub_140040350
 * mov     cs:off_1400DE0B8, rax
 * lea     rax, sub_1400A5D20
 * mov     cs:off_1400DE0C0, rax
 * lea     rax, sub_1400A5E30
 * mov     cs:off_1400DE0C8, rax
 * lea     rax, sub_1400402F0
 * mov     cs:off_1400DE0D8, rax
 * lea     rax, sub_1400A5930
 * mov     cs:off_1400DE0E0, rax
 * lea     rax, sub_1400A5960
 * mov     cs:off_1400DE0E8, rax
 * lea     rax, sub_1400A59C0
 * mov     cs:off_1400DE0F0, rax
 * lea     rax, sub_1400A59F0
 * mov     cs:off_1400DE0F8, rax
 * lea     rax, sub_1400A5A50
 * mov     cs:off_1400DE100, rax
 * lea     rax, sub_140040320
 * mov     cs:off_1400DE108, rax
 * lea     rax, sub_1400A5B10
 * mov     cs:off_1400DE110, rax
 * lea     rax, sub_1400A5B70
 * mov     cs:off_1400DE118, rax
 * lea     rax, sub_1400A5BA0
 * mov     cs:off_1400DE120, rax
 * lea     rax, sub_1400A5BD0
 * mov     cs:off_1400DE128, rax
 * lea     rax, sub_1400A5C30
 * mov     cs:off_1400DE130, rax
 * lea     rax, sub_1400A5C90
 * mov     r15d, 1
 * mov     cs:off_1400DE138, rax
 * lea     rax, sub_140040330
 * mov     cs:off_1400DE140, rax
 * lea     rax, sub_140040340
 * mov     cs:off_1400DE148, rax
 * lea     rax, sub_140040360
 * mov     cs:off_1400DE150, rax
 * lea     rax, sub_140040370
 * mov     cs:off_1400DE158, rax
 * lea     rax, sub_1400A5D50
 * mov     cs:off_1400DE160, rax
 * lea     rax, sub_1400A5E60
 * mov     cs:off_1400DE168, rax
 * mov     eax, r14d
 * lea     rcx, [rbp+1170h+var_ED8]
 * xchg    eax, cs:dword_1400E41E0
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * test    r13d, r13d
 * js      loc_14006DD66
 * mov     rdi, qword ptr [rbp+1170h+var_7C0]
 * lea     rcx, [rbp+1170h+var_BE0]; void *
 * xor     edx, edx; Val
 * mov     [rbp+1170h+var_E98], rdi
 * lea     r8d, [rdx+68h]; Size
 * call    memset_0
 * mov     r13d, r15d
 * mov     r10, 0EA2596A652D04370h
 * mov     rcx, [rsp+1270h+var_1210]
 * mov     edx, 7
 * mov     rax, cs:off_1400DE050
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    rax, rax
 * jz      loc_14006C297
 * mov     r10, 0EEC037B63C533370h
 * mov     rcx, rax
 * lea     r8, [rbp+1170h+var_BE0]
 * mov     rax, cs:off_1400DE068
 * mov     edx, 68h ; 'h'
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jz      loc_14006C297
 * cmp     [rbp+1170h+var_BCE], 20h ; ' '
 * jnz     short loc_14006C111
 * cmp     [rbp+1170h+var_BC8], 0
 * jz      short loc_14006C111
 * cmp     [rbp+1170h+var_BDC], 0
 * jle     short loc_14006C111
 * cmp     [rbp+1170h+var_BD8], 0
 * jg      short loc_14006C114
 * mov     r13d, r14d
 * test    r13d, r13d
 * jz      loc_14006C29A
 * mov     r10, 0EF788E6016D10870h
 * mov     r8d, dword ptr [rbp+1170h+var_E98+4]
 * lea     rcx, [rbp+1170h+var_824]
 * mov     rax, cs:off_1400DE150
 * mov     edx, edi
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0EF788E6016D10870h
 * mov     r8d, dword ptr [rbp+1170h+var_E98+4]
 * lea     rcx, [rbp+1170h+var_814]
 * mov     rax, cs:off_1400DE150
 * mov     edx, edi
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     edi, [rbp+1170h+var_11D8]
 * cmp     edi, 1
 * jnz     short loc_14006C19F
 * cmp     [rbp+1170h+var_85C], 0
 * mov     ecx, 0B26720h
 * cmovnz  ecx, r14d
 * mov     r10, 0A66C2F7D5ED6D070h
 * mov     rax, cs:off_1400DE028
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rsp+1270h+var_1208], rax
 * mov     r10, 0C0B816137ADF0070h
 * mov     rcx, [rsp+1270h+var_1210]
 * mov     edx, 1
 * mov     rax, cs:off_1400DE080
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * cmp     [rbp+1170h+var_860], 0
 * mov     ecx, 20812h
 * mov     dword ptr [rbp+1170h+ullAddend], eax
 * mov     eax, 810h
 * cmovnz  eax, ecx
 * mov     dword ptr [rbp+1170h+var_1178], eax
 * test    r13d, r13d
 * jz      loc_14006CDB4
 * mov     eax, [rbp+1170h+var_85C]
 * lea     rcx, [rbp+1170h+var_B70]; void *
 * mov     r13, [rbp+1170h+var_858]
 * xor     edx, edx; Val
 * mov     dword ptr [rbp+1170h+var_11A0], eax
 * mov     rax, [rbp+1170h+var_840]
 * mov     [rsp+1270h+lpModuleName], rax
 * lea     r8d, [rdx+68h]; Size
 * call    memset_0
 * xor     edx, edx; Val
 * lea     rcx, [rbp+1170h+var_B00]; void *
 * lea     r8d, [rdx+68h]; Size
 * call    memset_0
 * xor     eax, eax
 * mov     [rbp+1170h+var_11E8], r14
 * mov     dword ptr [rbp+1170h+var_1168], r14d
 * xorps   xmm0, xmm0
 * mov     dword ptr [rbp+1170h+Size], r14d
 * mov     [rbp+1170h+var_6B0], rax
 * mov     [rbp+1170h+var_6A8], eax
 * movups  [rbp+1170h+var_6D0], xmm0
 * movups  [rbp+1170h+var_6C0], xmm0
 * movups  [rbp+1170h+var_7B0], xmm0
 * test    r13, r13
 * jz      loc_14006DD42
 * mov     r10, 0EA2596A652D04370h
 * mov     rdi, [rsp+1270h+var_1210]
 * lea     edx, [rax+7]
 * mov     rax, cs:off_1400DE050
 * mov     rcx, rdi
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    rax, rax
 * jnz     short loc_14006C2AC
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * jmp     loc_14006DD42
 * mov     r13d, r14d
 * cmp     [rbp+1170h+var_11D8], 1
 * jz      loc_14006C11D
 * mov     edi, [rbp+1170h+var_11D8]
 * jmp     loc_14006C19F
 * mov     r10, 0EEC037B63C533370h
 * mov     rcx, rax
 * lea     r8, [rbp+1170h+var_B70]
 * mov     rax, cs:off_1400DE068
 * mov     edx, 68h ; 'h'
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jz      short loc_14006C2F3
 * mov     rax, [rbp+1170h+var_B58]
 * mov     [rbp+1170h+var_11E8], rax
 * mov     eax, [rbp+1170h+var_B6C]
 * mov     dword ptr [rbp+1170h+var_1168], eax
 * mov     eax, [rbp+1170h+var_B68]
 * mov     dword ptr [rbp+1170h+Size], eax
 * mov     r10, 0B2ED17FC1CDCD370h
 * mov     rax, cs:off_1400DE010
 * mov     rcx, rdi
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+1170h+dwBytes], rax
 * mov     r15, rax
 * test    rax, rax
 * jnz     short loc_14006C32A
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * jmp     loc_14006DD42
 * mov     eax, dword ptr [rbp+1170h+var_824+8]
 * xorps   xmm0, xmm0
 * sub     eax, dword ptr [rbp+1170h+var_824]
 * mov     dword ptr [rbp+1170h+var_6D0+4], eax
 * mov     eax, dword ptr [rbp+1170h+var_824+4]
 * sub     eax, dword ptr [rbp+1170h+var_824+0Ch]
 * mov     dword ptr [rbp+1170h+var_6D0+8], eax
 * mov     eax, 1
 * mov     word ptr [rbp+1170h+var_6D0+0Ch], ax
 * mov     eax, 20h ; ' '
 * mov     word ptr [rbp+1170h+var_6D0+0Eh], ax
 * mov     [rbp+1170h+var_E90], r14
 * movdqu  [rbp+1170h+var_6C0], xmm0
 * mov     [rbp+1170h+var_6B0], r14
 * mov     [rbp+1170h+var_6A8], r14d
 * mov     dword ptr [rbp+1170h+var_6D0], 28h ; '('
 * mov     r10, 0CF05A77938531370h
 * mov     rax, cs:off_1400DE018
 * lea     r9, [rbp+1170h+var_E90]
 * mov     dword ptr [rsp+1270h+var_1248], r14d
 * lea     rdx, [rbp+1170h+var_6D0]
 * xor     r8d, r8d
 * mov     [rsp+1270h+var_1250], r14
 * mov     rcx, r15
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+1170h+var_1160], rax
 * mov     rdi, rax
 * test    rax, rax
 * jnz     short loc_14006C3EA
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jg      loc_14006C9AF
 * jmp     loc_14006C9B7
 * mov     r10, 0EEC037B63C533370h
 * mov     rax, cs:off_1400DE068
 * lea     r8, [rbp+1170h+var_B00]
 * mov     edx, 68h ; 'h'
 * mov     rcx, rdi
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * mov     rcx, r14
 * mov     eax, dword ptr [rbp+1170h+var_824+8]
 * cmovnz  rcx, [rbp+1170h+var_AE8]
 * sub     eax, dword ptr [rbp+1170h+var_824]
 * mov     dword ptr [rbp+1170h+var_7B0+8], eax
 * mov     eax, dword ptr [rbp+1170h+var_824+0Ch]
 * sub     eax, dword ptr [rbp+1170h+var_824+4]
 * mov     dword ptr [rbp+1170h+var_7B0+0Ch], eax
 * mov     [rbp+1170h+var_1150], rcx
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rax, cs:off_1400DE078
 * mov     rdx, rdi
 * mov     rcx, r15
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0C0B816137ADF0070h
 * mov     rax, cs:off_1400DE080
 * mov     edx, 1
 * mov     rcx, r15
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, [rsp+1270h+lpModuleName]
 * mov     rcx, r15
 * mov     rax, cs:off_1400DE078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rdi, cs:off_1400DE0E8
 * mov     [rsp+1270h+lpModuleName], rax
 * mov     r10, 0FD20BEF77ED52170h
 * mov     rax, cs:off_1400DE070
 * xor     ecx, ecx
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r8, rax
 * mov     r10, 94F1065E3ADE9370h
 * lea     rdx, [rbp+1170h+var_7B0]
 * mov     rcx, r15
 * mov     rax, rdi
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0FA2817DF7AD26370h
 * mov     eax, dword ptr [rbp+1170h+var_1178]
 * lea     r9, [rbp+1170h+var_7B0]
 * mov     [rsp+1270h+var_1248], r14
 * mov     r8d, 0FFFFFFFFh
 * mov     dword ptr [rsp+1270h+var_1250], eax
 * mov     rdx, r13
 * mov     rax, cs:off_1400DE0D8
 * mov     rcx, r15
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * cmp     [rbp+1170h+var_11D8], 1
 * jnz     short loc_14006C553
 * cmp     dword ptr [rbp+1170h+var_11A0], 0
 * jz      short loc_14006C54B
 * mov     r10, 8B0406AD5454F070h
 * mov     rax, cs:off_1400DE118
 * mov     ecx, 8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r13d, eax
 * mov     dword ptr [rbp+1170h+var_11A0], eax
 * jmp     short loc_14006C55D
 * mov     r13d, 0FFFFFFh
 * jmp     short loc_14006C559
 * mov     r13d, 0FFA8A8A8h
 * mov     dword ptr [rbp+1170h+var_11A0], r13d
 * mov     eax, dword ptr [rbp+1170h+var_824]
 * mov     r9d, r14d
 * mov     ecx, dword ptr [rbp+1170h+var_824+4]
 * mov     edx, eax
 * mov     r11d, dword ptr [rbp+1170h+var_7B0+0Ch]
 * neg     edx
 * test    eax, eax
 * mov     r8d, ecx
 * mov     r10d, r14d
 * mov     edi, r14d
 * cmovns  r9d, eax
 * cmovns  edx, r14d
 * mov     eax, dword ptr [rbp+1170h+var_1168]
 * neg     r8d
 * test    ecx, ecx
 * cmovns  r10d, ecx
 * cmovns  r8d, r14d
 * mov     ecx, dword ptr [rbp+1170h+var_7B0+8]
 * sub     eax, r9d
 * sub     ecx, edx
 * cmp     ecx, eax
 * cmovge  ecx, eax
 * mov     eax, dword ptr [rbp+1170h+Size]
 * sub     eax, r10d
 * mov     dword ptr [rbp+1170h+var_1158], ecx
 * sub     r11d, r8d
 * cmp     r11d, eax
 * cmovge  r11d, eax
 * test    ecx, ecx
 * jle     loc_14006C766
 * test    r11d, r11d
 * jle     loc_14006C766
 * movsxd  rdi, dword ptr [rbp+1170h+var_7B0+8]
 * mov     ebx, dword ptr [rbp+1170h+var_1158]
 * mov     eax, edi
 * imul    eax, r8d
 * mov     dword ptr [rbp+1170h+Size], r14d
 * movsxd  rcx, eax
 * movsxd  rax, edx
 * movsxd  rdx, dword ptr [rbp+1170h+var_1168]
 * add     rcx, rax
 * mov     rax, [rbp+1170h+var_1150]
 * mov     dword ptr [rbp+1170h+var_1168], r14d
 * lea     r8, [rax+rcx*4]
 * mov     eax, edx
 * imul    eax, r10d
 * mov     [rbp+1170h+var_1150], r8
 * movsxd  rcx, eax
 * movsxd  rax, r9d
 * add     rcx, rax
 * mov     rax, [rbp+1170h+var_11E8]
 * lea     rax, [rax+rcx*4]
 * mov     rcx, rdi
 * shl     rcx, 2
 * mov     [rbp+1170h+var_1138], rcx
 * mov     rcx, rdx
 * mov     r12, [rbp+1170h+var_1138]
 * shl     rcx, 2
 * mov     [rbp+1170h+var_11A8], rcx
 * mov     [rbp+1170h+var_11E8], rax
 * mov     r15d, dword ptr [rbp+1170h+Size]
 * lea     r9, [r8+2]
 * mov     r10, rax
 * mov     esi, r14d
 * sub     r10, r8
 * movzx   eax, byte ptr [r9-2]
 * movzx   ecx, byte ptr [r9-1]
 * lea     edx, [rax+rcx*2]
 * movzx   eax, byte ptr [r9]
 * add     edx, eax
 * shr     edx, 2
 * not     dl
 * test    dl, dl
 * jz      loc_14006C714
 * movzx   edi, byte ptr [r10+r9]
 * mov     eax, 80808081h
 * movzx   r8d, dl
 * movzx   ecx, r13b
 * sub     ecx, edi
 * imul    ecx, r8d
 * imul    ecx
 * add     edx, ecx
 * movzx   ecx, byte ptr [rbp+1170h+var_11A0+1]
 * sar     edx, 7
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * mov     eax, 80808081h
 * add     dl, dil
 * mov     [r10+r9], dl
 * movzx   edi, byte ptr [r10+r9-1]
 * sub     ecx, edi
 * imul    ecx, r8d
 * imul    ecx
 * add     edx, ecx
 * movzx   ecx, byte ptr [rbp+1170h+var_11A0+2]
 * sar     edx, 7
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * mov     eax, 80808081h
 * add     dl, dil
 * mov     [r10+r9-1], dl
 * movzx   edi, byte ptr [r10+r9-2]
 * sub     ecx, edi
 * imul    ecx, r8d
 * imul    ecx
 * add     edx, ecx
 * mov     ecx, 0FFh
 * sar     edx, 7
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * mov     eax, 80808081h
 * add     dl, dil
 * mov     [r10+r9-2], dl
 * movzx   edi, byte ptr [r10+r9+1]
 * sub     ecx, edi
 * imul    ecx, r8d
 * imul    ecx
 * add     edx, ecx
 * sar     edx, 7
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * add     dl, dil
 * mov     [r10+r9+1], dl
 * add     r9, 4
 * inc     esi
 * mov     edi, r15d
 * cmp     esi, ebx
 * jl      loc_14006C645
 * mov     r8, [rbp+1170h+var_1150]
 * mov     rax, [rbp+1170h+var_11E8]
 * add     r8, r12
 * mov     ecx, dword ptr [rbp+1170h+var_1168]
 * add     rax, [rbp+1170h+var_11A8]
 * inc     ecx
 * mov     [rbp+1170h+var_1150], r8
 * mov     [rbp+1170h+var_11E8], rax
 * mov     dword ptr [rbp+1170h+var_1168], ecx
 * mov     dword ptr [rbp+1170h+Size], r15d
 * cmp     ecx, r11d
 * jl      loc_14006C634
 * mov     r12d, [rbp+1170h+var_10C0]
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     r15, [rbp+1170h+dwBytes]
 * mov     r10, 0B2E10636105E9A70h
 * mov     rcx, [rbp+1170h+var_1160]
 * mov     rax, cs:off_1400DE038
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rax, [rsp+1270h+lpModuleName]
 * test    rax, rax
 * jz      short loc_14006C7A8
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, rax
 * mov     rcx, r15
 * mov     rax, cs:off_1400DE078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0C5540FA17E509B70h
 * mov     rax, cs:off_1400DE030
 * mov     rcx, r15
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    edi, edi
 * js      loc_14006DD42
 * mov     eax, [rbp+1170h+var_85C]
 * lea     rcx, [rbp+1170h+var_A90]; void *
 * mov     r13, [rbp+1170h+var_850]
 * xor     edx, edx; Val
 * mov     dword ptr [rbp+1170h+var_11A0], eax
 * mov     rax, [rbp+1170h+var_838]
 * mov     [rsp+1270h+lpModuleName], rax
 * lea     r8d, [rdx+68h]; Size
 * call    memset_0
 * xor     edx, edx; Val
 * lea     rcx, [rbp+1170h+var_A20]; void *
 * lea     r8d, [rdx+68h]; Size
 * call    memset_0
 * xor     eax, eax
 * mov     [rbp+1170h+var_11E8], r14
 * mov     dword ptr [rbp+1170h+var_1168], r14d
 * xorps   xmm0, xmm0
 * mov     dword ptr [rbp+1170h+Size], r14d
 * mov     [rbp+1170h+var_680], rax
 * mov     [rbp+1170h+var_678], eax
 * movups  [rbp+1170h+var_6A0], xmm0
 * movups  [rbp+1170h+var_690], xmm0
 * movups  [rbp+1170h+var_7A0], xmm0
 * test    r13, r13
 * jz      loc_14006DD42
 * mov     r10, 0EA2596A652D04370h
 * mov     rdi, [rsp+1270h+var_1210]
 * lea     edx, [rax+7]
 * mov     rax, cs:off_1400DE050
 * mov     rcx, rdi
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    rax, rax
 * jnz     short loc_14006C87E
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * jmp     loc_14006DD42
 * mov     r10, 0EEC037B63C533370h
 * mov     rcx, rax
 * lea     r8, [rbp+1170h+var_A90]
 * mov     rax, cs:off_1400DE068
 * mov     edx, 68h ; 'h'
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jz      short loc_14006C8C5
 * mov     rax, [rbp+1170h+var_A78]
 * mov     [rbp+1170h+var_11E8], rax
 * mov     eax, [rbp+1170h+var_A8C]
 * mov     dword ptr [rbp+1170h+var_1168], eax
 * mov     eax, [rbp+1170h+var_A88]
 * mov     dword ptr [rbp+1170h+Size], eax
 * mov     r10, 0B2ED17FC1CDCD370h
 * mov     rax, cs:off_1400DE010
 * mov     rcx, rdi
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r15, rax
 * test    rax, rax
 * jnz     short loc_14006C8F8
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * jmp     loc_14006DD42
 * mov     eax, dword ptr [rbp+1170h+var_814+8]
 * xorps   xmm0, xmm0
 * sub     eax, dword ptr [rbp+1170h+var_814]
 * mov     dword ptr [rbp+1170h+var_6A0+4], eax
 * mov     eax, dword ptr [rbp+1170h+var_814+4]
 * sub     eax, dword ptr [rbp+1170h+var_814+0Ch]
 * mov     dword ptr [rbp+1170h+var_6A0+8], eax
 * mov     eax, 1
 * mov     word ptr [rbp+1170h+var_6A0+0Ch], ax
 * mov     eax, 20h ; ' '
 * mov     word ptr [rbp+1170h+var_6A0+0Eh], ax
 * mov     [rbp+1170h+var_E88], r14
 * movdqu  [rbp+1170h+var_690], xmm0
 * mov     [rbp+1170h+var_680], r14
 * mov     [rbp+1170h+var_678], r14d
 * mov     dword ptr [rbp+1170h+var_6A0], 28h ; '('
 * mov     r10, 0CF05A77938531370h
 * mov     rax, cs:off_1400DE018
 * lea     r9, [rbp+1170h+var_E88]
 * mov     dword ptr [rsp+1270h+var_1248], r14d
 * lea     rdx, [rbp+1170h+var_6A0]
 * xor     r8d, r8d
 * mov     [rsp+1270h+var_1250], r14
 * mov     rcx, r15
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+1170h+dwBytes], rax
 * mov     rdi, rax
 * test    rax, rax
 * jnz     short loc_14006C9D6
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jle     short loc_14006C9B7
 * movzx   eax, ax
 * or      eax, 80070000h
 * mov     r10, 0C5540FA17E509B70h
 * mov     rax, cs:off_1400DE030
 * mov     rcx, r15
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * jmp     loc_14006DD42
 * mov     r10, 0EEC037B63C533370h
 * mov     rax, cs:off_1400DE068
 * lea     r8, [rbp+1170h+var_A20]
 * mov     edx, 68h ; 'h'
 * mov     rcx, rdi
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * mov     rcx, r14
 * mov     eax, dword ptr [rbp+1170h+var_814+8]
 * cmovnz  rcx, [rbp+1170h+var_A08]
 * sub     eax, dword ptr [rbp+1170h+var_814]
 * mov     dword ptr [rbp+1170h+var_7A0+8], eax
 * mov     eax, dword ptr [rbp+1170h+var_814+0Ch]
 * sub     eax, dword ptr [rbp+1170h+var_814+4]
 * mov     dword ptr [rbp+1170h+var_7A0+0Ch], eax
 * mov     [rbp+1170h+var_1160], rcx
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rax, cs:off_1400DE078
 * mov     rdx, rdi
 * mov     rcx, r15
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0C0B816137ADF0070h
 * mov     rax, cs:off_1400DE080
 * mov     edx, 1
 * mov     rcx, r15
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, [rsp+1270h+lpModuleName]
 * mov     rcx, r15
 * mov     rax, cs:off_1400DE078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rdi, cs:off_1400DE0E8
 * mov     [rsp+1270h+lpModuleName], rax
 * mov     r10, 0FD20BEF77ED52170h
 * mov     rax, cs:off_1400DE070
 * xor     ecx, ecx
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r8, rax
 * mov     r10, 94F1065E3ADE9370h
 * lea     rdx, [rbp+1170h+var_7A0]
 * mov     rcx, r15
 * mov     rax, rdi
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0FA2817DF7AD26370h
 * mov     eax, dword ptr [rbp+1170h+var_1178]
 * lea     r9, [rbp+1170h+var_7A0]
 * mov     [rsp+1270h+var_1248], r14
 * mov     r8d, 0FFFFFFFFh
 * mov     dword ptr [rsp+1270h+var_1250], eax
 * mov     rdx, r13
 * mov     rax, cs:off_1400DE0D8
 * mov     rcx, r15
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * cmp     [rbp+1170h+var_11D8], 1
 * jnz     short loc_14006CB3A
 * cmp     dword ptr [rbp+1170h+var_11A0], 0
 * jz      short loc_14006CB31
 * mov     r10, 8B0406AD5454F070h
 * mov     rax, cs:off_1400DE118
 * mov     ecx, 8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * jmp     short loc_14006CB3F
 * mov     [rbp+1170h+var_11D8], 0FFFFFFh
 * jmp     short loc_14006CB45
 * mov     eax, 0FFA8A8A8h
 * mov     [rbp+1170h+var_11D8], eax
 * mov     dword ptr [rbp+1170h+var_1190], eax
 * mov     eax, dword ptr [rbp+1170h+var_814]
 * mov     r9d, r14d
 * mov     ecx, dword ptr [rbp+1170h+var_814+4]
 * mov     edx, eax
 * mov     r11d, dword ptr [rbp+1170h+var_7A0+0Ch]
 * neg     edx
 * test    eax, eax
 * mov     r8d, ecx
 * mov     r10d, r14d
 * mov     edi, r14d
 * cmovns  r9d, eax
 * cmovns  edx, r14d
 * mov     eax, dword ptr [rbp+1170h+var_1168]
 * neg     r8d
 * test    ecx, ecx
 * cmovns  r10d, ecx
 * cmovns  r8d, r14d
 * mov     ecx, dword ptr [rbp+1170h+var_7A0+8]
 * sub     eax, r9d
 * mov     r13d, ecx
 * sub     r13d, edx
 * cmp     r13d, eax
 * cmovge  r13d, eax
 * mov     eax, dword ptr [rbp+1170h+Size]
 * sub     eax, r10d
 * sub     r11d, r8d
 * cmp     r11d, eax
 * cmovge  r11d, eax
 * test    r13d, r13d
 * jle     loc_14006CD48
 * test    r11d, r11d
 * jle     loc_14006CD48
 * mov     eax, ecx
 * mov     dword ptr [rbp+1170h+var_1178], r14d
 * imul    eax, r8d
 * mov     dword ptr [rbp+1170h+var_11A0], r14d
 * movsxd  rcx, eax
 * movsxd  rax, edx
 * movsxd  rdx, dword ptr [rbp+1170h+var_1168]
 * add     rcx, rax
 * mov     rax, [rbp+1170h+var_1160]
 * lea     r8, [rax+rcx*4]
 * mov     eax, edx
 * imul    eax, r10d
 * mov     [rbp+1170h+var_1160], r8
 * movsxd  rcx, eax
 * movsxd  rax, r9d
 * add     rcx, rax
 * mov     rax, [rbp+1170h+var_11E8]
 * lea     rax, [rax+rcx*4]
 * movsxd  rcx, dword ptr [rbp+1170h+var_7A0+8]
 * shl     rcx, 2
 * mov     [rbp+1170h+var_1150], rcx
 * mov     rcx, rdx
 * shl     rcx, 2
 * mov     [rbp+1170h+var_1138], rcx
 * mov     [rbp+1170h+var_11E8], rax
 * mov     r12d, dword ptr [rbp+1170h+var_11A0]
 * lea     r9, [r8+2]
 * mov     ebx, dword ptr [rbp+1170h+var_1190]
 * mov     r10, rax
 * sub     r10, r8
 * mov     esi, r14d
 * movzx   eax, byte ptr [r9-2]
 * movzx   ecx, byte ptr [r9-1]
 * lea     edx, [rax+rcx*2]
 * movzx   eax, byte ptr [r9]
 * add     edx, eax
 * shr     edx, 2
 * not     dl
 * test    dl, dl
 * jz      loc_14006CCF8
 * movzx   edi, byte ptr [r9+r10]
 * mov     eax, 80808081h
 * movzx   r8d, dl
 * movzx   ecx, bl
 * sub     ecx, edi
 * imul    ecx, r8d
 * imul    ecx
 * add     edx, ecx
 * movzx   ecx, byte ptr [rbp+1170h+var_11D8+1]
 * sar     edx, 7
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * mov     eax, 80808081h
 * add     dl, dil
 * mov     [r9+r10], dl
 * movzx   edi, byte ptr [r10+r9-1]
 * sub     ecx, edi
 * imul    ecx, r8d
 * imul    ecx
 * add     edx, ecx
 * movzx   ecx, byte ptr [rbp+1170h+var_11D8+2]
 * sar     edx, 7
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * mov     eax, 80808081h
 * add     dl, dil
 * mov     [r10+r9-1], dl
 * movzx   edi, byte ptr [r10+r9-2]
 * sub     ecx, edi
 * imul    ecx, r8d
 * imul    ecx
 * add     edx, ecx
 * mov     ecx, 0FFh
 * sar     edx, 7
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * mov     eax, 80808081h
 * add     dl, dil
 * mov     [r10+r9-2], dl
 * movzx   edi, byte ptr [r10+r9+1]
 * sub     ecx, edi
 * imul    ecx, r8d
 * imul    ecx
 * add     edx, ecx
 * sar     edx, 7
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * add     dl, dil
 * mov     [r10+r9+1], dl
 * add     r9, 4
 * inc     esi
 * mov     edi, r12d
 * cmp     esi, r13d
 * jl      loc_14006CC2A
 * mov     r8, [rbp+1170h+var_1160]
 * mov     rax, [rbp+1170h+var_11E8]
 * mov     ecx, dword ptr [rbp+1170h+var_1178]
 * add     r8, [rbp+1170h+var_1150]
 * inc     ecx
 * add     rax, [rbp+1170h+var_1138]
 * mov     [rbp+1170h+var_1160], r8
 * mov     [rbp+1170h+var_11E8], rax
 * mov     dword ptr [rbp+1170h+var_1178], ecx
 * mov     dword ptr [rbp+1170h+var_11A0], r12d
 * cmp     ecx, r11d
 * jl      loc_14006CC16
 * mov     r12d, [rbp+1170h+var_10C0]
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     r10, 0B2E10636105E9A70h
 * mov     rcx, [rbp+1170h+dwBytes]
 * mov     rax, cs:off_1400DE038
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rax, [rsp+1270h+lpModuleName]
 * test    rax, rax
 * jz      short loc_14006CD8A
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, rax
 * mov     rcx, r15
 * mov     rax, cs:off_1400DE078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0C5540FA17E509B70h
 * mov     rax, cs:off_1400DE030
 * mov     rcx, r15
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    edi, edi
 * js      loc_14006DD42
 * mov     rdi, r14
 * jmp     loc_14006DCC5
 * cmp     [rbp+1170h+var_85C], 0
 * jnz     short loc_14006CDC4
 * mov     al, 0C0h
 * cmp     edi, 1
 * jnz     short loc_14006CDC6
 * mov     al, 0FFh
 * mov     byte ptr [rbp+1170h+var_11A0], 0
 * mov     r15d, r14d
 * mov     byte ptr [rbp+1170h+var_11A0+1], 0
 * mov     byte ptr [rbp+1170h+var_11A0+2], al
 * mov     byte ptr [rbp+1170h+var_11A0+3], 1
 * mov     dword ptr [rbp+1170h+var_DB0], r14d
 * mov     dword ptr [rbp+1170h+var_DB0+4], r14d
 * mov     dword ptr [rbp+1170h+var_DA0], r14d
 * mov     r10, 0B2ED17FC1CDCD370h
 * mov     rcx, [rsp+1270h+var_1210]
 * mov     rax, cs:off_1400DE010
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rsp+1270h+lpModuleName], rax
 * test    rax, rax
 * jnz     short loc_14006CE24
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * jmp     loc_14006DD42
 * cmp     edi, 1
 * jnz     loc_14006CEF5
 * mov     ecx, dword ptr [rbp+1170h+var_824+8]
 * mov     edi, r14d
 * mov     r8d, dword ptr [rbp+1170h+var_814+8]
 * mov     eax, ecx
 * mov     edx, dword ptr [rbp+1170h+var_824]
 * mov     r13d, r8d
 * mov     r9d, dword ptr [rbp+1170h+var_814]
 * sub     eax, edx
 * mov     r11d, dword ptr [rbp+1170h+var_814+0Ch]
 * sub     r13d, r9d
 * mov     r10d, dword ptr [rbp+1170h+var_824+4]
 * cmp     r13d, eax
 * cmovle  r13d, eax
 * mov     eax, r11d
 * sub     eax, r10d
 * mov     dword ptr [rbp+1170h+var_1168], r13d
 * cmp     [rbp+1170h+var_860], 0
 * mov     dword ptr [rbp+1170h+Size], eax
 * mov     eax, r14d
 * jz      short loc_14006CEA4
 * mov     r15d, r13d
 * mov     eax, r13d
 * sub     r15d, ecx
 * sub     eax, r8d
 * add     r15d, edx
 * add     eax, r9d
 * mov     dword ptr [rbp+1170h+var_DB0], r15d
 * mov     dword ptr [rbp+1170h+var_DA0], eax
 * mov     edi, r15d
 * sub     edi, edx
 * sub     eax, r9d
 * add     edi, ecx
 * add     eax, r8d
 * mov     ecx, dword ptr [rbp+1170h+var_824+0Ch]
 * sub     ecx, r10d
 * mov     dword ptr [rbp+1170h+var_DB0+8], edi
 * mov     dword ptr [rbp+1170h+var_1158], ecx
 * mov     dword ptr [rbp+1170h+var_DB0+0Ch], ecx
 * mov     ecx, dword ptr [rbp+1170h+var_814+4]
 * sub     ecx, r10d
 * mov     [rbp+1170h+var_1124], eax
 * mov     dword ptr [rbp+1170h+var_1188], ecx
 * mov     dword ptr [rbp+1170h+var_DA0+4], ecx
 * sub     ecx, dword ptr [rbp+1170h+var_814+4]
 * add     ecx, r11d
 * mov     dword ptr [rbp+1170h+var_DA0+8], eax
 * mov     dword ptr [rbp+1170h+var_11C0], ecx
 * mov     dword ptr [rbp+1170h+var_DA0+0Ch], ecx
 * jmp     short loc_14006CF56
 * mov     eax, dword ptr [rbp+1170h+var_7C0+0Ch]
 * movups  xmm0, [rbp+1170h+var_824]
 * mov     r13d, dword ptr [rbp+1170h+var_7C0+8]
 * movups  xmm1, [rbp+1170h+var_814]
 * mov     dword ptr [rbp+1170h+Size], eax
 * movups  [rbp+1170h+var_DB0], xmm0
 * mov     eax, dword ptr [rbp+1170h+var_DB0+0Ch]
 * mov     edi, dword ptr [rbp+1170h+var_DB0+8]
 * mov     r15d, dword ptr [rbp+1170h+var_DB0]
 * mov     dword ptr [rbp+1170h+var_1158], eax
 * movups  [rbp+1170h+var_DA0], xmm1
 * mov     eax, dword ptr [rbp+1170h+var_DA0+0Ch]
 * mov     dword ptr [rbp+1170h+var_11C0], eax
 * mov     eax, dword ptr [rbp+1170h+var_DA0+8]
 * mov     [rbp+1170h+var_1124], eax
 * mov     eax, dword ptr [rbp+1170h+var_DA0+4]
 * mov     dword ptr [rbp+1170h+var_1188], eax
 * mov     dword ptr [rbp+1170h+var_1168], r13d
 * mov     eax, dword ptr [rbp+1170h+Size]
 * xorps   xmm0, xmm0
 * neg     eax
 * mov     [rbp+1170h+var_E80], r14
 * mov     dword ptr [rbp+1170h+var_700+8], eax
 * mov     eax, 1
 * mov     word ptr [rbp+1170h+var_700+0Ch], ax
 * mov     eax, 20h ; ' '
 * mov     word ptr [rbp+1170h+var_700+0Eh], ax
 * movdqu  [rbp+1170h+var_6F0], xmm0
 * mov     [rbp+1170h+var_6E0], r14
 * mov     [rbp+1170h+var_6D8], r14d
 * mov     dword ptr [rbp+1170h+var_700], 28h ; '('
 * mov     dword ptr [rbp+1170h+var_700+4], r13d
 * mov     r10, 0CF05A77938531370h
 * mov     rcx, [rsp+1270h+lpModuleName]
 * lea     r9, [rbp+1170h+var_E80]
 * mov     rax, cs:off_1400DE018
 * lea     rdx, [rbp+1170h+var_700]
 * mov     dword ptr [rsp+1270h+var_1248], r14d
 * xor     r8d, r8d
 * mov     [rsp+1270h+var_1250], r14
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+1170h+var_11B8], rax
 * test    rax, rax
 * jnz     short loc_14006D000
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     rdi, [rsp+1270h+lpModuleName]
 * jmp     loc_14006DD28
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rcx, [rsp+1270h+lpModuleName]
 * mov     rdx, rax
 * mov     rax, cs:off_1400DE078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * cmp     [rbp+1170h+var_11D8], 1
 * jnz     short loc_14006D070
 * mov     r8, [rsp+1270h+var_1208]
 * test    r8, r8
 * jz      short loc_14006D070
 * mov     eax, dword ptr [rbp+1170h+Size]
 * mov     [rbp+1170h+var_784], eax
 * mov     [rbp+1170h+var_790], r14d
 * mov     [rbp+1170h+var_78C], r14d
 * mov     [rbp+1170h+var_788], r13d
 * mov     r10, 94F1065E3ADE9370h
 * mov     rcx, [rsp+1270h+lpModuleName]
 * lea     rdx, [rbp+1170h+var_790]
 * mov     rax, cs:off_1400DE0E8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     eax, [rbp+1170h+var_85C]
 * lea     rcx, [rbp+1170h+var_9B0]; void *
 * mov     dword ptr [rsp+1270h+ullAugend], eax
 * xor     edx, edx; Val
 * mov     rax, [rbp+1170h+var_840]
 * mov     [rbp+1170h+var_11E8], rax
 * mov     rax, [rbp+1170h+var_858]
 * lea     r8d, [rdx+68h]; Size
 * mov     [rbp+1170h+dwBytes], rax
 * call    memset_0
 * xor     edx, edx; Val
 * lea     rcx, [rbp+1170h+var_C50]; void *
 * lea     r8d, [rdx+68h]; Size
 * call    memset_0
 * xor     eax, eax
 * mov     [rbp+1170h+var_1160], r14
 * xorps   xmm0, xmm0
 * mov     dword ptr [rbp+1170h+Src], r14d
 * mov     dword ptr [rbp+1170h+lpMem], r14d
 * movups  [rbp+1170h+var_670], xmm0
 * mov     [rbp+1170h+var_650], rax
 * movups  [rbp+1170h+var_660], xmm0
 * mov     [rbp+1170h+var_648], eax
 * movups  [rbp+1170h+var_7D0], xmm0
 * cmp     [rbp+1170h+dwBytes], rax
 * jz      loc_14006DD03
 * mov     r10, 0EA2596A652D04370h
 * mov     rcx, [rsp+1270h+lpModuleName]
 * lea     edx, [rax+7]
 * mov     rax, cs:off_1400DE050
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    rax, rax
 * jz      loc_14006DCF7
 * mov     r10, 0EEC037B63C533370h
 * mov     rcx, rax
 * lea     r8, [rbp+1170h+var_9B0]
 * mov     rax, cs:off_1400DE068
 * mov     edx, 68h ; 'h'
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jz      short loc_14006D160
 * mov     rax, [rbp+1170h+var_998]
 * mov     [rbp+1170h+var_1160], rax
 * mov     eax, [rbp+1170h+var_9AC]
 * mov     dword ptr [rbp+1170h+Src], eax
 * mov     eax, [rbp+1170h+var_9A8]
 * mov     dword ptr [rbp+1170h+lpMem], eax
 * mov     r10, 0B2ED17FC1CDCD370h
 * mov     rcx, [rsp+1270h+lpModuleName]
 * mov     rax, cs:off_1400DE010
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+1170h+var_1150], rax
 * mov     rcx, rax
 * test    rax, rax
 * jz      loc_14006DCF7
 * mov     eax, dword ptr [rbp+1170h+var_DB0+4]
 * xorps   xmm0, xmm0
 * sub     eax, dword ptr [rbp+1170h+var_1158]
 * sub     edi, r15d
 * mov     dword ptr [rbp+1170h+var_670+8], eax
 * mov     eax, 1
 * mov     word ptr [rbp+1170h+var_670+0Ch], ax
 * mov     eax, 20h ; ' '
 * mov     word ptr [rbp+1170h+var_670+0Eh], ax
 * mov     [rbp+1170h+var_E78], r14
 * movdqu  [rbp+1170h+var_660], xmm0
 * mov     [rbp+1170h+var_650], r14
 * mov     [rbp+1170h+var_648], r14d
 * mov     dword ptr [rbp+1170h+var_670], 28h ; '('
 * mov     dword ptr [rbp+1170h+var_670+4], edi
 * mov     r10, 0CF05A77938531370h
 * mov     rax, cs:off_1400DE018
 * lea     r9, [rbp+1170h+var_E78]
 * mov     dword ptr [rsp+1270h+var_1248], r14d
 * lea     rdx, [rbp+1170h+var_670]
 * xor     r8d, r8d
 * mov     [rsp+1270h+var_1250], r14
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+1170h+var_1138], rax
 * test    rax, rax
 * jnz     short loc_14006D259
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jle     short loc_14006D239
 * movzx   eax, ax
 * or      eax, 80070000h
 * mov     r10, 0C5540FA17E509B70h
 * mov     rcx, [rbp+1170h+var_1150]
 * mov     rax, cs:off_1400DE030
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * jmp     loc_14006DD03
 * mov     r10, 0EEC037B63C533370h
 * mov     rcx, rax
 * lea     r8, [rbp+1170h+var_C50]
 * mov     rax, cs:off_1400DE068
 * mov     edx, 68h ; 'h'
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rcx, r14
 * mov     dword ptr [rbp+1170h+var_7D0+8], edi
 * test    eax, eax
 * mov     eax, dword ptr [rbp+1170h+var_1158]
 * cmovnz  rcx, [rbp+1170h+var_C38]
 * sub     eax, dword ptr [rbp+1170h+var_DB0+4]
 * mov     dword ptr [rbp+1170h+var_7D0+0Ch], eax
 * mov     [rbp+1170h+var_11A8], rcx
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdi, [rbp+1170h+var_1150]
 * mov     rdx, [rbp+1170h+var_1138]
 * mov     rcx, rdi
 * mov     rax, cs:off_1400DE078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0C0B816137ADF0070h
 * mov     rax, cs:off_1400DE080
 * mov     edx, 1
 * mov     rcx, rdi
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, [rbp+1170h+var_11E8]
 * mov     rcx, rdi
 * mov     rax, cs:off_1400DE078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rdi, cs:off_1400DE0E8
 * mov     [rbp+1170h+var_11E8], rax
 * mov     r10, 0FD20BEF77ED52170h
 * mov     rax, cs:off_1400DE070
 * xor     ecx, ecx
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r8, rax
 * mov     r10, 94F1065E3ADE9370h
 * mov     rcx, [rbp+1170h+var_1150]
 * lea     rdx, [rbp+1170h+var_7D0]
 * mov     rax, rdi
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0FA2817DF7AD26370h
 * mov     eax, dword ptr [rbp+1170h+var_1178]
 * lea     r9, [rbp+1170h+var_7D0]
 * mov     rdi, [rbp+1170h+var_1150]
 * mov     r8d, 0FFFFFFFFh
 * mov     rdx, [rbp+1170h+dwBytes]
 * mov     rcx, rdi
 * mov     [rsp+1270h+var_1248], r14
 * mov     dword ptr [rsp+1270h+var_1250], eax
 * mov     rax, cs:off_1400DE0D8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * cmp     [rbp+1170h+var_11D8], 1
 * jnz     short loc_14006D3BD
 * cmp     dword ptr [rsp+1270h+ullAugend], 0
 * jz      short loc_14006D3B3
 * mov     r10, 8B0406AD5454F070h
 * mov     rax, cs:off_1400DE118
 * mov     ecx, 8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     dword ptr [rsp+1270h+ullAugend], eax
 * jmp     short loc_14006D3C5
 * mov     dword ptr [rsp+1270h+ullAugend], 0FFFFFFh
 * jmp     short loc_14006D3C5
 * mov     dword ptr [rsp+1270h+ullAugend], 0FFA8A8A8h
 * mov     eax, dword ptr [rbp+1170h+var_DB0+4]
 * mov     edx, r15d
 * mov     r8d, dword ptr [rbp+1170h+var_7D0+8]
 * neg     edx
 * mov     r11d, dword ptr [rbp+1170h+var_7D0+0Ch]
 * test    r15d, r15d
 * mov     ecx, eax
 * mov     r9d, r14d
 * cmovns  r9d, r15d
 * cmovns  edx, r14d
 * neg     ecx
 * mov     r10d, r14d
 * test    eax, eax
 * mov     r15d, r14d
 * cmovns  r10d, eax
 * cmovns  ecx, r14d
 * mov     eax, dword ptr [rbp+1170h+Src]
 * sub     r8d, edx
 * sub     eax, r9d
 * cmp     r8d, eax
 * cmovge  r8d, eax
 * mov     eax, dword ptr [rbp+1170h+lpMem]
 * sub     eax, r10d
 * mov     dword ptr [rbp+1170h+var_1158], r8d
 * sub     r11d, ecx
 * cmp     r11d, eax
 * cmovge  r11d, eax
 * test    r8d, r8d
 * jle     loc_14006D5D9
 * test    r11d, r11d
 * jle     loc_14006D5D9
 * movsxd  rbx, dword ptr [rbp+1170h+var_7D0+8]
 * mov     esi, dword ptr [rsp+1270h+ullAugend]
 * mov     eax, ebx
 * imul    eax, ecx
 * mov     dword ptr [rbp+1170h+lpMem], r14d
 * movsxd  rcx, eax
 * movsxd  rax, edx
 * movsxd  rdx, dword ptr [rbp+1170h+Src]
 * add     rcx, rax
 * mov     rax, [rbp+1170h+var_11A8]
 * mov     dword ptr [rbp+1170h+Src], r14d
 * lea     rdi, [rax+rcx*4]
 * mov     eax, edx
 * imul    eax, r10d
 * mov     [rbp+1170h+dwBytes], rdi
 * movsxd  rcx, eax
 * movsxd  rax, r9d
 * add     rcx, rax
 * mov     rax, [rbp+1170h+var_1160]
 * lea     rax, [rax+rcx*4]
 * mov     rcx, rbx
 * shl     rcx, 2
 * mov     [rbp+1170h+var_11A8], rcx
 * mov     rcx, rdx
 * mov     r12, [rbp+1170h+var_11A8]
 * shl     rcx, 2
 * mov     [rbp+1170h+var_1170], rcx
 * mov     [rbp+1170h+var_1160], rax
 * mov     r13d, dword ptr [rbp+1170h+Src]
 * lea     r9, [rdi+2]
 * mov     r10, rax
 * mov     ebx, r14d
 * sub     r10, rdi
 * movzx   eax, byte ptr [r9-2]
 * movzx   ecx, byte ptr [r9-1]
 * lea     edx, [rax+rcx*2]
 * movzx   eax, byte ptr [r9]
 * add     edx, eax
 * shr     edx, 2
 * not     dl
 * test    dl, dl
 * jz      loc_14006D582
 * movzx   edi, byte ptr [r9+r10]
 * mov     eax, 80808081h
 * movzx   r8d, dl
 * movzx   ecx, sil
 * sub     ecx, edi
 * imul    ecx, r8d
 * imul    ecx
 * add     edx, ecx
 * movzx   ecx, byte ptr [rsp+1270h+ullAugend+1]
 * sar     edx, 7
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * mov     eax, 80808081h
 * add     dl, dil
 * mov     [r9+r10], dl
 * movzx   edi, byte ptr [r10+r9-1]
 * sub     ecx, edi
 * imul    ecx, r8d
 * imul    ecx
 * add     edx, ecx
 * movzx   ecx, byte ptr [rsp+1270h+ullAugend+2]
 * sar     edx, 7
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * mov     eax, 80808081h
 * add     dl, dil
 * mov     [r10+r9-1], dl
 * movzx   edi, byte ptr [r10+r9-2]
 * sub     ecx, edi
 * imul    ecx, r8d
 * imul    ecx
 * add     edx, ecx
 * mov     ecx, 0FFh
 * sar     edx, 7
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * mov     eax, 80808081h
 * add     dl, dil
 * mov     [r10+r9-2], dl
 * movzx   edi, byte ptr [r10+r9+1]
 * sub     ecx, edi
 * imul    ecx, r8d
 * mov     r8d, dword ptr [rbp+1170h+var_1158]
 * imul    ecx
 * add     edx, ecx
 * sar     edx, 7
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * add     dl, dil
 * mov     [r10+r9+1], dl
 * add     r9, 4
 * inc     ebx
 * mov     r15d, r13d
 * cmp     ebx, r8d
 * jl      loc_14006D4AD
 * mov     rdi, [rbp+1170h+dwBytes]
 * mov     rax, [rbp+1170h+var_1160]
 * add     rdi, r12
 * mov     ecx, dword ptr [rbp+1170h+lpMem]
 * add     rax, [rbp+1170h+var_1170]
 * inc     ecx
 * mov     [rbp+1170h+dwBytes], rdi
 * mov     [rbp+1170h+var_1160], rax
 * mov     dword ptr [rbp+1170h+lpMem], ecx
 * mov     dword ptr [rbp+1170h+Src], r13d
 * cmp     ecx, r11d
 * jl      loc_14006D49C
 * mov     r12d, [rbp+1170h+var_10C0]
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     r13d, dword ptr [rbp+1170h+var_1168]
 * mov     rdi, [rbp+1170h+var_1150]
 * mov     r10, 0B2E10636105E9A70h
 * mov     rcx, [rbp+1170h+var_1138]
 * mov     rax, cs:off_1400DE038
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rax, [rbp+1170h+var_11E8]
 * test    rax, rax
 * jz      short loc_14006D61A
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, rax
 * mov     rcx, rdi
 * mov     rax, cs:off_1400DE078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0C5540FA17E509B70h
 * mov     rax, cs:off_1400DE030
 * mov     rcx, rdi
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    r15d, r15d
 * js      loc_14006DD03
 * mov     eax, [rbp+1170h+var_85C]
 * lea     rcx, [rbp+1170h+var_940]; void *
 * mov     rdi, [rbp+1170h+var_850]
 * xor     edx, edx; Val
 * mov     dword ptr [rbp+1170h+lpMem], eax
 * mov     rax, [rbp+1170h+var_838]
 * mov     [rbp+1170h+var_11E8], rax
 * lea     r8d, [rdx+68h]; Size
 * mov     [rbp+1170h+dwBytes], rdi
 * call    memset_0
 * xor     edx, edx; Val
 * lea     rcx, [rbp+1170h+var_8D0]; void *
 * lea     r8d, [rdx+68h]; Size
 * call    memset_0
 * xor     eax, eax
 * mov     [rbp+1170h+var_1160], r14
 * mov     dword ptr [rbp+1170h+Src], r14d
 * xorps   xmm0, xmm0
 * mov     dword ptr [rsp+1270h+ullAugend], r14d
 * mov     [rbp+1170h+var_620], rax
 * mov     [rbp+1170h+var_618], eax
 * movups  [rbp+1170h+var_640], xmm0
 * movups  [rbp+1170h+var_630], xmm0
 * movups  [rbp+1170h+var_780], xmm0
 * test    rdi, rdi
 * jz      loc_14006DD03
 * mov     r10, 0EA2596A652D04370h
 * mov     rdi, [rsp+1270h+lpModuleName]
 * lea     edx, [rax+7]
 * mov     rax, cs:off_1400DE050
 * mov     rcx, rdi
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    rax, rax
 * jnz     short loc_14006D6F5
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * jmp     loc_14006DD08
 * mov     r10, 0EEC037B63C533370h
 * mov     rcx, rax
 * lea     r8, [rbp+1170h+var_940]
 * mov     rax, cs:off_1400DE068
 * mov     edx, 68h ; 'h'
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jz      short loc_14006D73D
 * mov     rax, [rbp+1170h+var_928]
 * mov     [rbp+1170h+var_1160], rax
 * mov     eax, [rbp+1170h+var_93C]
 * mov     dword ptr [rbp+1170h+Src], eax
 * mov     eax, [rbp+1170h+var_938]
 * mov     dword ptr [rsp+1270h+ullAugend], eax
 * mov     r10, 0B2ED17FC1CDCD370h
 * mov     rax, cs:off_1400DE010
 * mov     rcx, rdi
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+1170h+var_1150], rax
 * mov     r15, rax
 * test    rax, rax
 * jnz     short loc_14006D774
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * jmp     loc_14006DD08
 * mov     eax, dword ptr [rbp+1170h+var_1188]
 * xorps   xmm0, xmm0
 * sub     eax, dword ptr [rbp+1170h+var_11C0]
 * mov     edi, [rbp+1170h+var_1124]
 * sub     edi, dword ptr [rbp+1170h+var_DA0]
 * mov     dword ptr [rbp+1170h+var_640+8], eax
 * mov     eax, 1
 * mov     word ptr [rbp+1170h+var_640+0Ch], ax
 * mov     eax, 20h ; ' '
 * mov     word ptr [rbp+1170h+var_640+0Eh], ax
 * mov     [rbp+1170h+var_E70], r14
 * movdqu  [rbp+1170h+var_630], xmm0
 * mov     [rbp+1170h+var_620], r14
 * mov     [rbp+1170h+var_618], r14d
 * mov     dword ptr [rbp+1170h+var_640], 28h ; '('
 * mov     dword ptr [rbp+1170h+var_640+4], edi
 * mov     r10, 0CF05A77938531370h
 * mov     rax, cs:off_1400DE018
 * lea     r9, [rbp+1170h+var_E70]
 * mov     dword ptr [rsp+1270h+var_1248], r14d
 * lea     rdx, [rbp+1170h+var_640]
 * xor     r8d, r8d
 * mov     [rsp+1270h+var_1250], r14
 * mov     rcx, r15
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+1170h+var_1138], rax
 * test    rax, rax
 * jnz     short loc_14006D846
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jle     short loc_14006D827
 * movzx   eax, ax
 * or      eax, 80070000h
 * mov     r10, 0C5540FA17E509B70h
 * mov     rax, cs:off_1400DE030
 * mov     rcx, r15
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * jmp     loc_14006DD03
 * mov     r10, 0EEC037B63C533370h
 * mov     rcx, rax
 * lea     r8, [rbp+1170h+var_8D0]
 * mov     rax, cs:off_1400DE068
 * mov     edx, 68h ; 'h'
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rcx, r14
 * mov     dword ptr [rbp+1170h+var_780+8], edi
 * test    eax, eax
 * mov     eax, dword ptr [rbp+1170h+var_11C0]
 * cmovnz  rcx, [rbp+1170h+var_8B8]
 * sub     eax, dword ptr [rbp+1170h+var_1188]
 * mov     dword ptr [rbp+1170h+var_780+0Ch], eax
 * mov     [rbp+1170h+var_11A8], rcx
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, [rbp+1170h+var_1138]
 * mov     rcx, r15
 * mov     rax, cs:off_1400DE078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0C0B816137ADF0070h
 * mov     rax, cs:off_1400DE080
 * mov     edx, 1
 * mov     rcx, r15
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, [rbp+1170h+var_11E8]
 * mov     rcx, r15
 * mov     rax, cs:off_1400DE078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rdi, cs:off_1400DE0E8
 * mov     [rbp+1170h+var_11E8], rax
 * mov     r10, 0FD20BEF77ED52170h
 * mov     rax, cs:off_1400DE070
 * xor     ecx, ecx
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r8, rax
 * mov     r10, 94F1065E3ADE9370h
 * lea     rdx, [rbp+1170h+var_780]
 * mov     rcx, r15
 * mov     rax, rdi
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0FA2817DF7AD26370h
 * mov     eax, dword ptr [rbp+1170h+var_1178]
 * lea     r9, [rbp+1170h+var_780]
 * mov     rdx, [rbp+1170h+dwBytes]
 * mov     r8d, 0FFFFFFFFh
 * mov     [rsp+1270h+var_1248], r14
 * mov     rcx, r15
 * mov     dword ptr [rsp+1270h+var_1250], eax
 * mov     rax, cs:off_1400DE0D8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * cmp     [rbp+1170h+var_11D8], 1
 * jnz     short loc_14006D998
 * cmp     dword ptr [rbp+1170h+lpMem], 0
 * jz      short loc_14006D98F
 * mov     r10, 8B0406AD5454F070h
 * mov     rax, cs:off_1400DE118
 * mov     ecx, 8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * jmp     short loc_14006D99D
 * mov     dword ptr [rbp+1170h+lpMem], 0FFFFFFh
 * jmp     short loc_14006D9A3
 * mov     eax, 0FFA8A8A8h
 * mov     dword ptr [rbp+1170h+lpMem], eax
 * mov     dword ptr [rbp+1170h+var_1190], eax
 * mov     eax, dword ptr [rbp+1170h+var_DA0]
 * mov     r10d, r14d
 * mov     r9d, dword ptr [rbp+1170h+var_780+8]
 * mov     r8d, eax
 * mov     r11d, dword ptr [rbp+1170h+var_780+0Ch]
 * neg     r8d
 * test    eax, eax
 * mov     edx, r14d
 * mov     edi, r14d
 * cmovns  r10d, eax
 * cmovns  r8d, r14d
 * mov     eax, dword ptr [rbp+1170h+var_1188]
 * mov     ecx, eax
 * neg     ecx
 * test    eax, eax
 * cmovns  edx, eax
 * cmovns  ecx, r14d
 * mov     eax, dword ptr [rbp+1170h+Src]
 * sub     r9d, r8d
 * sub     eax, r10d
 * cmp     r9d, eax
 * cmovge  r9d, eax
 * mov     eax, dword ptr [rsp+1270h+ullAugend]
 * sub     eax, edx
 * mov     dword ptr [rbp+1170h+var_11C0], r9d
 * sub     r11d, ecx
 * cmp     r11d, eax
 * cmovge  r11d, eax
 * test    r9d, r9d
 * jle     loc_14006DBB4
 * test    r11d, r11d
 * jle     loc_14006DBB4
 * movsxd  rdi, dword ptr [rbp+1170h+Src]
 * movsxd  r9, dword ptr [rbp+1170h+var_780+8]
 * mov     esi, dword ptr [rbp+1170h+var_11C0]
 * imul    ecx, r9d
 * movsxd  rax, r8d
 * imul    edx, edi
 * mov     dword ptr [rbp+1170h+Src], r14d
 * mov     dword ptr [rsp+1270h+ullAugend], r14d
 * movsxd  rcx, ecx
 * add     rcx, rax
 * mov     rax, [rbp+1170h+var_11A8]
 * lea     r8, [rax+rcx*4]
 * movsxd  rax, r10d
 * movsxd  rcx, edx
 * add     rcx, rax
 * mov     [rbp+1170h+dwBytes], r8
 * mov     rax, [rbp+1170h+var_1160]
 * lea     rax, [rax+rcx*4]
 * mov     rcx, r9
 * shl     rcx, 2
 * mov     [rbp+1170h+var_11A8], rcx
 * mov     rcx, rdi
 * mov     r12, [rbp+1170h+var_11A8]
 * shl     rcx, 2
 * mov     [rbp+1170h+var_1170], rcx
 * mov     [rbp+1170h+var_1160], rax
 * mov     r13d, dword ptr [rsp+1270h+ullAugend]
 * lea     r9, [r8+2]
 * mov     r15d, dword ptr [rbp+1170h+var_1190]
 * mov     r10, rax
 * sub     r10, r8
 * mov     ebx, r14d
 * movzx   eax, byte ptr [r9-2]
 * movzx   ecx, byte ptr [r9-1]
 * lea     edx, [rax+rcx*2]
 * movzx   eax, byte ptr [r9]
 * add     edx, eax
 * shr     edx, 2
 * not     dl
 * test    dl, dl
 * jz      loc_14006DB5D
 * movzx   edi, byte ptr [r9+r10]
 * mov     eax, 80808081h
 * movzx   r8d, dl
 * movzx   ecx, r15b
 * sub     ecx, edi
 * imul    ecx, r8d
 * imul    ecx
 * add     edx, ecx
 * movzx   ecx, byte ptr [rbp+1170h+lpMem+1]
 * sar     edx, 7
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * mov     eax, 80808081h
 * add     dl, dil
 * mov     [r9+r10], dl
 * movzx   edi, byte ptr [r10+r9-1]
 * sub     ecx, edi
 * imul    ecx, r8d
 * imul    ecx
 * add     edx, ecx
 * movzx   ecx, byte ptr [rbp+1170h+lpMem+2]
 * sar     edx, 7
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * mov     eax, 80808081h
 * add     dl, dil
 * mov     [r10+r9-1], dl
 * movzx   edi, byte ptr [r10+r9-2]
 * sub     ecx, edi
 * imul    ecx, r8d
 * imul    ecx
 * add     edx, ecx
 * mov     ecx, 0FFh
 * sar     edx, 7
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * mov     eax, 80808081h
 * add     dl, dil
 * mov     [r10+r9-2], dl
 * movzx   edi, byte ptr [r10+r9+1]
 * sub     ecx, edi
 * imul    ecx, r8d
 * imul    ecx
 * add     edx, ecx
 * sar     edx, 7
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * add     dl, dil
 * mov     [r10+r9+1], dl
 * add     r9, 4
 * inc     ebx
 * mov     edi, r13d
 * cmp     ebx, esi
 * jl      loc_14006DA8E
 * mov     r8, [rbp+1170h+dwBytes]
 * mov     rax, [rbp+1170h+var_1160]
 * add     r8, r12
 * mov     ecx, dword ptr [rbp+1170h+Src]
 * add     rax, [rbp+1170h+var_1170]
 * inc     ecx
 * mov     [rbp+1170h+dwBytes], r8
 * mov     [rbp+1170h+var_1160], rax
 * mov     dword ptr [rbp+1170h+Src], ecx
 * mov     dword ptr [rsp+1270h+ullAugend], r13d
 * cmp     ecx, r11d
 * jl      loc_14006DA78
 * mov     r12d, [rbp+1170h+var_10C0]
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     r15, [rbp+1170h+var_1150]
 * mov     r13d, dword ptr [rbp+1170h+var_1168]
 * mov     r10, 0B2E10636105E9A70h
 * mov     rcx, [rbp+1170h+var_1138]
 * mov     rax, cs:off_1400DE038
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rax, [rbp+1170h+var_11E8]
 * test    rax, rax
 * jz      short loc_14006DBF5
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, rax
 * mov     rcx, r15
 * mov     rax, cs:off_1400DE078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0C5540FA17E509B70h
 * mov     rax, cs:off_1400DE030
 * mov     rcx, r15
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    edi, edi
 * js      loc_14006DD03
 * cmp     [rbp+1170h+var_11D8], 1
 * jnz     short loc_14006DC6E
 * mov     r10, 0A3080F0C3650FA70h
 * mov     eax, dword ptr [rbp+1170h+Size]
 * mov     r9d, r13d
 * mov     rdi, [rsp+1270h+lpModuleName]
 * mov     r8d, dword ptr [rbp+1170h+var_824+4]
 * mov     edx, dword ptr [rbp+1170h+var_824]
 * mov     rcx, [rsp+1270h+var_1210]
 * mov     [rsp+1270h+var_1230], 0CC0020h
 * mov     [rsp+1270h+var_1238], r14d
 * mov     [rsp+1270h+var_1240], r14d
 * mov     [rsp+1270h+var_1248], rdi
 * mov     dword ptr [rsp+1270h+var_1250], eax
 * mov     rax, cs:off_1400DE000
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * jmp     short loc_14006DCC5
 * mov     r10, 0F658A6F3125F5170h
 * mov     eax, dword ptr [rbp+1170h+Size]
 * mov     r9d, r13d
 * mov     ecx, dword ptr [rbp+1170h+var_11A0]
 * mov     rdi, [rsp+1270h+lpModuleName]
 * mov     r8d, dword ptr [rbp+1170h+var_7C0+4]
 * mov     edx, dword ptr [rbp+1170h+var_7C0]
 * mov     [rsp+1270h+var_1220], ecx
 * mov     rcx, [rsp+1270h+var_1210]
 * mov     [rsp+1270h+var_1228], eax
 * mov     [rsp+1270h+var_1230], r13d
 * mov     [rsp+1270h+var_1238], r14d
 * mov     [rsp+1270h+var_1240], r14d
 * mov     [rsp+1270h+var_1248], rdi
 * mov     dword ptr [rsp+1270h+var_1250], eax
 * mov     rax, cs:off_1400DE040
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rax, [rbp+1170h+var_11B8]
 * mov     [rbp+1170h+var_11B8], rax
 * mov     r10, 0C0B816137ADF0070h
 * mov     edx, dword ptr [rbp+1170h+ullAddend]
 * mov     rcx, [rsp+1270h+var_1210]
 * mov     rax, cs:off_1400DE080
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rcx, [rbp+1170h+var_11B8]
 * test    rcx, rcx
 * jnz     short loc_14006DD0C
 * jmp     short loc_14006DD23
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     rdi, [rsp+1270h+lpModuleName]
 * mov     rcx, [rbp+1170h+var_11B8]
 * mov     r10, 0B2E10636105E9A70h
 * mov     rax, cs:off_1400DE038
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    rdi, rdi
 * jz      short loc_14006DD42
 * mov     r10, 0C5540FA17E509B70h
 * mov     rax, cs:off_1400DE030
 * mov     rcx, rdi
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rax, [rsp+1270h+var_1208]
 * test    rax, rax
 * jz      short loc_14006DD66
 * mov     r10, 0B2E10636105E9A70h
 * mov     rcx, rax
 * mov     rax, cs:off_1400DE038
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rax, [rbp+1170h+var_858]
 * test    rax, rax
 * jz      short loc_14006DDC6
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     word ptr [rax+rcx*2+2], 0
 * lea     rcx, [rcx+1]
 * jnz     short loc_14006DD79
 * mov     rdi, [rbp+1170h+var_858]
 * lea     rcx, ds:2[rcx*2]
 * xor     eax, eax
 * rep stosb
 * mov     rdi, [rbp+1170h+var_858]
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rdi; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     [rbp+1170h+var_858], r14
 * mov     rax, [rbp+1170h+var_850]
 * test    rax, rax
 * jz      short loc_14006DE26
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     word ptr [rax+rcx*2+2], 0
 * lea     rcx, [rcx+1]
 * jnz     short loc_14006DDD9
 * mov     rdi, [rbp+1170h+var_850]
 * lea     rcx, ds:2[rcx*2]
 * xor     eax, eax
 * rep stosb
 * mov     rdi, [rbp+1170h+var_850]
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rdi; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     [rbp+1170h+var_850], r14
 * mov     rdi, [rbp+1170h+var_848]
 * test    rdi, rdi
 * jz      short loc_14006DE7F
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     word ptr [rdi+rcx*2+2], 0
 * lea     rcx, [rcx+1]
 * jnz     short loc_14006DE39
 * lea     rcx, ds:2[rcx*2]
 * xor     eax, eax
 * rep stosb
 * mov     rdi, [rbp+1170h+var_848]
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rdi; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     [rbp+1170h+var_848], r14
 * mov     rcx, [rbp+1170h+var_840]
 * test    rcx, rcx
 * jz      short loc_14006DEA9
 * mov     r10, 0B2E10636105E9A70h
 * mov     rax, cs:off_1400DE038
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+1170h+var_840], r14
 * mov     rcx, [rbp+1170h+var_838]
 * test    rcx, rcx
 * jz      short loc_14006DED3
 * mov     r10, 0B2E10636105E9A70h
 * mov     rax, cs:off_1400DE038
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+1170h+var_838], r14
 * mov     rcx, [rbp+1170h+var_830]
 * test    rcx, rcx
 * jz      short loc_14006DEFD
 * mov     r10, 0B2E10636105E9A70h
 * mov     rax, cs:off_1400DE038
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+1170h+var_830], r14
 * mov     edi, 1
 * xor     eax, eax
 * lock cmpxchg cs:dword_1400E41E0, edi
 * jnz     short loc_14006DF02
 * mov     eax, cs:dword_1400E35C8
 * lea     r13, unk_1400E3BE0
 * test    eax, eax
 * jle     loc_14006E1E7
 * sub     eax, edi
 * mov     cs:dword_1400E35C8, eax
 * jnz     loc_14006E1E7
 * mov     rdi, r13
 * mov     r15d, 4
 * mov     rcx, [rdi]; hLibModule
 * test    rcx, rcx
 * jz      short loc_14006DF4E
 * call    cs:__imp_FreeLibrary
 * nop     dword ptr [rax+rax+00h]
 * add     rdi, 18h
 * sub     r15, 1
 * jnz     short loc_14006DF3A
 * xor     edx, edx; Val
 * lea     r8d, [r15+60h]; Size
 * mov     rcx, r13; void *
 * call    memset_0
 * lea     rax, sub_1400A57B0
 * mov     cs:qword_1400DE0D0, r14
 * mov     cs:off_1400DE000, rax
 * lea     rax, sub_1400A57E0
 * mov     cs:off_1400DE008, rax
 * lea     rax, sub_1400A5810
 * mov     cs:off_1400DE010, rax
 * lea     rax, sub_1400A5840
 * mov     cs:off_1400DE018, rax
 * lea     rax, sub_1400A5870
 * mov     cs:off_1400DE020, rax
 * lea     rax, sub_1400A58A0
 * mov     cs:off_1400DE028, rax
 * lea     rax, sub_1400A58D0
 * mov     cs:off_1400DE030, rax
 * lea     rax, sub_1400A5900
 * mov     cs:off_1400DE038, rax
 * lea     rax, sub_140040300
 * mov     cs:off_1400DE040, rax
 * lea     rax, sub_140040310
 * mov     cs:off_1400DE048, rax
 * lea     rax, sub_1400A5990
 * mov     cs:off_1400DE050, rax
 * lea     rax, sub_1400A5A20
 * mov     cs:off_1400DE058, rax
 * lea     rax, sub_1400A5A80
 * mov     cs:off_1400DE060, rax
 * lea     rax, sub_1400A5AE0
 * mov     cs:off_1400DE068, rax
 * lea     rax, sub_1400A5B40
 * mov     cs:off_1400DE070, rax
 * lea     rax, sub_1400A5DD0
 * mov     cs:off_1400DE078, rax
 * lea     rax, sub_140040380
 * mov     cs:off_1400DE080, rax
 * lea     rax, sub_1400A5E00
 * mov     cs:off_1400DE088, rax
 * lea     rax, sub_1400A5AB0
 * mov     cs:off_1400DE090, rax
 * lea     rax, sub_1400A5C00
 * mov     cs:off_1400DE098, rax
 * lea     rax, sub_1400A5C60
 * mov     cs:off_1400DE0A0, rax
 * lea     rax, sub_1400A5CC0
 * mov     cs:off_1400DE0A8, rax
 * lea     rax, sub_1400A5CF0
 * mov     cs:off_1400DE0B0, rax
 * lea     rax, sub_140040350
 * mov     cs:off_1400DE0B8, rax
 * lea     rax, sub_1400A5D20
 * mov     cs:off_1400DE0C0, rax
 * lea     rax, sub_1400A5E30
 * mov     cs:off_1400DE0C8, rax
 * lea     rax, sub_1400402F0
 * mov     cs:off_1400DE0D8, rax
 * lea     rax, sub_1400A5930
 * mov     cs:off_1400DE0E0, rax
 * lea     rax, sub_1400A5960
 * mov     cs:off_1400DE0E8, rax
 * lea     rax, sub_1400A59C0
 * mov     cs:off_1400DE0F0, rax
 * lea     rax, sub_1400A59F0
 * mov     cs:off_1400DE0F8, rax
 * lea     rax, sub_1400A5A50
 * mov     cs:off_1400DE100, rax
 * lea     rax, sub_140040320
 * mov     cs:off_1400DE108, rax
 * lea     rax, sub_1400A5B10
 * mov     cs:off_1400DE110, rax
 * lea     rax, sub_1400A5B70
 * mov     cs:off_1400DE118, rax
 * lea     rax, sub_1400A5BA0
 * mov     cs:off_1400DE120, rax
 * lea     rax, sub_1400A5BD0
 * mov     cs:off_1400DE128, rax
 * lea     rax, sub_1400A5C30
 * mov     cs:off_1400DE130, rax
 * lea     rax, sub_1400A5C90
 * mov     cs:off_1400DE138, rax
 * lea     edi, [r15+1]
 * lea     rax, sub_140040330
 * mov     cs:off_1400DE140, rax
 * lea     rax, sub_140040340
 * mov     cs:off_1400DE148, rax
 * lea     rax, sub_140040360
 * mov     cs:off_1400DE150, rax
 * lea     rax, sub_140040370
 * mov     cs:off_1400DE158, rax
 * lea     rax, sub_1400A5D50
 * mov     cs:off_1400DE160, rax
 * lea     rax, sub_1400A5E60
 * mov     cs:off_1400DE168, rax
 * mov     eax, r14d
 * xchg    eax, cs:dword_1400E41E0
 * mov     eax, cs:dword_1400E34BC
 * mov     dword ptr [rbp+1170h+lpMem], eax
 * mov     r10, 0CD6CB78050552870h
 * mov     rax, cs:off_1400DE098
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * sub     eax, dword ptr cs:qword_1400E35C0
 * xorps   xmm0, xmm0
 * mov     [rbp+1170h+var_11B8], rax
 * xor     eax, eax
 * mov     [rbp+1170h+var_3A8], rax
 * movups  [rbp+1170h+var_3D8], xmm0
 * movups  [rbp+1170h+var_3C8], xmm0
 * movups  [rbp+1170h+var_3B8], xmm0
 * xor     eax, eax
 * lock cmpxchg cs:dword_1400E41E0, edi
 * jnz     short loc_14006E23B
 * mov     eax, cs:dword_1400E35C8
 * test    eax, eax
 * jnz     loc_14006EABA
 * mov     ecx, 338h
 * mov     dword ptr [rbp+1170h+Src], r14d
 * mov     dword ptr [rbp+1170h+var_11C0], r14d
 * call    WlSecureDesktop_midl_user_allocate
 * mov     [rsp+1270h+var_1208], rax
 * test    rax, rax
 * jz      loc_14006E64B
 * mov     esi, r14d
 * lea     rbx, [rax+7]
 * mov     r12d, 0FFFFFFFFh
 * lea     r13, unk_1400BFDE2
 * mov     r11d, r14d
 * mov     r10d, r14d
 * mov     r15d, 67h ; 'g'
 * movzx   eax, byte ptr [r13-1]
 * movzx   r9d, byte ptr [r13-2]
 * movzx   r8d, byte ptr [r13+2]
 * lea     r13, [r13+8]
 * shl     r9d, 8
 * or      r9d, eax
 * shl     r8d, 8
 * movzx   eax, byte ptr [r13-8]
 * shl     r9d, 8
 * or      r9d, eax
 * movzx   eax, byte ptr [r13-7]
 * shl     r9d, 8
 * or      r9d, eax
 * movzx   eax, byte ptr [r13-5]
 * or      r8d, eax
 * xor     r10d, r9d
 * movzx   eax, byte ptr [r13-4]
 * shl     r8d, 8
 * or      r8d, eax
 * movzx   eax, byte ptr [r13-3]
 * shl     r8d, 8
 * or      r8d, eax
 * xor     r11d, r8d
 * xor     r11d, r10d
 * xor     r11d, 0AC987321h
 * mov     edi, r11d
 * lea     eax, [r11+54969FA2h]
 * rol     r11d, 0Ah
 * rol     eax, 5
 * imul    ecx, eax, 137Fh
 * add     ecx, r11d
 * xor     r10d, ecx
 * lea     eax, [r10+7F1137Fh]
 * ror     eax, 9
 * imul    ecx, eax, 0AB69h
 * mov     eax, r10d
 * rol     eax, 2
 * sub     ecx, eax
 * xor     edi, ecx
 * imul    ecx, edi, 605Eh
 * mov     eax, edi
 * shr     eax, 0Dh
 * sub     ecx, eax
 * sub     ecx, 756C8A2h
 * xor     r10d, ecx
 * mov     eax, r10d
 * xor     eax, 0AB69h
 * rol     eax, 6
 * imul    ecx, eax, 7F1h
 * mov     eax, r10d
 * rol     eax, 2
 * sub     ecx, eax
 * mov     eax, 7F1137Fh
 * xor     edi, ecx
 * mov     ecx, edi
 * xor     ecx, 0AB69605Eh
 * sub     eax, ecx
 * xor     r10d, eax
 * mov     eax, r10d
 * mov     edx, r10d
 * xor     eax, 137Fh
 * ror     edx, 6
 * imul    ecx, eax, 0AB69h
 * xor     edx, ecx
 * xor     edi, edx
 * lea     eax, [rdi+7F1137Fh]
 * ror     eax, 0Fh
 * imul    ecx, eax, 605Eh
 * mov     eax, edi
 * rol     eax, 2
 * add     ecx, eax
 * xor     r10d, ecx
 * lea     eax, [r10+54969FA2h]
 * ror     eax, 0Eh
 * imul    ecx, eax, 7F1h
 * mov     eax, r10d
 * rol     eax, 8
 * sub     ecx, eax
 * xor     edi, ecx
 * mov     eax, edi
 * xor     eax, 0AB69605Eh
 * ror     eax, 0Ch
 * imul    ecx, eax, 137Fh
 * mov     eax, edi
 * ror     eax, 0Ah
 * xor     ecx, eax
 * xor     r10d, ecx
 * mov     eax, r10d
 * xor     eax, 7F1h
 * imul    ecx, eax, 0AB69h
 * mov     eax, r10d
 * shr     eax, 0Ah
 * xor     ecx, eax
 * xor     edi, ecx
 * mov     eax, edi
 * not     eax
 * ror     eax, 5
 * add     eax, 605Eh
 * imul    eax, 7F1h
 * xor     r10d, eax
 * lea     r11d, [r10-7F1h]
 * xor     r11d, edi
 * xor     r11d, 0AB69605Eh
 * mov     eax, r11d
 * xor     eax, 7F1h
 * rol     eax, 2
 * imul    ecx, eax, 137Fh
 * mov     eax, r11d
 * shr     eax, 2
 * add     ecx, eax
 * xor     r10d, ecx
 * lea     eax, [r10-7F1137Fh]
 * ror     eax, 6
 * imul    ecx, eax, 0AB69h
 * mov     eax, r10d
 * rol     eax, 7
 * add     ecx, eax
 * xor     r11d, ecx
 * mov     eax, r11d
 * mov     edx, r11d
 * xor     eax, 137Fh
 * ror     edx, 9
 * imul    ecx, eax, 605Eh
 * add     edx, ecx
 * xor     r10d, edx
 * mov     eax, r10d
 * xor     eax, 0AB69h
 * rol     eax, 5
 * imul    ecx, eax, 7F1h
 * mov     eax, r10d
 * rol     eax, 7
 * add     ecx, eax
 * xor     r11d, ecx
 * xor     r10d, r11d
 * xor     r10d, 0AC987321h
 * mov     eax, r10d
 * ror     eax, 3
 * imul    ecx, eax, 137Fh
 * sub     ecx, 0D0DD417h
 * xor     r11d, ecx
 * lea     eax, [r11-7F1137Fh]
 * ror     eax, 1
 * imul    ecx, eax, 605Eh
 * mov     eax, r11d
 * ror     eax, 6
 * sub     ecx, eax
 * xor     r10d, ecx
 * lea     eax, [r10-54969FA2h]
 * rol     eax, 3
 * imul    ecx, eax, 7F1h
 * mov     eax, r10d
 * rol     eax, 0Eh
 * add     ecx, eax
 * xor     r11d, ecx
 * lea     eax, [r11-54969FA2h]
 * rol     eax, 0Fh
 * imul    ecx, eax, 137Fh
 * mov     eax, r11d
 * ror     eax, 0Eh
 * sub     ecx, eax
 * xor     r10d, ecx
 * mov     eax, r10d
 * xor     eax, 605Eh
 * lea     rbx, [rbx+8]
 * imul    ecx, eax, 0AB69h
 * mov     eax, r10d
 * shr     eax, 3
 * xor     ecx, eax
 * xor     r11d, ecx
 * mov     eax, r11d
 * xor     eax, 7F1137Fh
 * rol     eax, 4
 * imul    ecx, eax, 605Eh
 * mov     eax, r11d
 * xor     r11d, r12d
 * rol     eax, 2
 * mov     r12d, r8d
 * xor     ecx, eax
 * xor     ecx, esi
 * mov     esi, r9d
 * xor     r10d, ecx
 * mov     [rbx-0Ch], r10b
 * mov     [rbx-8], r11b
 * ror     r10d, 8
 * mov     [rbx-0Dh], r10b
 * ror     r11d, 8
 * mov     [rbx-9], r11b
 * ror     r10d, 8
 * mov     [rbx-0Eh], r10b
 * ror     r11d, 8
 * mov     [rbx-0Ah], r11b
 * ror     r10d, 8
 * ror     r11d, 8
 * mov     [rbx-0Fh], r10b
 * mov     [rbx-0Bh], r11b
 * ror     r11d, 8
 * ror     r10d, 8
 * sub     r15, 1
 * jnz     loc_14006E295
 * mov     r12d, [rbp+1170h+var_10C0]
 * mov     rax, r14
 * mov     r15, [rsp+1270h+var_1208]
 * mov     r13d, eax
 * xorps   xmm1, xmm1
 * xorps   xmm2, xmm2
 * mov     rbx, 0C81ECB17B1B54A58h
 * movdqu  xmm0, xmmword ptr [rax+r15]
 * pxor    xmm1, xmm0
 * movdqu  xmm0, xmmword ptr [rax+r15+10h]
 * add     rax, 20h ; ' '
 * pxor    xmm0, xmm2
 * movdqa  xmm2, xmm0
 * cmp     rax, 320h
 * jb      short loc_14006E5A3
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 8
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 4
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 2
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 1
 * pxor    xmm1, xmm0
 * movd    ecx, xmm1
 * cmp     rax, 338h
 * jnb     short loc_14006E61B
 * xor     cl, [rax+r15]
 * inc     rax
 * cmp     rax, 338h
 * jb      short loc_14006E60C
 * movzx   eax, cl
 * cmp     rax, cs:qword_1400C0118
 * jz      loc_14006E90D
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, r15; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * lea     r13, unk_1400E3BE0
 * mov     r15d, 4
 * mov     rdi, r13
 * mov     rcx, [rdi]; hLibModule
 * test    rcx, rcx
 * jz      short loc_14006E66F
 * call    cs:__imp_FreeLibrary
 * nop     dword ptr [rax+rax+00h]
 * add     rdi, 18h
 * sub     r15, 1
 * jnz     short loc_14006E65B
 * xor     edx, edx; Val
 * lea     r8d, [r15+60h]; Size
 * mov     rcx, r13; void *
 * call    memset_0
 * lea     rax, sub_1400A57B0
 * mov     cs:qword_1400DE0D0, r14
 * mov     cs:off_1400DE000, rax
 * lea     rax, sub_1400A57E0
 * mov     cs:off_1400DE008, rax
 * lea     rax, sub_1400A5810
 * mov     cs:off_1400DE010, rax
 * lea     rax, sub_1400A5840
 * mov     cs:off_1400DE018, rax
 * lea     rax, sub_1400A5870
 * mov     cs:off_1400DE020, rax
 * lea     rax, sub_1400A58A0
 * mov     cs:off_1400DE028, rax
 * lea     rax, sub_1400A58D0
 * mov     cs:off_1400DE030, rax
 * lea     rax, sub_1400A5900
 * mov     cs:off_1400DE038, rax
 * lea     rax, sub_140040300
 * mov     cs:off_1400DE040, rax
 * lea     rax, sub_140040310
 * mov     cs:off_1400DE048, rax
 * lea     rax, sub_1400A5990
 * mov     cs:off_1400DE050, rax
 * lea     rax, sub_1400A5A20
 * mov     cs:off_1400DE058, rax
 * lea     rax, sub_1400A5A80
 * mov     cs:off_1400DE060, rax
 * lea     rax, sub_1400A5AE0
 * mov     cs:off_1400DE068, rax
 * lea     rax, sub_1400A5B40
 * mov     cs:off_1400DE070, rax
 * lea     rax, sub_1400A5DD0
 * mov     cs:off_1400DE078, rax
 * lea     rax, sub_140040380
 * mov     cs:off_1400DE080, rax
 * lea     rax, sub_1400A5E00
 * mov     cs:off_1400DE088, rax
 * lea     rax, sub_1400A5AB0
 * mov     cs:off_1400DE090, rax
 * lea     rax, sub_1400A5C00
 * mov     cs:off_1400DE098, rax
 * lea     rax, sub_1400A5C60
 * mov     cs:off_1400DE0A0, rax
 * lea     rax, sub_1400A5CC0
 * mov     cs:off_1400DE0A8, rax
 * lea     rax, sub_1400A5CF0
 * mov     cs:off_1400DE0B0, rax
 * lea     rax, sub_140040350
 * mov     cs:off_1400DE0B8, rax
 * lea     rax, sub_1400A5D20
 * mov     cs:off_1400DE0C0, rax
 * lea     rax, sub_1400A5E30
 * mov     cs:off_1400DE0C8, rax
 * lea     rax, sub_1400402F0
 * mov     cs:off_1400DE0D8, rax
 * lea     rax, sub_1400A5930
 * mov     cs:off_1400DE0E0, rax
 * lea     rax, sub_1400A5960
 * mov     cs:off_1400DE0E8, rax
 * lea     rax, sub_1400A59C0
 * mov     cs:off_1400DE0F0, rax
 * lea     rax, sub_1400A59F0
 * mov     cs:off_1400DE0F8, rax
 * lea     rax, sub_1400A5A50
 * mov     cs:off_1400DE100, rax
 * lea     rax, sub_140040320
 * mov     cs:off_1400DE108, rax
 * lea     rax, sub_1400A5B10
 * mov     cs:off_1400DE110, rax
 * lea     rax, sub_1400A5B70
 * mov     cs:off_1400DE118, rax
 * lea     rax, sub_1400A5BA0
 * mov     cs:off_1400DE120, rax
 * lea     rax, sub_1400A5BD0
 * mov     cs:off_1400DE128, rax
 * lea     rax, sub_1400A5C30
 * mov     cs:off_1400DE130, rax
 * lea     rax, sub_1400A5C90
 * mov     cs:off_1400DE138, rax
 * lea     edi, [r15+1]
 * lea     rax, sub_140040330
 * mov     cs:off_1400DE140, rax
 * lea     rax, sub_140040340
 * mov     cs:off_1400DE148, rax
 * lea     rax, sub_140040360
 * mov     cs:off_1400DE150, rax
 * lea     rax, sub_140040370
 * mov     cs:off_1400DE158, rax
 * lea     rax, sub_1400A5D50
 * mov     cs:off_1400DE160, rax
 * lea     rax, sub_1400A5E60
 * mov     cs:off_1400DE168, rax
 * jmp     loc_14006EAC2
 * xor     edx, edx; Val
 * mov     byte ptr [r15+337h], 0
 * lea     rcx, unk_1400E3BE0; void *
 * mov     rdi, r15
 * lea     r8d, [rdx+60h]; Size
 * call    memset_0
 * cmp     byte ptr [r15], 0
 * jz      loc_14006EA7F
 * mov     rdx, rdi; lpModuleName
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * cmp     word ptr [rdi+rax*2+2], 0
 * lea     rax, [rax+1]
 * jnz     short loc_14006E93E
 * lea     rdi, [rdi+rax*2]
 * mov     eax, dword ptr [rbp+1170h+var_11C0]
 * lea     rcx, [rax+rax*2]
 * lea     rax, unk_1400E3BE0
 * lea     r8, [rax+rcx*8]; phModule
 * xor     ecx, ecx; dwFlags
 * mov     [rsp+1270h+var_1208], r8
 * call    cs:__imp_GetModuleHandleExW
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jz      loc_14006EA79
 * mov     r8, [rsp+1270h+var_1208]
 * mov     ecx, 5A4Dh
 * mov     r13d, r14d
 * mov     rax, [r8]
 * cmp     [rax], cx
 * jz      short loc_14006E998
 * mov     r13d, 0C000007Bh
 * jmp     short loc_14006E9FC
 * movsxd  rcx, dword ptr [rax+3Ch]
 * cmp     ecx, 10000000h
 * jb      short loc_14006E9AC
 * mov     r13d, 0C000007Bh
 * jmp     short loc_14006E9FC
 * add     rcx, [r8]
 * cmp     rcx, [r8]
 * jnb     short loc_14006E9BC
 * mov     r13d, 0C000007Bh
 * jmp     short loc_14006E9FC
 * cmp     dword ptr [rcx], 4550h
 * jz      short loc_14006E9CC
 * mov     r13d, 0C000007Bh
 * jmp     short loc_14006E9FC
 * movzx   eax, word ptr [rcx+18h]
 * mov     edx, 10Bh
 * sub     ax, dx
 * mov     edx, 0FEFFh
 * test    dx, ax
 * jz      short loc_14006E9EA
 * mov     r13d, 0C000000Dh
 * jmp     short loc_14006E9FC
 * mov     rax, [rcx+88h]
 * mov     [r8+0Ch], rax
 * mov     eax, [rcx+50h]
 * mov     [r8+8], eax
 * mov     eax, [rdi+2]
 * mov     ecx, r14d
 * add     rdi, 6
 * mov     dword ptr [rsp+1270h+ullAugend], eax
 * mov     dword ptr [rbp+1170h+var_1188], ecx
 * test    eax, eax
 * jz      short loc_14006EA6B
 * mov     rdx, rdi; lpProcName
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rdi+rax], 0
 * jnz     short loc_14006EA1B
 * inc     rdi
 * add     rdi, rax
 * test    r13d, r13d
 * js      short loc_14006EA5D
 * mov     rcx, [r8]; hModule
 * call    cs:__imp_GetProcAddress
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jz      short loc_14006EA7F
 * mov     ecx, dword ptr [rbp+1170h+Src]
 * lea     rdx, __ImageBase
 * mov     r8, [rsp+1270h+var_1208]
 * mov     rva off_1400DE000[rdx+rcx*8], rax
 * mov     ecx, dword ptr [rbp+1170h+var_1188]
 * inc     dword ptr [rbp+1170h+Src]
 * inc     ecx
 * mov     dword ptr [rbp+1170h+var_1188], ecx
 * cmp     ecx, dword ptr [rsp+1270h+ullAugend]
 * jb      short loc_14006EA11
 * inc     dword ptr [rbp+1170h+var_11C0]
 * cmp     byte ptr [rdi], 0
 * jnz     loc_14006E934
 * jmp     short loc_14006EA7F
 * mov     r13d, 0C000007Ah
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, r15; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * test    r13d, r13d
 * js      loc_14006E64B
 * mov     eax, cs:dword_1400E35C8
 * lea     r13, unk_1400E3BE0
 * mov     edi, 1
 * inc     eax
 * mov     cs:dword_1400E35C8, eax
 * mov     rcx, [rbp+1170h+var_11B8]
 * mov     eax, r14d
 * xchg    eax, cs:dword_1400E41E0
 * mov     eax, dword ptr [rbp+1170h+lpMem]
 * mov     dword ptr [rbp+1170h+var_3A8], eax
 * mov     dword ptr [rbp+1170h+var_3D8], ecx
 * mov     [rbp+1170h+var_3E0], edi
 * mov     dword ptr [rbp+1170h+var_3C8], 9966F291h
 * mov     dword ptr [rbp+1170h+var_3D8+8], edi
 * mov     dword ptr [rbp+1170h+var_3B8], edi
 * mov     dword ptr [rbp+1170h+var_3C8+8], edi
 * mov     dword ptr [rbp+1170h+var_3B8+8], edi
 * mov     r10, 0C9CC1E45325AD070h
 * mov     rax, cs:qword_1400DE0D0
 * lea     r9, [rbp+1170h+var_3E0]
 * mov     r15d, 4
 * mov     edx, 2021h
 * mov     r8d, r15d
 * xor     ecx, ecx
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * xor     eax, eax
 * lock cmpxchg cs:dword_1400E41E0, edi
 * jnz     short loc_14006EB34
 * mov     eax, cs:dword_1400E35C8
 * test    eax, eax
 * jle     loc_14006EE09
 * sub     eax, 1
 * mov     cs:dword_1400E35C8, eax
 * jnz     loc_14006EE09
 * mov     rdi, r13
 * mov     rcx, [rdi]; hLibModule
 * test    rcx, rcx
 * jz      short loc_14006EB74
 * call    cs:__imp_FreeLibrary
 * nop     dword ptr [rax+rax+00h]
 * add     rdi, 18h
 * sub     r15, 1
 * jnz     short loc_14006EB60
 * xor     edx, edx; Val
 * lea     r8d, [r15+60h]; Size
 * mov     rcx, r13; void *
 * call    memset_0
 * lea     rax, sub_1400A57B0
 * mov     cs:qword_1400DE0D0, r14
 * mov     cs:off_1400DE000, rax
 * lea     rax, sub_1400A57E0
 * mov     cs:off_1400DE008, rax
 * lea     rax, sub_1400A5810
 * mov     cs:off_1400DE010, rax
 * lea     rax, sub_1400A5840
 * mov     cs:off_1400DE018, rax
 * lea     rax, sub_1400A5870
 * mov     cs:off_1400DE020, rax
 * lea     rax, sub_1400A58A0
 * mov     cs:off_1400DE028, rax
 * lea     rax, sub_1400A58D0
 * mov     cs:off_1400DE030, rax
 * lea     rax, sub_1400A5900
 * mov     cs:off_1400DE038, rax
 * lea     rax, sub_140040300
 * mov     cs:off_1400DE040, rax
 * lea     rax, sub_140040310
 * mov     cs:off_1400DE048, rax
 * lea     rax, sub_1400A5990
 * mov     cs:off_1400DE050, rax
 * lea     rax, sub_1400A5A20
 * mov     cs:off_1400DE058, rax
 * lea     rax, sub_1400A5A80
 * mov     cs:off_1400DE060, rax
 * lea     rax, sub_1400A5AE0
 * mov     cs:off_1400DE068, rax
 * lea     rax, sub_1400A5B40
 * mov     cs:off_1400DE070, rax
 * lea     rax, sub_1400A5DD0
 * mov     cs:off_1400DE078, rax
 * lea     rax, sub_140040380
 * mov     cs:off_1400DE080, rax
 * lea     rax, sub_1400A5E00
 * mov     cs:off_1400DE088, rax
 * lea     rax, sub_1400A5AB0
 * mov     cs:off_1400DE090, rax
 * lea     rax, sub_1400A5C00
 * mov     cs:off_1400DE098, rax
 * lea     rax, sub_1400A5C60
 * mov     cs:off_1400DE0A0, rax
 * lea     rax, sub_1400A5CC0
 * mov     cs:off_1400DE0A8, rax
 * lea     rax, sub_1400A5CF0
 * mov     cs:off_1400DE0B0, rax
 * lea     rax, sub_140040350
 * mov     cs:off_1400DE0B8, rax
 * lea     rax, sub_1400A5D20
 * mov     cs:off_1400DE0C0, rax
 * lea     rax, sub_1400A5E30
 * mov     cs:off_1400DE0C8, rax
 * lea     rax, sub_1400402F0
 * mov     cs:off_1400DE0D8, rax
 * lea     rax, sub_1400A5930
 * mov     cs:off_1400DE0E0, rax
 * lea     rax, sub_1400A5960
 * mov     cs:off_1400DE0E8, rax
 * lea     rax, sub_1400A59C0
 * mov     cs:off_1400DE0F0, rax
 * lea     rax, sub_1400A59F0
 * mov     cs:off_1400DE0F8, rax
 * lea     rax, sub_1400A5A50
 * mov     cs:off_1400DE100, rax
 * lea     rax, sub_140040320
 * mov     cs:off_1400DE108, rax
 * lea     rax, sub_1400A5B10
 * mov     cs:off_1400DE110, rax
 * lea     rax, sub_1400A5B70
 * mov     cs:off_1400DE118, rax
 * lea     rax, sub_1400A5BA0
 * mov     cs:off_1400DE120, rax
 * lea     rax, sub_1400A5BD0
 * mov     cs:off_1400DE128, rax
 * lea     rax, sub_1400A5C30
 * mov     cs:off_1400DE130, rax
 * lea     rax, sub_1400A5C90
 * mov     cs:off_1400DE138, rax
 * lea     rax, sub_140040330
 * mov     cs:off_1400DE140, rax
 * lea     rax, sub_140040340
 * mov     cs:off_1400DE148, rax
 * lea     rax, sub_140040360
 * mov     cs:off_1400DE150, rax
 * lea     rax, sub_140040370
 * mov     cs:off_1400DE158, rax
 * lea     rax, sub_1400A5D50
 * mov     cs:off_1400DE160, rax
 * lea     rax, sub_1400A5E60
 * mov     cs:off_1400DE168, rax
 * mov     eax, r14d
 * xchg    eax, cs:dword_1400E41E0
 * mov     r10, 0B7B1B729165E9270h
 * mov     rdx, [rsp+1270h+var_1210]
 * xor     ecx, ecx
 * mov     rax, cs:off_1400DE160
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rax, [rbp+1170h+var_1130]
 * lea     rdi, __ImageBase
 * mov     [rbp+1170h+var_FE0], rax
 * lea     rcx, [rbp+1170h+var_EE8]
 * call    ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ; SH<void *,SH_HANDLE>::Reset(void)
 * xorps   xmm0, xmm0
 * mov     [rbp+1170h+var_CD8], r14
 * movups  xmmword ptr [rbp+1170h+var_CB0], xmm0
 * mov     r15, r14
 * mov     r13, r14
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     edx, 8; dwFlags
 * mov     r8d, 0A0h; dwBytes
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jz      loc_140071B6B
 * movups  xmm0, rva xmmword_1400E0B50[rdi]
 * mov     r15, rax
 * lea     rax, rva xmmword_1400E0B50[rdi]
 * movups  xmmword ptr [r15], xmm0
 * movups  xmm1, xmmword ptr [rax+10h]
 * movups  xmmword ptr [r15+10h], xmm1
 * movups  xmm0, xmmword ptr [rax+20h]
 * movups  xmmword ptr [r15+20h], xmm0
 * movups  xmm1, xmmword ptr [rax+30h]
 * movups  xmmword ptr [r15+30h], xmm1
 * movups  xmm0, xmmword ptr [rax+40h]
 * movups  xmmword ptr [r15+40h], xmm0
 * movups  xmm1, xmmword ptr [rax+50h]
 * movups  xmmword ptr [r15+50h], xmm1
 * movups  xmm0, xmmword ptr [rax+60h]
 * movups  xmmword ptr [r15+60h], xmm0
 * movups  xmm1, xmmword ptr [rax+70h]
 * movups  xmmword ptr [r15+70h], xmm1
 * movups  xmm0, xmmword ptr [rax+80h]
 * movups  xmmword ptr [r15+80h], xmm0
 * movups  xmm1, xmmword ptr [rax+90h]
 * movups  xmmword ptr [r15+90h], xmm1
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     edx, 8; dwFlags
 * mov     rcx, rax; hHeap
 * mov     r8d, edx; dwBytes
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     rdi, rax
 * mov     r11d, 4
 * test    rax, rax
 * jz      loc_140071B71
 * mov     rax, cs:qword_1400E0A98
 * mov     r9, r15
 * mov     [rdi], rax
 * rdtsc
 * shl     rdx, 20h
 * lea     r8, [rbp+1170h+var_10A4]; puResult
 * or      rax, rdx
 * mov     [rbp+1170h+var_10A8], r14d
 * mov     edx, r11d; uAddend
 * mov     [rsp+1270h+var_1208], rax
 * mov     ecx, r11d; uAugend
 * call    RtlUIntAdd
 * mov     r13, rdi
 * test    eax, eax
 * js      loc_140071B71
 * mov     edx, [rbp+1170h+var_10A4]; uAddend
 * lea     r8, [rbp+1170h+var_10A8]; puResult
 * xor     ecx, ecx; uAugend
 * call    RtlUIntAdd
 * or      eax, 10000000h
 * jl      loc_140071B71
 * lea     r8, [rbp+1170h+var_10A0]; puResult
 * mov     edx, 0A0h; uAddend
 * mov     ecx, r11d; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_140071B71
 * mov     edx, [rbp+1170h+var_10A0]; uAddend
 * lea     r8, [rbp+1170h+var_10A8]; puResult
 * mov     ecx, [rbp+1170h+var_10A8]; uAugend
 * call    RtlUIntAdd
 * or      eax, 10000000h
 * jl      loc_140071B71
 * lea     r8, [rbp+1170h+var_109C]; puResult
 * mov     ecx, r11d; uAugend
 * lea     edx, [r11+4]; uAddend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_140071B71
 * mov     edx, [rbp+1170h+var_109C]; uAddend
 * lea     r8, [rbp+1170h+var_10A8]; puResult
 * mov     ecx, [rbp+1170h+var_10A8]; uAugend
 * call    RtlUIntAdd
 * or      eax, 10000000h
 * jl      loc_140071B71
 * lea     r8, [rbp+1170h+var_1098]; puResult
 * mov     ecx, r11d; uAugend
 * lea     edx, [r11+4]; uAddend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_140071B71
 * mov     edx, [rbp+1170h+var_1098]; uAddend
 * lea     r8, [rbp+1170h+var_10A8]; puResult
 * mov     ecx, [rbp+1170h+var_10A8]; uAugend
 * call    RtlUIntAdd
 * or      eax, 10000000h
 * jl      loc_140071B71
 * mov     eax, [rbp+1170h+var_10A8]
 * mov     [rbp+1170h+var_CDC], eax
 * mov     edi, eax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8d, edi; dwBytes
 * mov     edx, 8; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jz      loc_140071B6B
 * mov     [rbp+1170h+var_CD8], rax
 * mov     [rbp+1170h+var_CE0], r14d
 * mov     [rsp+1270h+lpModuleName], rax
 * mov     r9d, 8
 * mov     dword ptr [rbp+1170h+lpMem], r9d
 * mov     rdi, r13
 * mov     [rbp+1170h+var_E60], rax
 * mov     r10, r15
 * mov     dword ptr [rbp+1170h+Src], r14d
 * mov     r11d, 0A0h
 * mov     [rsp+1270h+var_1210], r13
 * mov     [rbp+1170h+var_11B8], r15
 * test    r14d, r14d
 * jz      short loc_14006F133
 * mov     edx, [rax]; uAddend
 * lea     r8, [rbp+1170h+var_1090]; puResult
 * mov     ecx, 4; uAugend
 * mov     dword ptr [rbp+1170h+lpMem], r9d
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_140071B6B
 * mov     edx, [rbp+1170h+var_1090]; ullAddend
 * lea     r8, [rbp+1170h+var_E60]; pullResult
 * mov     rcx, [rsp+1270h+lpModuleName]; ullAugend
 * call    RtlULongLongAdd
 * mov     rcx, r13
 * test    eax, eax
 * js      loc_140071B6B
 * mov     eax, dword ptr [rbp+1170h+Src]
 * inc     eax
 * mov     [rsp+1270h+var_1210], r13
 * mov     dword ptr [rbp+1170h+Src], eax
 * cmp     eax, r14d
 * mov     rax, [rbp+1170h+var_E60]
 * mov     [rsp+1270h+lpModuleName], rax
 * mov     [rbp+1170h+var_11B8], r15
 * jb      short loc_14006F0D0
 * lea     r8, [rbp+1170h+var_C98]; pullResult
 * mov     edx, 4; ullAddend
 * mov     rcx, rax; ullAugend
 * call    RtlULongLongAdd
 * test    eax, eax
 * js      loc_140071B6B
 * mov     rdi, [rsp+1270h+lpModuleName]
 * mov     ecx, [rbp+1170h+var_CDC]
 * add     rcx, [rbp+1170h+var_CD8]
 * lea     rax, [rdi+8]
 * cmp     rax, rcx
 * ja      loc_140071B6B
 * mov     rax, [rbp+1170h+var_C98]
 * mov     dword ptr [rdi], 4
 * mov     dword ptr [rax], 4
 * mov     eax, [rbp+1170h+var_CE0]
 * inc     eax
 * mov     [rbp+1170h+var_CE0], eax
 * test    r15, r15
 * jnz     short loc_14006F19F
 * test    r11d, r11d
 * jnz     loc_140071B6B
 * jmp     short loc_14006F1A8
 * test    r11d, r11d
 * jz      loc_140071B6B
 * cmp     [rbp+1170h+var_CD8], 0
 * jnz     short loc_14006F1F7
 * mov     edx, r11d; uAddend
 * lea     r8, [rbp+1170h+var_108C]; puResult
 * mov     r11d, 4
 * mov     ecx, r11d; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_140071B71
 * mov     edx, [rbp+1170h+var_108C]; uAddend
 * lea     r8, [rbp+1170h+var_CDC]; puResult
 * mov     ecx, [rbp+1170h+var_CDC]; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * jns     loc_14006F2CF
 * jmp     loc_140071B71
 * mov     r10, [rbp+1170h+var_CD8]
 * mov     [rbp+1170h+var_E58], r10
 * mov     dword ptr [rbp+1170h+Src], r14d
 * test    eax, eax
 * jz      short loc_14006F272
 * mov     edi, [rbp+1170h+var_CE0]
 * mov     edx, [r10]; uAddend
 * lea     r8, [rbp+1170h+var_1088]; puResult
 * mov     ecx, 4; uAugend
 * mov     dword ptr [rbp+1170h+lpMem], r9d
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_140071B6B
 * mov     edx, [rbp+1170h+var_1088]; ullAddend
 * lea     r8, [rbp+1170h+var_E58]; pullResult
 * mov     rcx, r10; ullAugend
 * call    RtlULongLongAdd
 * mov     rdx, r13
 * mov     rcx, r15
 * test    eax, eax
 * js      loc_140071B6B
 * mov     eax, dword ptr [rbp+1170h+Src]
 * mov     r10, [rbp+1170h+var_E58]
 * inc     eax
 * mov     dword ptr [rbp+1170h+Src], eax
 * mov     [rsp+1270h+var_1210], rdx
 * mov     [rbp+1170h+var_11B8], rcx
 * cmp     eax, edi
 * jb      short loc_14006F213
 * lea     r8, [rbp+1170h+var_D88]; pullResult
 * mov     edx, 4; ullAddend
 * mov     rcx, r10; ullAugend
 * call    RtlULongLongAdd
 * test    eax, eax
 * js      loc_140071B6B
 * mov     ecx, [rbp+1170h+var_CDC]
 * add     rcx, [rbp+1170h+var_CD8]
 * mov     r8d, r11d; Size
 * lea     rax, [r8+4]
 * add     rax, r10
 * cmp     rax, rcx
 * ja      loc_140071B6B
 * mov     [r10], r11d
 * test    r15, r15
 * jz      short loc_14006F2C9
 * mov     rcx, [rbp+1170h+var_D88]; void *
 * mov     rdx, r15; Src
 * call    memcpy_0
 * mov     r9d, dword ptr [rbp+1170h+lpMem]
 * mov     r11d, 4
 * mov     edi, [rbp+1170h+var_CE0]
 * inc     edi
 * mov     [rbp+1170h+var_CE0], edi
 * test    r13, r13
 * jnz     short loc_14006F2ED
 * test    r9d, r9d
 * jnz     loc_140071B71
 * jmp     short loc_14006F2F6
 * test    r9d, r9d
 * jz      loc_140071B71
 * cmp     [rbp+1170h+var_CD8], 0
 * jnz     short loc_14006F33F
 * lea     r8, [rbp+1170h+var_1084]; puResult
 * mov     edx, r9d; uAddend
 * mov     ecx, r11d; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_140071B71
 * mov     edx, [rbp+1170h+var_1084]; uAddend
 * lea     r8, [rbp+1170h+var_CDC]; puResult
 * mov     ecx, [rbp+1170h+var_CDC]; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * jns     loc_14006F40A
 * jmp     loc_140071B71
 * mov     r10, [rbp+1170h+var_CD8]
 * mov     [rbp+1170h+var_E50], r10
 * mov     dword ptr [rbp+1170h+lpMem], r14d
 * test    edi, edi
 * jz      short loc_14006F3B3
 * mov     edx, [r10]; uAddend
 * lea     r8, [rbp+1170h+var_1080]; puResult
 * mov     ecx, 4; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_140071B6B
 * mov     edx, [rbp+1170h+var_1080]; ullAddend
 * lea     r8, [rbp+1170h+var_E50]; pullResult
 * mov     rcx, r10; ullAugend
 * call    RtlULongLongAdd
 * mov     rcx, r13
 * test    eax, eax
 * js      loc_140071B6B
 * mov     eax, dword ptr [rbp+1170h+lpMem]
 * mov     r10, [rbp+1170h+var_E50]
 * inc     eax
 * mov     dword ptr [rbp+1170h+lpMem], eax
 * mov     [rsp+1270h+var_1210], rcx
 * mov     [rbp+1170h+var_11B8], r15
 * cmp     eax, edi
 * jb      short loc_14006F355
 * mov     r11d, 4
 * lea     r8, [rbp+1170h+var_D48]; pullResult
 * mov     rdx, r11; ullAddend
 * mov     rcx, r10; ullAugend
 * call    RtlULongLongAdd
 * test    eax, eax
 * js      loc_140071B71
 * mov     ecx, [rbp+1170h+var_CDC]
 * add     rcx, [rbp+1170h+var_CD8]
 * mov     r8d, r9d; Size
 * lea     rax, [r8+4]
 * add     rax, r10
 * cmp     rax, rcx
 * ja      loc_140071B71
 * mov     [r10], r9d
 * test    r13, r13
 * jz      short loc_14006F40A
 * mov     rcx, [rbp+1170h+var_D48]; void *
 * mov     rdx, r13; Src
 * call    memcpy_0
 * mov     r11d, 4
 * mov     edi, [rbp+1170h+var_CE0]
 * inc     edi
 * mov     [rbp+1170h+var_CE0], edi
 * cmp     [rbp+1170h+var_CD8], 0
 * jnz     short loc_14006F463
 * lea     r8, [rbp+1170h+var_107C]; puResult
 * mov     edx, 8; uAddend
 * mov     ecx, r11d; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_140071B71
 * mov     edx, [rbp+1170h+var_107C]; uAddend
 * lea     r8, [rbp+1170h+var_CDC]; puResult
 * mov     ecx, [rbp+1170h+var_CDC]; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * jns     loc_14006F51E
 * jmp     loc_140071B71
 * mov     r9, [rbp+1170h+var_CD8]
 * mov     [rbp+1170h+var_E48], r9
 * mov     dword ptr [rbp+1170h+lpMem], r14d
 * test    edi, edi
 * jz      short loc_14006F4D4
 * mov     edx, [r9]; uAddend
 * lea     r8, [rbp+1170h+var_1078]; puResult
 * mov     ecx, 4; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_140071B6B
 * mov     edx, [rbp+1170h+var_1078]; ullAddend
 * lea     r8, [rbp+1170h+var_E48]; pullResult
 * mov     rcx, r9; ullAugend
 * call    RtlULongLongAdd
 * test    eax, eax
 * js      loc_140071B6B
 * mov     eax, dword ptr [rbp+1170h+lpMem]
 * mov     r9, [rbp+1170h+var_E48]
 * inc     eax
 * mov     dword ptr [rbp+1170h+lpMem], eax
 * mov     [rsp+1270h+var_1210], r13
 * mov     [rbp+1170h+var_11B8], r15
 * cmp     eax, edi
 * jb      short loc_14006F479
 * mov     r11d, 4
 * lea     r8, [rbp+1170h+var_D78]; pullResult
 * mov     rdx, r11; ullAddend
 * mov     rcx, r9; ullAugend
 * call    RtlULongLongAdd
 * test    eax, eax
 * js      loc_140071B71
 * mov     ecx, [rbp+1170h+var_CDC]
 * lea     rax, [r9+0Ch]
 * add     rcx, [rbp+1170h+var_CD8]
 * cmp     rax, rcx
 * ja      loc_140071B71
 * mov     rax, [rbp+1170h+var_D78]
 * mov     rcx, [rsp+1270h+var_1208]
 * mov     dword ptr [r9], 8
 * mov     [rax], rcx
 * inc     [rbp+1170h+var_CE0]
 * lea     r8, [rbp+1170h+var_1014]; puResult
 * mov     edx, r11d; uAddend
 * mov     ecx, r11d; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_140071B71
 * mov     edi, [rbp+1170h+var_1014]
 * lea     r8, [rbp+1170h+var_106C]; puResult
 * mov     [rbp+1170h+var_1070], edi
 * mov     edx, 8; uAddend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_140071B71
 * mov     edx, [rbp+1170h+var_106C]; uAddend
 * lea     r8, [rbp+1170h+var_1070]; puResult
 * mov     ecx, edi; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_140071B71
 * mov     eax, [rbp+1170h+var_1070]
 * mov     r9, r14
 * mov     dword ptr [rbp+1170h+lpMem], eax
 * mov     r10, r14
 * mov     [rbp+1170h+var_11E8], r14
 * mov     r11, r14
 * mov     dword ptr [rbp+1170h+Src], r14d
 * mov     [rbp+1170h+dwBytes], r14
 * mov     [rbp+1170h+var_1160], r14
 * mov     dword ptr [rsp+1270h+ullAugend], r14d
 * mov     [rbp+1170h+var_1150], r14
 * mov     dword ptr [rbp+1170h+var_11C0], r14d
 * mov     [rbp+1170h+var_1138], r14
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     [rbp+1170h+var_11A8], rax
 * mov     [rbp+1170h+var_1068], 8
 * mov     edx, [rbp+1170h+var_CDC]; uAddend
 * lea     r8, [rbp+1170h+var_1068]; puResult
 * mov     ecx, 8; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_14006F71A
 * mov     ecx, [rbp+1170h+var_1068]
 * lea     rdx, [rcx+7]
 * and     edx, 0FFFFFFF8h
 * cmp     edx, ecx
 * jb      loc_140071B6B
 * mov     [rbp+1170h+var_1068], edx
 * mov     edi, edx
 * mov     [rbp+1170h+var_11B8], r15
 * mov     [rsp+1270h+var_1210], r13
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8d, edi; dwBytes
 * mov     edx, 8; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     [rbp+1170h+var_1170], rax
 * mov     r9, rax
 * test    rax, rax
 * jz      loc_140071B6B
 * mov     [rbp+1170h+var_E40], rax
 * lea     r8, [rbp+1170h+var_E40]; pullResult
 * mov     eax, [rbp+1170h+var_CE0]
 * mov     r10d, 4
 * mov     edx, r10d; ullAddend
 * mov     [r9], eax
 * mov     rcx, r9; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_14006F6E3
 * mov     rcx, [rbp+1170h+var_E40]; ullAugend
 * lea     r8, [rbp+1170h+var_E40]; pullResult
 * mov     eax, [rbp+1170h+var_CDC]
 * mov     edx, r10d; ullAddend
 * mov     [rcx], eax
 * call    RtlULongLongAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_14006F6F0
 * mov     eax, [rbp+1170h+var_1068]
 * mov     rcx, [rbp+1170h+var_11A8]
 * mov     [rax+r9-8], rcx
 * mov     r8d, [rbp+1170h+var_CDC]; Size
 * mov     rdx, [rbp+1170h+var_CD8]; Src
 * mov     rcx, [rbp+1170h+var_E40]; void *
 * call    memcpy_0
 * mov     rax, [rbp+1170h+var_1170]
 * mov     r9, r14
 * mov     [rbp+1170h+var_11E8], rax
 * mov     r10, r14
 * mov     eax, [rbp+1170h+var_1068]
 * mov     r11, r14
 * mov     dword ptr [rbp+1170h+Src], eax
 * mov     [rsp+1270h+var_1210], r13
 * mov     [rbp+1170h+var_11B8], r15
 * jmp     short loc_14006F71D
 * mov     [rbp+1170h+var_1170], r9
 * mov     [rsp+1270h+var_1210], r13
 * mov     [rbp+1170h+var_11B8], r15
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rbp+1170h+var_1170]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, r14
 * mov     r10, r14
 * mov     r11, r14
 * mov     eax, dword ptr [rbp+1170h+Src]
 * or      edi, 10000000h
 * jl      loc_140071911
 * mov     rdi, [rbp+1170h+var_11E8]
 * mov     [rsp+1270h+var_1208], r14
 * test    rdi, rdi
 * jz      loc_140071B6B
 * mov     [rsp+1270h+lpModuleName], rax
 * test    rax, rax
 * jz      loc_140071900
 * add     rax, 8
 * mov     rcx, rax
 * mov     [rbp+1170h+var_11A8], rax
 * call    WlSecureDesktop_midl_user_allocate
 * mov     [rbp+1170h+var_1170], rax
 * mov     r8, rax
 * test    rax, rax
 * jz      loc_140071900
 * mov     edx, dword ptr [rbp+1170h+Src]
 * xor     cl, cl
 * mov     dword ptr [rbp+1170h+var_1188], ecx
 * mov     rax, r14
 * mov     r10d, edx
 * test    edx, edx
 * jz      loc_14006F803
 * cmp     rdx, 20h ; ' '
 * jb      short loc_14006F7F5
 * mov     ecx, edx
 * xorps   xmm1, xmm1
 * and     rcx, 0FFFFFFFFFFFFFFE0h
 * xorps   xmm2, xmm2
 * movdqu  xmm0, xmmword ptr [rax+rdi]
 * pxor    xmm1, xmm0
 * movdqu  xmm0, xmmword ptr [rax+rdi+10h]
 * add     rax, 20h ; ' '
 * pxor    xmm0, xmm2
 * movdqa  xmm2, xmm0
 * cmp     rax, rcx
 * jb      short loc_14006F791
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 8
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 4
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 2
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 1
 * pxor    xmm1, xmm0
 * movd    ecx, xmm1
 * mov     dword ptr [rbp+1170h+var_1188], ecx
 * cmp     rax, r10
 * jnb     short loc_14006F803
 * xor     cl, [rax+rdi]
 * inc     rax
 * cmp     rax, r10
 * jb      short loc_14006F7F5
 * mov     dword ptr [rbp+1170h+var_1188], ecx
 * mov     rcx, r8
 * mov     [rbp+1170h+var_7F0], rbx
 * mov     rax, r10
 * mov     [rbp+1170h+dwBytes], rcx
 * mov     dword ptr [rbp+1170h+Src], r14d
 * mov     rdx, rdi
 * mov     [rbp+1170h+var_11D8], r14d
 * mov     r9d, r14d
 * mov     r8d, 0FFFFFFFFh
 * and     eax, 7
 * jz      loc_14006F929
 * mov     ecx, r14d
 * mov     r8d, r14d
 * mov     dword ptr [rbp+1170h+ullAddend], ecx
 * test    eax, eax
 * jz      loc_14006F907
 * mov     esi, 38h ; '8'
 * movzx   r11d, byte ptr [rdx]
 * inc     rdx
 * cmp     ecx, 4
 * jnb     short loc_14006F85E
 * lea     ecx, [rsi-20h]
 * shl     r11d, cl
 * or      r9d, r11d
 * jmp     short loc_14006F866
 * mov     ecx, esi
 * shl     r11d, cl
 * or      r8d, r11d
 * mov     ecx, dword ptr [rbp+1170h+ullAddend]
 * sub     esi, 8
 * inc     ecx
 * mov     dword ptr [rbp+1170h+Src], r8d
 * mov     [rbp+1170h+var_11D8], r9d
 * mov     dword ptr [rbp+1170h+ullAddend], ecx
 * cmp     ecx, eax
 * jl      short loc_14006F847
 * mov     rbx, [rbp+1170h+dwBytes]
 * xor     r9d, 0B17A307Ah
 * xor     r8d, 42F6B18Dh
 * mov     [rbp+1170h+var_11E8], rdi
 * mov     r11d, r8d
 * mov     [rsp+1270h+var_1210], r13
 * mov     ecx, r9d
 * mov     [rbp+1170h+var_11B8], r15
 * mov     edi, r14d
 * lea     r12, [rbx+1]
 * mov     [rbp+1170h+dwBytes], r12
 * cmp     edi, 4
 * jge     short loc_14006F8BA
 * rol     ecx, 8
 * mov     r12d, ecx
 * jmp     short loc_14006F8C1
 * rol     r11d, 8
 * mov     r12d, r11d
 * mov     [rbx], r12b
 * inc     edi
 * mov     r12, [rbp+1170h+dwBytes]
 * mov     rbx, r12
 * cmp     edi, eax
 * jl      short loc_14006F8A5
 * mov     rcx, r12
 * mov     r12d, [rbp+1170h+var_10C0]
 * mov     [rbp+1170h+dwBytes], rcx
 * mov     rbx, 0C81ECB17B1B54A58h
 * cmp     eax, 4
 * jbe     short loc_14006F900
 * mov     ecx, 8
 * sub     ecx, eax
 * shl     ecx, 3
 * shr     r8d, cl
 * shl     r8d, cl
 * jmp     short loc_14006F925
 * mov     r8d, r14d
 * jb      short loc_14006F915
 * jmp     short loc_14006F929
 * mov     r9d, 0B17A307Ah
 * mov     [rbp+1170h+var_11D8], r14d
 * mov     dword ptr [rbp+1170h+Src], r14d
 * mov     ecx, 4
 * sub     ecx, eax
 * shl     ecx, 3
 * shr     r9d, cl
 * shl     r9d, cl
 * mov     rcx, [rbp+1170h+dwBytes]
 * mov     r11, r10
 * shr     r11, 3
 * test    r11, r11
 * jz      loc_14006FC21
 * mov     edi, dword ptr [rbp+1170h+var_7F0+4]
 * lea     r13, [rcx+7]
 * movzx   r14d, word ptr [rbp+1170h+var_7F0+2]
 * lea     r15, [rdx+2]
 * mov     eax, edi
 * shr     eax, 10h
 * mov     dword ptr [rbp+1170h+ullAddend], eax
 * mov     esi, dword ptr [rbp+1170h+ullAddend]
 * movzx   eax, bx
 * mov     dword ptr [rbp+1170h+var_1178], eax
 * mov     r12d, dword ptr [rbp+1170h+var_1178]
 * movzx   eax, di
 * mov     r10d, eax
 * movzx   eax, byte ptr [r15-1]
 * movzx   edi, byte ptr [r15-2]
 * movzx   edx, byte ptr [r15+2]
 * lea     r15, [r15+8]
 * shl     edi, 8
 * or      edi, eax
 * shl     edx, 8
 * movzx   eax, byte ptr [r15-8]
 * shl     edi, 8
 * or      edi, eax
 * movzx   eax, byte ptr [r15-7]
 * shl     edi, 8
 * or      edi, eax
 * movzx   eax, byte ptr [r15-5]
 * or      edx, eax
 * movzx   eax, byte ptr [r15-4]
 * shl     edx, 8
 * or      edx, eax
 * movzx   eax, byte ptr [r15-3]
 * shl     edx, 8
 * or      edx, eax
 * xor     r8d, edx
 * mov     ecx, r8d
 * sub     ecx, r12d
 * xor     ecx, edi
 * xor     ecx, r9d
 * mov     r9d, ecx
 * ror     ecx, 0Fh
 * xor     r9d, dword ptr [rbp+1170h+var_7F0+4]
 * imul    ecx, r14d
 * mov     eax, r9d
 * ror     eax, 7
 * add     ecx, eax
 * xor     r8d, ecx
 * mov     eax, r8d
 * ror     eax, 0Ah
 * lea     ecx, [r8+rbx]
 * ror     ecx, 9
 * imul    ecx, r10d
 * sub     ecx, eax
 * xor     r9d, ecx
 * mov     ecx, r9d
 * mov     eax, r9d
 * rol     eax, 5
 * xor     ecx, r10d
 * rol     ecx, 4
 * imul    ecx, esi
 * add     ecx, eax
 * mov     eax, dword ptr [rbp+1170h+var_7F0+4]
 * xor     r8d, ecx
 * mov     ecx, r8d
 * xor     ecx, ebx
 * sub     eax, ecx
 * xor     r9d, eax
 * mov     ecx, r9d
 * mov     eax, r9d
 * shr     eax, 6
 * sub     ecx, r12d
 * imul    ecx, r14d
 * sub     ecx, eax
 * xor     r8d, ecx
 * mov     eax, r8d
 * ror     eax, 0Fh
 * xor     eax, r10d
 * imul    eax, r12d
 * xor     r9d, eax
 * mov     eax, r9d
 * not     eax
 * ror     eax, 3
 * add     eax, esi
 * imul    eax, r10d
 * xor     r8d, eax
 * mov     eax, r8d
 * sub     eax, dword ptr [rbp+1170h+var_7F0+4]
 * sub     eax, r12d
 * xor     r9d, eax
 * mov     ecx, r9d
 * mov     eax, r9d
 * ror     ecx, 0Ah
 * xor     eax, esi
 * imul    eax, r14d
 * xor     ecx, eax
 * xor     r8d, ecx
 * mov     ecx, r8d
 * mov     eax, r8d
 * xor     ecx, r12d
 * ror     eax, 3
 * rol     ecx, 6
 * imul    ecx, r10d
 * xor     ecx, eax
 * xor     r9d, ecx
 * mov     eax, r9d
 * ror     eax, 0Fh
 * sub     eax, esi
 * imul    eax, r12d
 * xor     r8d, eax
 * mov     ecx, r8d
 * mov     eax, r8d
 * xor     ecx, esi
 * shr     eax, 1
 * imul    ecx, r12d
 * xor     ecx, eax
 * mov     eax, r8d
 * xor     r9d, ecx
 * shr     eax, 0Fh
 * mov     ecx, r8d
 * sub     ecx, r10d
 * rol     ecx, 3
 * imul    ecx, r12d
 * xor     ecx, eax
 * xor     r9d, ecx
 * mov     ecx, r9d
 * mov     eax, r9d
 * sub     ecx, r10d
 * shr     eax, 0Dh
 * imul    ecx, r14d
 * sub     ecx, eax
 * xor     r8d, ecx
 * mov     ecx, ebx
 * sub     ecx, r8d
 * mov     eax, r8d
 * ror     ecx, 9
 * imul    ecx, r10d
 * ror     eax, 0Bh
 * xor     ecx, eax
 * xor     r9d, ecx
 * mov     eax, r9d
 * sub     eax, ebx
 * sub     eax, esi
 * xor     r8d, eax
 * mov     eax, r8d
 * mov     ecx, r8d
 * ror     ecx, 7
 * xor     eax, r14d
 * imul    eax, r12d
 * sub     eax, ecx
 * xor     r9d, eax
 * mov     ecx, r9d
 * mov     eax, r9d
 * xor     ecx, esi
 * ror     eax, 10h
 * rol     ecx, 4
 * imul    ecx, r14d
 * sub     ecx, eax
 * xor     r8d, ecx
 * mov     ecx, ebx
 * sub     ecx, r8d
 * mov     eax, r8d
 * ror     ecx, 0Ah
 * imul    ecx, r10d
 * ror     eax, 4
 * add     ecx, eax
 * xor     r9d, ecx
 * mov     ecx, r9d
 * mov     eax, r9d
 * sub     ecx, ebx
 * ror     eax, 9
 * ror     ecx, 4
 * imul    ecx, esi
 * xor     ecx, eax
 * xor     r8d, ecx
 * mov     ecx, dword ptr [rbp+1170h+var_7F0+4]
 * xor     ecx, r8d
 * lea     r13, [r13+8]
 * rol     ecx, 8
 * mov     eax, r8d
 * imul    ecx, r12d
 * rol     eax, 2
 * sub     ecx, eax
 * xor     r9d, ecx
 * mov     ecx, dword ptr [rbp+1170h+var_7F0+4]
 * sub     ecx, r9d
 * mov     eax, r9d
 * ror     ecx, 0Bh
 * imul    ecx, r14d
 * ror     eax, 0Ch
 * sub     ecx, eax
 * xor     r8d, ecx
 * mov     ecx, r14d
 * xor     ecx, r8d
 * mov     eax, r8d
 * xor     r8d, ebx
 * imul    ecx, r10d
 * xor     r8d, dword ptr [rbp+1170h+var_7F0+4]
 * shr     eax, 8
 * xor     ecx, eax
 * xor     r9d, ecx
 * xor     r8d, r9d
 * xor     r9d, [rbp+1170h+var_11D8]
 * xor     r8d, dword ptr [rbp+1170h+Src]
 * mov     [r13-0Ch], r9b
 * mov     [r13-8], r8b
 * ror     r9d, 8
 * mov     [r13-0Dh], r9b
 * ror     r8d, 8
 * mov     [r13-9], r8b
 * ror     r9d, 8
 * mov     [r13-0Eh], r9b
 * ror     r8d, 8
 * mov     [r13-0Ah], r8b
 * ror     r9d, 8
 * ror     r8d, 8
 * mov     [r13-0Fh], r9b
 * mov     [r13-0Bh], r8b
 * ror     r8d, 8
 * ror     r9d, 8
 * mov     [rbp+1170h+var_11D8], edi
 * mov     dword ptr [rbp+1170h+Src], edx
 * sub     r11, 1
 * jnz     loc_14006F96A
 * mov     r12d, [rbp+1170h+var_10C0]
 * xor     r14d, r14d
 * mov     r15, [rbp+1170h+var_11B8]
 * mov     r13, [rsp+1270h+var_1210]
 * mov     r10, [rsp+1270h+lpModuleName]
 * mov     rcx, [rbp+1170h+var_1170]
 * lea     r8, [r10+8]
 * movzx   eax, byte ptr [rbp+1170h+var_1188]
 * mov     rbx, [rbp+1170h+var_11E8]
 * mov     [rbp+1170h+var_E30], r8
 * mov     [rcx+r10], rax
 * mov     [rbp+1170h+var_E28], 8
 * mov     [rbp+1170h+var_E20], 0A0h
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     edx, 8; dwFlags
 * mov     rcx, rax; hHeap
 * lea     r8d, [rdx+28h]; dwBytes
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     [rbp+1170h+var_11E8], rax
 * mov     rdi, rax
 * test    rax, rax
 * jnz     short loc_14006FC8F
 * mov     edi, 0C0000017h
 * mov     rax, r14
 * jmp     loc_14006FED1
 * mov     eax, dword ptr [rbp+1170h+var_11A8]
 * mov     [rdi], eax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rbp+1170h+var_11A8]
 * mov     edx, 8; dwFlags
 * mov     r8d, r8d; dwBytes
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jz      loc_14006FDEE
 * mov     r8, [rbp+1170h+var_11A8]
 * mov     rcx, rax; void *
 * mov     rdx, [rbp+1170h+var_1170]; Src
 * mov     r8d, r8d; Size
 * mov     [rdi+8], rax
 * mov     [rsp+1270h+var_1210], rdi
 * call    memcpy_0
 * mov     rax, rdi
 * mov     [rbp+1170h+var_11E8], rdi
 * mov     ecx, 10h
 * mov     dword ptr [rax+rcx], 0A0h
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     edx, 8; dwFlags
 * mov     r8d, 0A0h; dwBytes
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jnz     short loc_14006FD2A
 * mov     rax, rdi
 * mov     [rbp+1170h+var_11E8], rax
 * jmp     loc_14006FDF2
 * mov     [rdi+18h], rax
 * mov     rcx, rax
 * lea     rax, __ImageBase
 * movups  xmm0, rva xmmword_1400E0AA0[rax]
 * lea     rax, rva xmmword_1400E0AA0[rax]
 * movups  xmmword ptr [rcx], xmm0
 * movups  xmm1, xmmword ptr [rax+10h]
 * movups  xmmword ptr [rcx+10h], xmm1
 * movups  xmm0, xmmword ptr [rax+20h]
 * movups  xmmword ptr [rcx+20h], xmm0
 * movups  xmm1, xmmword ptr [rax+30h]
 * movups  xmmword ptr [rcx+30h], xmm1
 * movups  xmm0, xmmword ptr [rax+40h]
 * movups  xmmword ptr [rcx+40h], xmm0
 * movups  xmm1, xmmword ptr [rax+50h]
 * movups  xmmword ptr [rcx+50h], xmm1
 * movups  xmm0, xmmword ptr [rax+60h]
 * movups  xmmword ptr [rcx+60h], xmm0
 * movups  xmm1, xmmword ptr [rax+70h]
 * movups  xmmword ptr [rcx+70h], xmm1
 * movups  xmm0, xmmword ptr [rax+80h]
 * movups  xmmword ptr [rcx+80h], xmm0
 * movups  xmm1, xmmword ptr [rax+90h]
 * mov     rax, rdi
 * movups  xmmword ptr [rcx+90h], xmm1
 * mov     dword ptr [rax+20h], 8
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     edx, 8; dwFlags
 * mov     rcx, rax; hHeap
 * mov     r8d, edx; dwBytes
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jz      short loc_14006FDEE
 * mov     rdx, rdi
 * mov     rcx, rax
 * mov     edi, r14d
 * mov     [rdx+28h], rax
 * mov     rax, cs:qword_1400E0B40
 * mov     [rcx], rax
 * mov     rax, rdx
 * jmp     loc_14006FECC
 * mov     rax, [rbp+1170h+var_11E8]
 * mov     edi, 0C0000017h
 * mov     rcx, [rax+8]
 * mov     [rsp+1270h+var_1208], r14
 * mov     [rsp+1270h+var_1210], rcx
 * test    rcx, rcx
 * jz      short loc_14006FE34
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rsp+1270h+var_1210]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+1170h+var_11E8]
 * mov     [rax+8], r14
 * mov     rcx, [rax+18h]
 * mov     [rsp+1270h+var_1210], rcx
 * test    rcx, rcx
 * jz      short loc_14006FE6C
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rsp+1270h+var_1210]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+1170h+var_11E8]
 * mov     [rax+18h], r14
 * mov     rax, [rax+28h]
 * mov     [rsp+1270h+var_1210], rax
 * test    rax, rax
 * jz      short loc_14006FEA4
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rsp+1270h+var_1210]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+1170h+var_11E8]
 * mov     [rax+28h], r14
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rbp+1170h+var_11E8]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, r14
 * test    edi, edi
 * js      short loc_14006FED1
 * mov     [rsp+1270h+var_1208], r14
 * mov     [rbp+1170h+dwBytes], rax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rbp+1170h+var_1170]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rsp+1270h+var_1208]
 * test    rax, rax
 * jz      loc_14006FFDB
 * mov     rcx, [rax+8]
 * mov     [rsp+1270h+var_1210], rcx
 * test    rcx, rcx
 * jz      short loc_14006FF3D
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rsp+1270h+var_1210]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rsp+1270h+var_1208]
 * mov     [rax+8], r14
 * mov     rcx, [rax+18h]
 * mov     [rsp+1270h+var_1210], rcx
 * test    rcx, rcx
 * jz      short loc_14006FF76
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rsp+1270h+var_1210]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rsp+1270h+var_1208]
 * mov     [rax+18h], r14
 * mov     rax, [rax+28h]
 * mov     [rsp+1270h+var_1210], rax
 * test    rax, rax
 * jz      short loc_14006FFAF
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rsp+1270h+var_1210]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rsp+1270h+var_1208]
 * mov     [rax+28h], r14
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rsp+1270h+var_1208]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, [rbp+1170h+dwBytes]
 * mov     [rbp+1170h+dwBytes], r9
 * jmp     short loc_14006FFDF
 * mov     r9, [rbp+1170h+dwBytes]
 * or      edi, 10000000h
 * mov     [rsp+1270h+lpModuleName], r9
 * jl      loc_1400700DE
 * mov     edx, [r9]; uAddend
 * lea     r8, [rbp+1170h+var_1064]; puResult
 * mov     r10d, 4
 * mov     [rbp+1170h+var_11E8], r9
 * mov     ecx, r10d; uAugend
 * mov     [rbp+1170h+var_1064], r10d
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_14007008F
 * mov     ecx, [rbp+1170h+var_1064]; uAugend
 * lea     r8, [rbp+1170h+var_1064]; puResult
 * mov     edx, r10d; uAddend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_14007008F
 * mov     edx, [r9+10h]; uAddend
 * lea     r8, [rbp+1170h+var_1064]; puResult
 * mov     ecx, [rbp+1170h+var_1064]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_14007008F
 * mov     ecx, [rbp+1170h+var_1064]; uAugend
 * lea     r8, [rbp+1170h+var_1064]; puResult
 * mov     edx, r10d; uAddend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_14007008F
 * mov     edx, [r9+20h]; uAddend
 * lea     r8, [rbp+1170h+var_1064]; puResult
 * mov     ecx, [rbp+1170h+var_1064]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_14007008F
 * mov     eax, [rbp+1170h+var_1064]
 * jmp     short loc_14007009D
 * test    edi, edi
 * js      loc_140070377
 * mov     eax, [rbp+1170h+var_1060]
 * mov     dword ptr [rbp+1170h+Src], eax
 * mov     edi, eax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8d, edi; dwBytes
 * mov     edx, 8; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     [rbp+1170h+var_11A8], rax
 * mov     rcx, rax; ullAugend
 * test    rax, rax
 * jnz     loc_1400701C4
 * mov     r9, [rbp+1170h+dwBytes]
 * mov     edi, 0D0000017h
 * mov     r10, r14
 * mov     r11, r14
 * mov     rax, r14
 * mov     rsi, r14
 * test    rbx, rbx
 * jz      short loc_14007011F
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rbx; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, [rbp+1170h+dwBytes]
 * mov     r10, [rbp+1170h+var_1160]
 * mov     r11, [rbp+1170h+var_1150]
 * mov     rax, [rbp+1170h+var_1138]
 * test    r9, r9
 * jz      loc_14007194A
 * mov     rbx, [r9+8]
 * test    rbx, rbx
 * jz      short loc_140070159
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rbx; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, [rbp+1170h+dwBytes]
 * mov     [r9+8], r14
 * mov     rbx, [r9+18h]
 * test    rbx, rbx
 * jz      short loc_14007018A
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rbx; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, [rbp+1170h+dwBytes]
 * mov     [r9+18h], r14
 * mov     rbx, [r9+28h]
 * test    rbx, rbx
 * jz      loc_14007191A
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rbx; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rbx, [rbp+1170h+dwBytes]
 * mov     [rbx+28h], r14
 * jmp     loc_14007191E
 * mov     rax, [rsp+1270h+lpModuleName]
 * lea     r8, [rbp+1170h+var_E18]; pullResult
 * mov     [rbp+1170h+dwBytes], rax
 * mov     r9, rax
 * mov     edx, 4; ullAddend
 * mov     [rbp+1170h+var_E18], rcx
 * mov     eax, [rax]
 * mov     [rcx], eax
 * call    RtlULongLongAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_14007034E
 * mov     r8d, [r9]; Size
 * mov     rdx, [r9+8]; Src
 * mov     rcx, [rbp+1170h+var_E18]; void *
 * call    memcpy_0
 * mov     r9, [rbp+1170h+var_11E8]
 * lea     r8, [rbp+1170h+var_E18]; pullResult
 * mov     rcx, [rbp+1170h+var_E18]; ullAugend
 * mov     edx, [r9]; ullAddend
 * call    RtlULongLongAdd
 * mov     r10, [rbp+1170h+var_11A8]
 * mov     edi, eax
 * mov     [rbp+1170h+var_1170], r10
 * mov     rax, r9
 * mov     [rbp+1170h+dwBytes], rax
 * mov     r11, rbx
 * test    edi, edi
 * js      loc_140070352
 * mov     rcx, [rbp+1170h+var_E18]; ullAugend
 * lea     r8, [rbp+1170h+var_E18]; pullResult
 * mov     eax, [r9+10h]
 * mov     edx, 4; ullAddend
 * mov     [rcx], eax
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     [rbp+1170h+var_1170], r10
 * mov     rax, r9
 * mov     [rbp+1170h+dwBytes], rax
 * test    edi, edi
 * js      loc_140070352
 * mov     r8d, [r9+10h]; Size
 * mov     rdx, [r9+18h]; Src
 * mov     rcx, [rbp+1170h+var_E18]; void *
 * call    memcpy_0
 * mov     r9, [rbp+1170h+var_11E8]
 * lea     r8, [rbp+1170h+var_E18]; pullResult
 * mov     rcx, [rbp+1170h+var_E18]; ullAugend
 * mov     edx, [r9+10h]; ullAddend
 * call    RtlULongLongAdd
 * mov     r10, [rbp+1170h+var_11A8]
 * mov     edi, eax
 * mov     [rbp+1170h+var_1170], r10
 * mov     rax, r9
 * mov     [rbp+1170h+dwBytes], rax
 * mov     r11, rbx
 * test    edi, edi
 * js      loc_140070352
 * mov     rcx, [rbp+1170h+var_E18]; ullAugend
 * lea     r8, [rbp+1170h+var_E18]; pullResult
 * mov     eax, [r9+20h]
 * mov     edx, 4; ullAddend
 * mov     [rcx], eax
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     [rbp+1170h+var_1170], r10
 * mov     rax, r9
 * mov     [rbp+1170h+dwBytes], rax
 * test    edi, edi
 * js      short loc_140070352
 * mov     r8d, [r9+20h]; Size
 * mov     rdx, [r9+28h]; Src
 * mov     rcx, [rbp+1170h+var_E18]; void *
 * call    memcpy_0
 * mov     rax, [rbp+1170h+var_11E8]
 * lea     r8, [rbp+1170h+var_E18]; pullResult
 * mov     rcx, [rbp+1170h+var_E18]; ullAugend
 * mov     edx, [rax+20h]; ullAddend
 * call    RtlULongLongAdd
 * mov     r9, [rsp+1270h+lpModuleName]
 * mov     edi, eax
 * mov     rax, [rbp+1170h+var_11A8]
 * mov     r8, r13
 * mov     [rbp+1170h+var_1170], rax
 * mov     rdx, r15
 * mov     [rbp+1170h+dwBytes], r9
 * mov     rcx, rbx
 * test    edi, edi
 * js      short loc_140070352
 * mov     r10, rax
 * mov     [rbp+1170h+var_1160], rax
 * mov     eax, dword ptr [rbp+1170h+Src]
 * mov     dword ptr [rsp+1270h+ullAugend], eax
 * mov     [rbp+1170h+dwBytes], r9
 * jmp     short loc_14007037A
 * mov     [rbp+1170h+var_1170], rcx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rbp+1170h+var_1170]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, [rbp+1170h+dwBytes]
 * mov     r10, r14
 * or      edi, 10000000h
 * jl      loc_1400700E1
 * mov     [rbp+1170h+var_105C], 8
 * mov     edx, dword ptr [rbp+1170h+lpMem]; uAddend
 * lea     r8, [rbp+1170h+var_105C]; puResult
 * mov     ecx, 8; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * or      edi, 10000000h
 * jl      loc_140070618
 * mov     eax, [rbp+1170h+var_105C]
 * lea     rcx, [rax+7]
 * and     ecx, 0FFFFFFF8h; uAugend
 * cmp     ecx, eax
 * jnb     short loc_1400703CD
 * mov     edi, 0C0000095h
 * jmp     loc_1400700E1
 * mov     [rbp+1170h+var_1058], ecx
 * mov     [rbp+1170h+var_1160], r10
 * lea     r8, [rbp+1170h+var_1058]; puResult
 * mov     [rbp+1170h+dwBytes], r9
 * mov     edx, 8; uAddend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_1400700E1
 * cmp     [rbp+1170h+var_CD8], 0
 * mov     eax, dword ptr [rsp+1270h+ullAugend]
 * mov     dword ptr [rsp+1270h+ullAugend], eax
 * mov     [rbp+1170h+dwBytes], r9
 * mov     [rbp+1170h+var_1160], r10
 * jnz     short loc_14007041A
 * mov     edi, 0C000000Dh
 * jmp     loc_1400700E1
 * cmp     [rbp+1170h+var_CE0], 1
 * mov     [rbp+1170h+dwBytes], r9
 * mov     [rbp+1170h+var_1160], r10
 * ja      short loc_140070435
 * mov     edi, 0C000000Dh
 * jmp     loc_1400700E1
 * mov     rcx, [rbp+1170h+var_CD8]; ullAugend
 * mov     r11d, r14d
 * mov     [rbp+1170h+var_E10], rcx
 * mov     eax, [rcx]
 * lea     r8, [rbp+1170h+var_E10]; pullResult
 * mov     edx, 4; ullAddend
 * mov     dword ptr [rbp+1170h+lpMem], eax
 * call    RtlULongLongAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_1400700E1
 * mov     edx, dword ptr [rbp+1170h+lpMem]; ullAddend
 * lea     r8, [rbp+1170h+var_E10]; pullResult
 * mov     rcx, [rbp+1170h+var_E10]; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_1400700E1
 * mov     rcx, [rbp+1170h+var_E10]; ullAugend
 * inc     r11d
 * cmp     r11d, 1
 * jb      short loc_140070446
 * mov     eax, [rcx]
 * lea     r8, [rbp+1170h+var_E10]; pullResult
 * mov     edx, 4; ullAddend
 * mov     dword ptr [rbp+1170h+lpMem], eax
 * call    RtlULongLongAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_1400700E1
 * cmp     [rbp+1170h+var_CD8], 0
 * jnz     short loc_1400704CA
 * mov     edi, 0C000000Dh
 * jmp     loc_1400700E1
 * cmp     [rbp+1170h+var_CE0], 2
 * ja      short loc_1400704DD
 * mov     edi, 0C000000Dh
 * jmp     loc_1400700E1
 * mov     rcx, [rbp+1170h+var_CD8]; ullAugend
 * mov     r11d, r14d
 * mov     [rbp+1170h+var_E08], rcx
 * mov     eax, [rcx]
 * lea     r8, [rbp+1170h+var_E08]; pullResult
 * mov     edx, 4; ullAddend
 * mov     dword ptr [rbp+1170h+Src], eax
 * call    RtlULongLongAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_1400700E1
 * mov     edx, dword ptr [rbp+1170h+Src]; ullAddend
 * lea     r8, [rbp+1170h+var_E08]; pullResult
 * mov     rcx, [rbp+1170h+var_E08]; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_1400700E1
 * mov     rcx, [rbp+1170h+var_E08]; ullAugend
 * inc     r11d
 * cmp     r11d, 2
 * jb      short loc_1400704EE
 * mov     r11d, [rcx]
 * lea     r8, [rbp+1170h+var_E08]; pullResult
 * mov     edx, 4; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_1400700E1
 * mov     edx, [rbp+1170h+var_1058]; uAddend
 * lea     r8, [rbp+1170h+var_1054]; puResult
 * mov     eax, 4
 * mov     ecx, eax; uAugend
 * mov     [rbp+1170h+var_1054], eax
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_1400705F6
 * mov     edx, ecx; uAddend
 * lea     r8, [rbp+1170h+var_1054]; puResult
 * mov     ecx, [rbp+1170h+var_1054]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_1400705F6
 * mov     edx, dword ptr [rbp+1170h+lpMem]; uAddend
 * lea     r8, [rbp+1170h+var_1054]; puResult
 * mov     ecx, [rbp+1170h+var_1054]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_1400705F6
 * mov     ecx, [rbp+1170h+var_1054]; uAugend
 * lea     r8, [rbp+1170h+var_1054]; puResult
 * mov     edx, 4; uAddend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_1400705F6
 * mov     ecx, [rbp+1170h+var_1054]; uAugend
 * lea     r8, [rbp+1170h+var_1054]; puResult
 * mov     edx, r11d; uAddend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_1400705F6
 * mov     eax, [rbp+1170h+var_1054]
 * jmp     short loc_140070604
 * test    edi, edi
 * js      loc_1400700E1
 * mov     eax, [rbp+1170h+var_1050]
 * mov     dword ptr [rbp+1170h+var_11C0], eax
 * cmp     eax, 400000h
 * jbe     short loc_140070623
 * mov     edi, 8000FFFFh
 * jmp     loc_1400700E1
 * test    edi, edi
 * js      loc_1400700E1
 * mov     eax, dword ptr [rbp+1170h+var_11C0]
 * mov     [rsp+1270h+var_1210], r10
 * mov     [rsp+1270h+var_1208], r15
 * mov     [rsp+1270h+lpModuleName], r13
 * mov     [rbp+1170h+var_11E8], r9
 * mov     edi, eax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8d, edi; dwBytes
 * mov     edx, 8; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jnz     short loc_140070672
 * mov     r9, [rbp+1170h+dwBytes]
 * mov     edi, 0D0000017h
 * mov     r10, [rbp+1170h+var_1160]
 * jmp     loc_1400700E1
 * mov     r11, rax
 * mov     [rbp+1170h+var_1150], rax
 * mov     rax, [rsp+1270h+var_1210]
 * test    rax, rax
 * jnz     short loc_1400706A0
 * mov     r9, [rbp+1170h+var_11E8]
 * mov     edi, 80070057h
 * mov     [rbp+1170h+dwBytes], r9
 * mov     [rbp+1170h+var_1150], r11
 * mov     [rbp+1170h+var_1160], rax
 * mov     r10, rax
 * jmp     loc_1400700E4
 * mov     [rbp+1170h+var_C70], rax
 * lea     r8, [rbp+1170h+hModule]; phModule
 * mov     eax, dword ptr [rsp+1270h+ullAugend]
 * lea     rdx, ModuleName; "ntdll.dll"
 * mov     [rbp+1170h+var_C60], eax
 * mov     ecx, 1; dwFlags
 * mov     eax, dword ptr [rbp+1170h+var_11C0]
 * mov     [rbp+1170h+var_C5C], eax
 * mov     [rbp+1170h+var_C68], r11
 * mov     [rbp+1170h+var_C58], r14d
 * call    cs:__imp_GetModuleHandleExW
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jz      loc_140070787
 * mov     rcx, [rbp+1170h+hModule]; hModule
 * lea     rdx, aNtquerysystemi; "NtQuerySystemInformation"
 * call    cs:__imp_GetProcAddress
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jz      short loc_140070787
 * mov     r10, 86712EA7345E2B70h
 * xor     r9d, r9d
 * lea     rdx, [rbp+1170h+var_C70]
 * lea     r8d, [r9+20h]
 * lea     ecx, [r8+66h]
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     edx, dword ptr [rbp+1170h+var_11C0]
 * mov     edi, eax
 * or      edi, 10000000h
 * jl      short loc_1400707AF
 * mov     edx, [rbp+1170h+var_C5C]
 * mov     r8, rbx
 * mov     rcx, [rsp+1270h+var_1210]
 * mov     rax, r15
 * mov     r11, [rbp+1170h+var_1150]
 * mov     r15, rax
 * mov     r13, [rsp+1270h+lpModuleName]
 * mov     rbx, r8
 * mov     [rbp+1170h+var_1170], r14
 * mov     r10, rcx
 * cmp     edx, 4
 * jnb     loc_1400707FD
 * mov     r9, [rbp+1170h+var_11E8]
 * mov     edi, 0D000003Eh
 * mov     [rbp+1170h+dwBytes], r9
 * mov     [rbp+1170h+var_1150], r11
 * mov     [rbp+1170h+var_1160], rcx
 * jmp     loc_1400700E4
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     edi, eax
 * test    eax, eax
 * jle     short loc_1400707A2
 * movzx   edi, ax
 * or      edi, 80070000h
 * mov     edx, dword ptr [rbp+1170h+var_11C0]
 * test    edi, edi
 * mov     eax, 80004005h
 * cmovns  edi, eax
 * mov     r9, [rbp+1170h+var_11E8]
 * mov     [rbp+1170h+dwBytes], r9
 * cmp     edi, 0D0000023h
 * jnz     short loc_1400707DA
 * mov     r11, [rbp+1170h+var_1150]
 * mov     edi, 8007007Ah
 * mov     r10, [rsp+1270h+var_1210]
 * mov     [rbp+1170h+var_1150], r11
 * mov     [rbp+1170h+var_1160], r10
 * jmp     loc_1400700E4
 * mov     rcx, [rsp+1270h+var_1210]
 * mov     rax, r15
 * mov     [rbp+1170h+var_1160], rcx
 * mov     r10, rcx
 * mov     r8, rbx
 * test    edi, edi
 * jns     loc_14007074E
 * mov     r11, [rbp+1170h+var_1150]
 * jmp     loc_1400700E4
 * mov     edi, [r11]
 * lea     r9, [r11+4]
 * mov     [rbp+1170h+var_1140], r9
 * cmp     r9, r11
 * mov     r9, [rbp+1170h+var_11E8]
 * mov     [rbp+1170h+dwBytes], r9
 * mov     dword ptr [rbp+1170h+lpMem], edi
 * jb      short loc_14007083E
 * lea     eax, [rdx-4]
 * mov     [rbp+1170h+var_1160], r10
 * mov     [rbp+1170h+var_1150], r11
 * cmp     eax, edi
 * jnb     short loc_140070850
 * mov     edi, 0D000003Eh
 * jmp     short loc_140070833
 * mov     edi, 0D0000095h
 * mov     r15, [rsp+1270h+var_1208]
 * mov     [rbp+1170h+dwBytes], r9
 * jmp     short loc_140070843
 * mov     edi, 0D0000095h
 * mov     [rbp+1170h+var_1150], r11
 * mov     [rbp+1170h+var_1160], rcx
 * jmp     loc_1400700E4
 * mov     rsi, rdi
 * mov     [rbp+1170h+var_1130], rdi
 * add     rsi, [rbp+1170h+var_1140]
 * mov     qword ptr [rbp+1170h+var_11D8], rsi
 * cmp     rsi, [rbp+1170h+var_1140]
 * jb      short loc_14007082E
 * lea     ecx, [rdi+4]
 * cmp     ecx, 4
 * jb      loc_140070A2B
 * mov     eax, edx
 * sub     eax, ecx
 * cmp     eax, 4
 * jnb     short loc_140070884
 * mov     edi, 0D000003Eh
 * jmp     loc_1400700E4
 * mov     rax, qword ptr [rbp+1170h+var_11D8]
 * mov     r8d, [rax]
 * lea     rcx, [rax+4]
 * mov     dword ptr [rbp+1170h+Src], r8d
 * cmp     rcx, rax
 * jb      loc_140070A2B
 * lea     eax, [rdi+4]
 * lea     esi, [rax+4]
 * mov     [rbp+1170h+var_1160], r10
 * mov     dword ptr [rsp+1270h+ullAugend], esi
 * mov     [rbp+1170h+dwBytes], r9
 * mov     [rbp+1170h+var_1150], r11
 * cmp     esi, eax
 * jb      loc_140070A1C
 * mov     eax, edx
 * sub     eax, esi
 * cmp     eax, r8d
 * jnb     short loc_1400708CD
 * mov     edi, 0D000003Eh
 * jmp     loc_1400700E4
 * mov     rax, r8
 * mov     [rbp+1170h+ullAddend], rax
 * add     rax, rcx
 * mov     [rbp+1170h+var_1188], rax
 * cmp     rax, rcx
 * jb      loc_140070A2B
 * mov     eax, dword ptr [rsp+1270h+ullAugend]
 * mov     [rbp+1170h+var_1160], r10
 * mov     [rbp+1170h+dwBytes], r9
 * mov     [rbp+1170h+var_1150], r11
 * lea     ecx, [r8+rax]
 * mov     dword ptr [rsp+1270h+ullAugend], ecx
 * cmp     ecx, eax
 * jb      loc_140070A1C
 * mov     eax, edx
 * sub     eax, ecx
 * cmp     eax, 4
 * jnb     short loc_140070917
 * mov     edi, 0D000003Eh
 * jmp     loc_1400700E4
 * mov     rax, [rbp+1170h+var_1188]
 * mov     ecx, [rax]
 * add     rax, 4
 * mov     dword ptr [rbp+1170h+var_11C0], ecx
 * mov     [rbp+1170h+var_1178], rax
 * cmp     rax, [rbp+1170h+var_1188]
 * jb      loc_140070A2B
 * mov     eax, dword ptr [rsp+1270h+ullAugend]
 * add     eax, 4
 * mov     [rbp+1170h+var_1160], r10
 * mov     [rbp+1170h+dwBytes], r9
 * mov     [rbp+1170h+var_1150], r11
 * mov     dword ptr [rbp+1170h+var_1188], eax
 * cmp     eax, dword ptr [rsp+1270h+ullAugend]
 * jb      loc_140070A1C
 * mov     eax, edx
 * mov     [rsp+1270h+var_1208], r10
 * sub     eax, dword ptr [rbp+1170h+var_1188]
 * mov     [rbp+1170h+var_11A0], r9
 * mov     [rbp+1170h+var_1168], r11
 * cmp     eax, ecx
 * jnb     short loc_140070972
 * mov     edi, 0D000003Eh
 * jmp     loc_1400700E4
 * mov     eax, dword ptr [rbp+1170h+var_1188]
 * lea     esi, [rcx+rax]
 * mov     dword ptr [rsp+1270h+ullAugend], esi
 * cmp     esi, eax
 * mov     rsi, 7F1137FAB69605Eh
 * jb      loc_140070A2B
 * mov     r9, r10
 * mov     r9, [rbp+1170h+var_11A0]
 * mov     [rbp+1170h+dwBytes], r9
 * mov     [rbp+1170h+var_1160], r10
 * mov     [rbp+1170h+var_11E8], rbx
 * mov     [rbp+1170h+var_11B8], r15
 * mov     [rsp+1270h+var_1210], r13
 * mov     [rbp+1170h+var_1150], r11
 * cmp     edx, dword ptr [rsp+1270h+ullAugend]
 * jnz     short loc_140070A15
 * lea     eax, [r8+rdi]
 * add     ecx, eax
 * mov     eax, edx
 * add     rcx, 0Ch
 * cmp     rcx, rax
 * jnz     short loc_140070A15
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     edx, 8; dwFlags
 * mov     rcx, rax; hHeap
 * lea     r8d, [rdx+28h]; dwBytes
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     [rsp+1270h+ullAugend], rax
 * test    rax, rax
 * jnz     short loc_140070A41
 * mov     rax, [rbp+1170h+var_1168]
 * mov     edi, 0D0000017h
 * mov     r10, [rsp+1270h+var_1208]
 * mov     r11, rax
 * mov     [rbp+1170h+var_1150], rax
 * mov     rax, [rbp+1170h+var_11A0]
 * mov     r9, rax
 * mov     [rbp+1170h+dwBytes], rax
 * jmp     short loc_140070A38
 * mov     edi, 0D000003Eh
 * jmp     short loc_140070A21
 * mov     edi, 0D0000095h
 * mov     [rbp+1170h+var_1150], r11
 * mov     [rbp+1170h+dwBytes], r9
 * jmp     short loc_140070A38
 * mov     edi, 0D0000095h
 * mov     [rbp+1170h+var_1150], r11
 * mov     [rbp+1170h+dwBytes], r9
 * mov     [rbp+1170h+var_1160], r10
 * jmp     loc_1400700E4
 * cmp     [rbp+1170h+var_1140], 0
 * mov     edi, r14d
 * jz      short loc_140070AA1
 * mov     ecx, dword ptr [rbp+1170h+lpMem]
 * mov     [rax], ecx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rbp+1170h+var_1130]; dwBytes
 * mov     edx, 8; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; void *
 * test    rax, rax
 * jz      loc_140070C06
 * mov     rax, [rsp+1270h+ullAugend]
 * mov     r8, [rbp+1170h+var_1130]; Size
 * mov     rdx, [rbp+1170h+var_1140]; Src
 * mov     [rax+8], rcx
 * call    memcpy_0
 * mov     rax, [rsp+1270h+ullAugend]
 * mov     rcx, [rbp+1170h+var_1178]
 * jmp     short loc_140070AB0
 * mov     rcx, [rbp+1170h+var_1178]
 * mov     [rax], r14d
 * mov     [rbp+1170h+var_1178], rcx
 * mov     [rax+8], r14
 * mov     rdx, qword ptr [rbp+1170h+var_11D8]
 * mov     r10, [rbp+1170h+var_1160]
 * mov     r9, [rbp+1170h+dwBytes]
 * mov     r11, [rbp+1170h+var_1150]
 * mov     [rbp+1170h+var_1160], r10
 * mov     [rbp+1170h+var_11E8], rbx
 * mov     [rbp+1170h+var_11B8], r15
 * mov     [rsp+1270h+var_1210], r13
 * mov     [rbp+1170h+dwBytes], r9
 * mov     [rbp+1170h+var_1150], r11
 * mov     [rsp+1270h+ullAugend], rax
 * add     rdx, 4
 * jz      loc_140070B74
 * mov     ecx, dword ptr [rbp+1170h+Src]
 * mov     [rax+10h], ecx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rbp+1170h+ullAddend]; dwBytes
 * mov     edx, 8; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; void *
 * test    rax, rax
 * jz      loc_140070C06
 * mov     rax, [rsp+1270h+ullAugend]
 * mov     edi, r14d
 * mov     rdx, qword ptr [rbp+1170h+var_11D8]
 * mov     r8, [rbp+1170h+ullAddend]; Size
 * add     rdx, 4; Src
 * mov     [rax+18h], rcx
 * call    memcpy_0
 * mov     rax, [rsp+1270h+ullAugend]
 * mov     rcx, [rbp+1170h+var_1178]
 * mov     r11, [rbp+1170h+var_1150]
 * mov     r9, [rbp+1170h+dwBytes]
 * mov     r10, [rbp+1170h+var_1160]
 * mov     [rsp+1270h+ullAugend], rax
 * mov     [rbp+1170h+var_1178], rcx
 * mov     [rbp+1170h+var_1150], r11
 * mov     [rbp+1170h+dwBytes], r9
 * mov     [rbp+1170h+var_1160], r10
 * mov     [rsp+1270h+var_1210], r13
 * mov     [rbp+1170h+var_11B8], r15
 * mov     [rbp+1170h+var_11E8], rbx
 * jmp     short loc_140070B7C
 * mov     [rax+10h], r14d
 * mov     [rax+18h], r14
 * test    rcx, rcx
 * jz      loc_140070CEE
 * mov     ecx, dword ptr [rbp+1170h+var_11C0]
 * mov     [rax+20h], ecx
 * mov     edi, ecx
 * mov     [rsp+1270h+var_1208], rcx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8d, edi; dwBytes
 * mov     edx, 8; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; void *
 * test    rax, rax
 * jz      short loc_140070C06
 * mov     rax, [rsp+1270h+ullAugend]
 * mov     edi, r14d
 * mov     r8, [rsp+1270h+var_1208]; Size
 * mov     rdx, [rbp+1170h+var_1178]; Src
 * mov     [rax+28h], rcx
 * call    memcpy_0
 * mov     r11, [rbp+1170h+var_1150]
 * mov     r9, [rbp+1170h+dwBytes]
 * mov     r10, [rbp+1170h+var_1160]
 * mov     rax, [rsp+1270h+ullAugend]
 * mov     [rbp+1170h+var_1150], r11
 * mov     [rbp+1170h+dwBytes], r9
 * mov     [rbp+1170h+var_1160], r10
 * mov     [rsp+1270h+var_1210], r13
 * mov     [rbp+1170h+var_11B8], r15
 * mov     [rbp+1170h+var_11E8], rbx
 * jmp     loc_140070CF6
 * mov     edi, 0C0000017h
 * mov     rax, [rsp+1270h+ullAugend]
 * mov     rcx, [rax+8]
 * mov     [rsp+1270h+var_1208], rcx
 * test    rcx, rcx
 * jz      short loc_140070C49
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rsp+1270h+var_1208]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rsp+1270h+ullAugend]
 * mov     [rax+8], r14
 * mov     rcx, [rax+18h]
 * mov     [rsp+1270h+var_1208], rcx
 * test    rcx, rcx
 * jz      short loc_140070C82
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rsp+1270h+var_1208]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rsp+1270h+ullAugend]
 * mov     [rax+18h], r14
 * mov     rax, [rax+28h]
 * mov     [rsp+1270h+var_1208], rax
 * test    rax, rax
 * jz      short loc_140070CBB
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rsp+1270h+var_1208]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rsp+1270h+ullAugend]
 * mov     [rax+28h], r14
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rsp+1270h+ullAugend]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, [rbp+1170h+dwBytes]
 * mov     rax, r14
 * mov     r10, [rbp+1170h+var_1160]
 * mov     r11, [rbp+1170h+var_1150]
 * jmp     short loc_140070CFA
 * mov     [rax+20h], r14d
 * mov     [rax+28h], r14
 * mov     [rbp+1170h+var_1170], rax
 * mov     rcx, r10
 * mov     [rsp+1270h+lpModuleName], rbx
 * mov     [rsp+1270h+var_1208], rcx
 * mov     [rbp+1170h+var_1130], r9
 * mov     [rbp+1170h+Src], r11
 * mov     dword ptr [rbp+1170h+lpMem], edi
 * test    edi, edi
 * js      short loc_140070D1F
 * mov     [rbp+1170h+var_1138], rax
 * jmp     loc_140070E1D
 * mov     [rbp+1170h+var_11B8], r15
 * mov     [rbp+1170h+var_1150], r11
 * mov     [rbp+1170h+dwBytes], r9
 * mov     [rsp+1270h+var_1210], r13
 * mov     [rbp+1170h+var_11E8], rbx
 * mov     [rbp+1170h+var_1160], rcx
 * test    rax, rax
 * jz      loc_140070E1A
 * mov     rdi, [rbp+1170h+var_1170]
 * mov     rbx, [rdi+8]
 * test    rbx, rbx
 * jz      short loc_140070D72
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rbx; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     [rdi+8], r14
 * mov     rbx, [rdi+18h]
 * test    rbx, rbx
 * jz      short loc_140070D9F
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rbx; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     [rdi+18h], r14
 * mov     rbx, [rdi+28h]
 * test    rbx, rbx
 * jz      short loc_140070DCC
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rbx; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     [rdi+28h], r14
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rdi; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r11, [rbp+1170h+Src]
 * mov     r9, [rbp+1170h+var_1130]
 * mov     r10, [rsp+1270h+var_1208]
 * mov     rbx, [rsp+1270h+lpModuleName]
 * mov     edi, dword ptr [rbp+1170h+lpMem]
 * mov     [rbp+1170h+var_1150], r11
 * mov     [rbp+1170h+dwBytes], r9
 * mov     [rbp+1170h+var_1160], r10
 * mov     [rsp+1270h+var_1210], r13
 * mov     [rbp+1170h+var_11B8], r15
 * mov     [rbp+1170h+var_11E8], rbx
 * mov     rax, r14
 * or      edi, 10000000h
 * jl      loc_1400700E7
 * test    rax, rax
 * jnz     short loc_140070E38
 * mov     edi, 0D000000Dh
 * jmp     loc_1400700E7
 * mov     rdi, [rax+8]
 * mov     [rsp+1270h+var_1208], rdi
 * test    rdi, rdi
 * jnz     short loc_140070E50
 * mov     edi, 0D000000Dh
 * jmp     loc_1400700E7
 * mov     ecx, [rax]
 * test    ecx, ecx
 * jnz     short loc_140070E60
 * mov     edi, 0D000000Dh
 * jmp     loc_1400700E7
 * lea     rax, [rcx-8]
 * mov     rcx, rax
 * mov     [rsp+1270h+lpModuleName], rax
 * call    WlSecureDesktop_midl_user_allocate
 * mov     [rbp+1170h+var_11A8], rax
 * test    rax, rax
 * jz      loc_1400713F6
 * mov     r8, [rsp+1270h+lpModuleName]
 * mov     r11, rdi
 * mov     r9, [rbp+1170h+var_1160]
 * mov     rcx, r8
 * mov     r10, [rbp+1170h+var_1150]
 * and     ecx, 7
 * mov     [rbp+1170h+var_1170], rdi
 * mov     rdi, [rbp+1170h+var_1138]
 * mov     [rbp+1170h+var_1140], rax
 * mov     rax, [rbp+1170h+dwBytes]
 * mov     [rbp+1170h+var_1130], rcx
 * mov     byte ptr [rbp+1170h+lpMem], 0
 * mov     [rbp+1170h+var_7E8], rsi
 * jz      loc_140070FD1
 * mov     [rbp+1170h+var_1120], r14d
 * test    ecx, ecx
 * jz      loc_140070FAB
 * mov     r12d, r14d
 * movzx   edx, byte ptr [r11]
 * inc     r11
 * mov     ecx, [rbp+1170h+var_1180]
 * cmp     r12d, 4
 * jnb     short loc_140070EE5
 * add     ecx, 0FFFFFFE0h
 * shl     edx, cl
 * mov     ecx, [rbp+1170h+var_1180]
 * or      r14d, edx
 * jmp     short loc_140070EEA
 * shl     edx, cl
 * or      [rbp+1170h+var_1120], edx
 * sub     ecx, 8
 * inc     r12d
 * mov     [rbp+1170h+var_1180], ecx
 * mov     rcx, [rbp+1170h+var_1130]
 * cmp     r12d, ecx
 * jl      short loc_140070EC8
 * mov     edx, [rbp+1170h+var_1120]
 * mov     [rbp+1170h+var_1170], r11
 * xor     edx, 699A899Ch
 * mov     r11d, r14d
 * mov     dword ptr [rbp+1170h+Src], r14d
 * xor     r11d, 92F65A5h
 * mov     [rbp+1170h+var_1138], rdi
 * xor     r14d, r14d
 * mov     [rbp+1170h+var_1150], r10
 * mov     r10, [rbp+1170h+var_1140]
 * mov     r8d, r11d
 * mov     [rbp+1170h+dwBytes], rax
 * mov     edi, edx
 * mov     eax, r14d
 * mov     [rsp+1270h+var_1210], r13
 * mov     [rbp+1170h+var_11B8], r15
 * mov     [rbp+1170h+var_11E8], rbx
 * mov     [rbp+1170h+var_1160], r9
 * lea     r9, [r10+1]
 * mov     [rbp+1170h+var_1140], r9
 * cmp     eax, 4
 * jge     short loc_140070F59
 * rol     r8d, 8
 * mov     r9d, r8d
 * jmp     short loc_140070F5F
 * rol     edi, 8
 * mov     r9d, edi
 * mov     [r10], r9b
 * inc     eax
 * mov     r9, [rbp+1170h+var_1140]
 * mov     r10, r9
 * cmp     eax, ecx
 * jl      short loc_140070F43
 * mov     rax, [rbp+1170h+dwBytes]
 * mov     r10, [rbp+1170h+var_1150]
 * mov     rdi, [rbp+1170h+var_1138]
 * mov     r8, [rsp+1270h+lpModuleName]
 * mov     [rbp+1170h+var_1140], r9
 * mov     r9, [rbp+1170h+var_1160]
 * cmp     ecx, 4
 * jbe     short loc_140070FA2
 * mov     ecx, 8
 * sub     ecx, dword ptr [rbp+1170h+var_1130]
 * shl     ecx, 3
 * shr     edx, cl
 * shl     edx, cl
 * mov     dword ptr [rsp+1270h+ullAugend], edx
 * jmp     short loc_140070FDD
 * mov     dword ptr [rsp+1270h+ullAugend], r14d
 * jb      short loc_140070FBE
 * jmp     short loc_140070FDD
 * mov     r11d, 92F65A5h
 * mov     dword ptr [rbp+1170h+Src], r14d
 * mov     [rbp+1170h+var_1120], r14d
 * mov     dword ptr [rsp+1270h+ullAugend], r14d
 * mov     ecx, 4
 * sub     ecx, dword ptr [rbp+1170h+var_1130]
 * shl     ecx, 3
 * shr     r11d, cl
 * shl     r11d, cl
 * jmp     short loc_140070FDD
 * mov     dword ptr [rbp+1170h+Src], r14d
 * mov     r11d, r14d
 * mov     dword ptr [rsp+1270h+ullAugend], r14d
 * mov     rcx, r8
 * shr     rcx, 3
 * mov     [rbp+1170h+var_1130], rcx
 * test    rcx, rcx
 * jz      loc_14007130B
 * mov     ebx, dword ptr [rbp+1170h+var_7E8+4]
 * mov     eax, ebx
 * mov     r15, [rbp+1170h+var_1140]
 * mov     r14, [rbp+1170h+var_1170]
 * add     r15, 7
 * mov     r10d, dword ptr [rsp+1270h+ullAugend]
 * mov     r9d, dword ptr [rbp+1170h+Src]
 * mov     r12, [rbp+1170h+var_1130]
 * shr     eax, 10h
 * mov     dword ptr [rbp+1170h+var_11C0], eax
 * add     r14, 2
 * movzx   eax, word ptr [rbp+1170h+var_7E8+2]
 * mov     r13d, dword ptr [rbp+1170h+var_11C0]
 * mov     [rbp+1170h+var_11D8], eax
 * movzx   eax, si
 * movzx   ecx, bx
 * mov     dword ptr [rbp+1170h+ullAddend], eax
 * mov     dword ptr [rbp+1170h+var_1188], ecx
 * movzx   eax, byte ptr [r14-1]
 * movzx   r8d, byte ptr [r14-2]
 * movzx   edi, byte ptr [r14+2]
 * lea     r14, [r14+8]
 * shl     r8d, 8
 * or      r8d, eax
 * shl     edi, 8
 * movzx   eax, byte ptr [r14-8]
 * shl     r8d, 8
 * or      r8d, eax
 * movzx   eax, byte ptr [r14-7]
 * shl     r8d, 8
 * or      r8d, eax
 * movzx   eax, byte ptr [r14-5]
 * or      edi, eax
 * xor     r11d, r8d
 * movzx   eax, byte ptr [r14-4]
 * shl     edi, 8
 * or      edi, eax
 * movzx   eax, byte ptr [r14-3]
 * shl     edi, 8
 * or      edi, eax
 * xor     r10d, edi
 * xor     r10d, r11d
 * xor     r10d, esi
 * xor     r10d, ebx
 * mov     eax, r10d
 * mov     edx, r10d
 * sub     eax, esi
 * rol     r10d, 0Ah
 * rol     eax, 5
 * imul    eax, ecx
 * add     eax, r10d
 * mov     r10d, dword ptr [rbp+1170h+var_1188]
 * xor     r11d, eax
 * movzx   eax, word ptr [rbp+1170h+var_7E8+2]
 * lea     ecx, [rbx+r11]
 * ror     ecx, 9
 * imul    ecx, eax
 * mov     eax, r11d
 * rol     eax, 2
 * sub     ecx, eax
 * xor     edx, ecx
 * mov     ecx, edx
 * mov     eax, edx
 * sub     ecx, r10d
 * shr     eax, 0Dh
 * imul    ecx, dword ptr [rbp+1170h+ullAddend]
 * sub     ecx, eax
 * xor     r11d, ecx
 * movzx   ecx, word ptr [rbp+1170h+var_7E8+2]
 * xor     ecx, r11d
 * mov     eax, r11d
 * rol     ecx, 6
 * imul    ecx, r13d
 * rol     eax, 2
 * sub     ecx, eax
 * mov     eax, ebx
 * xor     edx, ecx
 * mov     ecx, edx
 * xor     ecx, esi
 * sub     eax, ecx
 * xor     r11d, eax
 * mov     eax, r10d
 * xor     eax, r11d
 * mov     ecx, r11d
 * imul    eax, [rbp+1170h+var_11D8]
 * ror     ecx, 6
 * xor     ecx, eax
 * xor     edx, ecx
 * mov     eax, edx
 * rol     eax, 2
 * lea     ecx, [rbx+rdx]
 * ror     ecx, 0Fh
 * imul    ecx, dword ptr [rbp+1170h+ullAddend]
 * add     ecx, eax
 * xor     r11d, ecx
 * mov     ecx, r11d
 * sub     ecx, esi
 * ror     ecx, 0Eh
 * imul    ecx, r13d
 * mov     eax, r11d
 * rol     eax, 8
 * sub     ecx, eax
 * xor     edx, ecx
 * mov     ecx, esi
 * xor     ecx, edx
 * mov     eax, edx
 * ror     ecx, 0Ch
 * imul    ecx, r10d
 * ror     eax, 0Ah
 * xor     ecx, eax
 * movzx   eax, word ptr [rbp+1170h+var_7E8+2]
 * xor     r11d, ecx
 * mov     ecx, r13d
 * xor     ecx, r11d
 * imul    ecx, eax
 * mov     eax, r11d
 * shr     eax, 0Ah
 * xor     ecx, eax
 * xor     edx, ecx
 * mov     eax, edx
 * not     eax
 * ror     eax, 5
 * add     eax, dword ptr [rbp+1170h+ullAddend]
 * imul    eax, r13d
 * xor     r11d, eax
 * mov     r10d, r11d
 * sub     r10d, r13d
 * xor     r10d, edx
 * xor     r10d, esi
 * mov     ecx, r10d
 * mov     eax, r10d
 * xor     ecx, r13d
 * shr     eax, 2
 * rol     ecx, 2
 * imul    ecx, dword ptr [rbp+1170h+var_1188]
 * add     ecx, eax
 * movzx   eax, word ptr [rbp+1170h+var_7E8+2]
 * xor     r11d, ecx
 * mov     ecx, r11d
 * sub     ecx, ebx
 * ror     ecx, 6
 * imul    ecx, eax
 * mov     eax, r11d
 * rol     eax, 7
 * add     ecx, eax
 * xor     r10d, ecx
 * mov     eax, r10d
 * mov     ecx, r10d
 * xor     eax, dword ptr [rbp+1170h+var_1188]
 * imul    eax, dword ptr [rbp+1170h+ullAddend]
 * ror     ecx, 9
 * add     ecx, eax
 * movzx   eax, word ptr [rbp+1170h+var_7E8+2]
 * xor     r11d, ecx
 * mov     ecx, r11d
 * xor     ecx, eax
 * mov     eax, r11d
 * rol     ecx, 5
 * imul    ecx, r13d
 * rol     eax, 7
 * add     ecx, eax
 * xor     r10d, ecx
 * movzx   ecx, word ptr [rbp+1170h+var_7E8+2]
 * mov     edx, r10d
 * xor     edx, r11d
 * xor     edx, esi
 * xor     edx, ebx
 * mov     eax, edx
 * ror     eax, 3
 * sub     eax, ecx
 * imul    eax, dword ptr [rbp+1170h+var_1188]
 * xor     r10d, eax
 * mov     ecx, r10d
 * mov     eax, r10d
 * sub     ecx, ebx
 * ror     eax, 6
 * ror     ecx, 1
 * imul    ecx, dword ptr [rbp+1170h+ullAddend]
 * sub     ecx, eax
 * xor     edx, ecx
 * lea     ecx, [rdx+rsi]
 * mov     eax, edx
 * rol     ecx, 3
 * lea     r15, [r15+8]
 * imul    ecx, r13d
 * rol     eax, 0Eh
 * add     ecx, eax
 * xor     r10d, ecx
 * mov     eax, r10d
 * ror     eax, 0Eh
 * lea     ecx, [r10+rsi]
 * rol     ecx, 0Fh
 * imul    ecx, dword ptr [rbp+1170h+var_1188]
 * sub     ecx, eax
 * movzx   eax, word ptr [rbp+1170h+var_7E8+2]
 * xor     edx, ecx
 * mov     ecx, edx
 * xor     ecx, dword ptr [rbp+1170h+ullAddend]
 * imul    ecx, eax
 * mov     eax, edx
 * shr     eax, 3
 * xor     ecx, eax
 * xor     r10d, ecx
 * mov     ecx, dword ptr [rbp+1170h+var_1188]
 * mov     r11d, r10d
 * mov     eax, r10d
 * xor     r10d, [rbp+1170h+var_1120]
 * xor     r11d, ebx
 * rol     r11d, 4
 * imul    r11d, dword ptr [rbp+1170h+ullAddend]
 * rol     eax, 2
 * mov     [rbp+1170h+var_1120], edi
 * xor     r11d, eax
 * xor     r11d, edx
 * xor     r11d, r9d
 * mov     r9d, r8d
 * mov     [r15-0Ch], r11b
 * mov     [r15-8], r10b
 * ror     r11d, 8
 * mov     [r15-0Dh], r11b
 * ror     r10d, 8
 * mov     [r15-9], r10b
 * ror     r11d, 8
 * mov     [r15-0Eh], r11b
 * ror     r10d, 8
 * mov     [r15-0Ah], r10b
 * ror     r11d, 8
 * ror     r10d, 8
 * mov     [r15-0Fh], r11b
 * mov     [r15-0Bh], r10b
 * ror     r10d, 8
 * ror     r11d, 8
 * sub     r12, 1
 * jnz     loc_140071036
 * mov     r15, [rbp+1170h+var_11B8]
 * xor     r14d, r14d
 * mov     r13, [rsp+1270h+var_1210]
 * mov     rbx, [rbp+1170h+var_11E8]
 * mov     rax, [rbp+1170h+dwBytes]
 * mov     r9, [rbp+1170h+var_1160]
 * mov     r10, [rbp+1170h+var_1150]
 * mov     rdi, [rbp+1170h+var_1138]
 * mov     r8, [rsp+1270h+lpModuleName]
 * mov     rsi, [rbp+1170h+var_11A8]
 * mov     rcx, r14
 * test    r8, r8
 * jz      loc_1400713A5
 * cmp     r8, 20h ; ' '
 * jb      short loc_140071394
 * mov     rdx, r8
 * xorps   xmm1, xmm1
 * and     rdx, 0FFFFFFFFFFFFFFE0h
 * xorps   xmm2, xmm2
 * movdqu  xmm0, xmmword ptr [rcx+rsi]
 * pxor    xmm1, xmm0
 * movdqu  xmm0, xmmword ptr [rcx+rsi+10h]
 * add     rcx, 20h ; ' '
 * pxor    xmm0, xmm2
 * movdqa  xmm2, xmm0
 * cmp     rcx, rdx
 * jb      short loc_14007132E
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 8
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 4
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 2
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 1
 * pxor    xmm1, xmm0
 * movd    edx, xmm1
 * mov     dword ptr [rbp+1170h+lpMem], edx
 * cmp     rcx, r8
 * jb      short loc_140071397
 * jmp     short loc_1400713A5
 * mov     edx, dword ptr [rbp+1170h+lpMem]
 * xor     dl, [rcx+rsi]
 * inc     rcx
 * cmp     rcx, r8
 * jb      short loc_140071397
 * mov     dword ptr [rbp+1170h+lpMem], edx
 * mov     r12, [rsp+1270h+var_1208]
 * mov     rcx, r9
 * mov     r11, rdi
 * mov     [rbp+1170h+var_1130], rdi
 * mov     rdi, [rsp+1270h+lpModuleName]
 * mov     r9, rax
 * mov     [rbp+1170h+var_1170], rax
 * movzx   eax, byte ptr [rbp+1170h+lpMem]
 * mov     [rsp+1270h+var_1210], rcx
 * cmp     rax, [rdi+r12]
 * mov     r12d, [rbp+1170h+var_10C0]
 * jz      short loc_140071410
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rsi; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, [rbp+1170h+dwBytes]
 * mov     edi, 0D0000001h
 * mov     r10, [rbp+1170h+var_1160]
 * mov     r11, [rbp+1170h+var_1150]
 * mov     rax, [rbp+1170h+var_1138]
 * jmp     loc_1400700E7
 * mov     [rbp+1170h+var_DF8], rdi
 * mov     [rbp+1170h+var_104C], r14d
 * mov     [rbp+1170h+var_DF0], rsi
 * cmp     edi, 4
 * jnb     short loc_14007144D
 * mov     rax, r11
 * mov     [rbp+1170h+var_1150], r10
 * mov     r11, r10
 * mov     [rbp+1170h+var_1138], rax
 * mov     r10, rcx
 * mov     [rbp+1170h+dwBytes], r9
 * mov     edi, 0C000003Eh
 * mov     [rbp+1170h+var_1160], rcx
 * jmp     loc_1400718F7
 * mov     eax, [rsi]
 * lea     r8, [rbp+1170h+var_DF0]; pullResult
 * mov     edx, 4; ullAddend
 * mov     dword ptr [rbp+1170h+lpMem], eax
 * mov     rcx, rsi; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     [rbp+1170h+var_1150], r10
 * mov     [rbp+1170h+dwBytes], r9
 * mov     rax, r11
 * mov     [rbp+1170h+var_1138], rax
 * mov     r11, r10
 * mov     r10, [rsp+1270h+var_1210]
 * mov     [rbp+1170h+var_1160], r10
 * test    edi, edi
 * js      loc_1400718F4
 * lea     r8, [rbp+1170h+var_104C]; puResult
 * mov     edx, 4; uAddend
 * xor     ecx, ecx; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     [rbp+1170h+var_1150], r11
 * mov     rax, [rbp+1170h+var_1130]
 * mov     rcx, r10
 * mov     [rbp+1170h+var_1138], rax
 * mov     [rbp+1170h+dwBytes], r9
 * mov     r8, r15
 * mov     [rbp+1170h+var_1160], rcx
 * mov     rdx, rbx
 * test    edi, edi
 * js      loc_1400718F7
 * mov     eax, dword ptr [rsp+1270h+lpModuleName]
 * sub     eax, [rbp+1170h+var_104C]
 * cmp     eax, 4
 * jnb     short loc_1400714F2
 * mov     rax, [rbp+1170h+var_1130]
 * mov     edi, 0C000003Eh
 * mov     [rbp+1170h+var_1138], rax
 * mov     [rbp+1170h+var_1150], r11
 * mov     [rbp+1170h+dwBytes], r9
 * mov     [rbp+1170h+var_1160], rcx
 * jmp     loc_1400718F7
 * mov     rcx, [rbp+1170h+var_DF0]; ullAugend
 * lea     r8, [rbp+1170h+var_DF0]; pullResult
 * mov     edx, 4; ullAddend
 * mov     eax, [rcx]
 * mov     dword ptr [rbp+1170h+Src], eax
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     rax, [rbp+1170h+var_1130]
 * mov     [rbp+1170h+var_1138], rax
 * mov     [rbp+1170h+var_1150], r11
 * mov     [rbp+1170h+dwBytes], r9
 * mov     [rbp+1170h+var_1160], r10
 * test    edi, edi
 * js      loc_1400718F7
 * mov     ecx, [rbp+1170h+var_104C]; uAugend
 * lea     r8, [rbp+1170h+var_104C]; puResult
 * mov     edx, 4; uAddend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     [rbp+1170h+var_1150], r11
 * mov     rax, [rbp+1170h+var_1130]
 * mov     rcx, r10
 * mov     [rbp+1170h+var_1138], rax
 * mov     [rbp+1170h+dwBytes], r9
 * mov     r8, r15
 * mov     [rbp+1170h+var_1160], rcx
 * mov     rdx, rbx
 * test    edi, edi
 * js      loc_1400718F7
 * mov     eax, dword ptr [rsp+1270h+lpModuleName]
 * mov     r9d, [rbp+1170h+var_104C]
 * sub     eax, r9d
 * mov     edi, dword ptr [rbp+1170h+Src]
 * cmp     eax, edi
 * jnb     short loc_1400715A2
 * mov     rax, [rbp+1170h+var_1130]
 * mov     edi, 0C000003Eh
 * mov     r9, [rbp+1170h+var_1170]
 * mov     [rbp+1170h+var_1138], rax
 * mov     [rbp+1170h+dwBytes], r9
 * mov     [rbp+1170h+var_1150], r11
 * mov     [rbp+1170h+var_1160], rcx
 * jmp     loc_1400718F7
 * lea     r8, [rbp+1170h+var_104C]; puResult
 * mov     edx, edi; uAddend
 * mov     ecx, r9d; uAugend
 * call    RtlUIntAdd
 * mov     r9, [rbp+1170h+var_1170]
 * mov     edi, eax
 * mov     rax, [rbp+1170h+var_1130]
 * mov     [rbp+1170h+var_1138], rax
 * mov     rdx, r10
 * mov     [rbp+1170h+var_1150], r11
 * mov     [rbp+1170h+dwBytes], r9
 * mov     [rbp+1170h+var_1160], rdx
 * mov     r8, rbx
 * test    edi, edi
 * js      loc_1400718F7
 * mov     r9d, dword ptr [rsp+1270h+lpModuleName]
 * mov     edi, dword ptr [rbp+1170h+Src]
 * mov     rax, [rbp+1170h+var_DF0]
 * add     rax, rdi
 * mov     [rsp+1270h+lpModuleName], rdi
 * lea     rcx, [rsi+r9]
 * cmp     rcx, rax
 * jb      loc_1400718D5
 * mov     rcx, [rbp+1170h+var_DF0]; ullAugend
 * mov     rax, rsi
 * sub     rax, rcx
 * sub     rax, rdi
 * add     rax, r9
 * cmp     rax, 8
 * jnb     loc_1400718D5
 * mov     rax, [rbp+1170h+var_1130]
 * mov     edi, r14d
 * mov     r9, [rbp+1170h+var_1170]
 * mov     [rbp+1170h+var_1138], rax
 * mov     [rbp+1170h+dwBytes], r9
 * mov     [rbp+1170h+var_11C0], r14
 * mov     dword ptr [rsp+1270h+ullAugend], r14d
 * mov     [rsp+1270h+var_1208], rsi
 * mov     [rbp+1170h+var_1150], r11
 * mov     [rbp+1170h+var_1160], rdx
 * test    rcx, rcx
 * jz      loc_140071815
 * mov     rdx, [rsp+1270h+lpModuleName]; ullAddend
 * lea     r8, [rbp+1170h+var_DE8]; pullResult
 * mov     [rbp+1170h+var_1188], rcx
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     [rbp+1170h+var_1150], r11
 * mov     rax, [rbp+1170h+var_1130]
 * mov     rcx, r10
 * mov     [rbp+1170h+var_1138], rax
 * mov     [rbp+1170h+dwBytes], r9
 * mov     r8, r15
 * mov     [rbp+1170h+var_1160], rcx
 * mov     rdx, rbx
 * test    edi, edi
 * js      loc_1400718BF
 * mov     [rbp+1170h+var_1160], rcx
 * mov     rcx, [rbp+1170h+var_DE8]
 * cmp     [rbp+1170h+var_1188], rcx
 * mov     rcx, r10
 * mov     [rsp+1270h+var_1208], rsi
 * mov     [rbp+1170h+var_1138], rax
 * mov     [rbp+1170h+var_1150], r11
 * mov     [rbp+1170h+dwBytes], r9
 * jnb     loc_1400717E6
 * mov     [rsp+1270h+var_1208], rsi
 * mov     rsi, [rbp+1170h+var_1188]
 * mov     [rbp+1170h+var_1138], rax
 * mov     [rbp+1170h+var_1150], r11
 * mov     [rbp+1170h+dwBytes], r9
 * mov     [rbp+1170h+var_1160], rcx
 * mov     [rbp+1170h+var_1130], rax
 * lea     r8, [rbp+1170h+var_DE0]; pullResult
 * mov     rax, [rsp+1270h+var_1208]
 * mov     edx, 4; ullAddend
 * mov     rcx, rsi; ullAugend
 * mov     [rbp+1170h+var_1188], rax
 * call    RtlULongLongAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_140071805
 * mov     rax, [rbp+1170h+var_DE8]
 * cmp     [rbp+1170h+var_DE0], rax
 * ja      loc_1400717D3
 * mov     edx, [rsi]; uAddend
 * lea     r8, [rbp+1170h+var_1048]; puResult
 * mov     ecx, 4; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_1400717D8
 * mov     edx, [rbp+1170h+var_1048]; ullAddend
 * lea     r8, [rbp+1170h+var_DD8]; pullResult
 * mov     rcx, rsi; ullAugend
 * call    RtlULongLongAdd
 * mov     rsi, [rbp+1170h+var_1188]
 * mov     edi, eax
 * mov     rax, [rbp+1170h+var_1130]
 * mov     [rbp+1170h+var_1138], rax
 * mov     [rbp+1170h+var_1150], r11
 * mov     rdx, r10
 * mov     [rbp+1170h+dwBytes], r9
 * mov     [rbp+1170h+var_1160], rdx
 * mov     r8, rbx
 * test    edi, edi
 * js      loc_1400718F7
 * mov     rsi, [rbp+1170h+var_DD8]
 * mov     rcx, [rbp+1170h+var_DE8]
 * mov     [rbp+1170h+var_1160], rdx
 * mov     [rbp+1170h+var_1150], r11
 * mov     [rbp+1170h+dwBytes], r9
 * cmp     rsi, rcx
 * ja      short loc_1400717C1
 * mov     rax, [rbp+1170h+var_1188]
 * inc     dword ptr [rsp+1270h+ullAugend]
 * mov     [rsp+1270h+var_1208], rax
 * mov     rax, [rbp+1170h+var_1130]
 * mov     [rbp+1170h+var_1138], rax
 * cmp     rsi, rcx
 * jb      loc_1400716CC
 * mov     rax, [rbp+1170h+var_1188]
 * mov     [rsp+1270h+var_1208], rax
 * mov     rax, [rbp+1170h+var_1130]
 * mov     [rbp+1170h+var_1138], rax
 * mov     [rbp+1170h+var_1150], r11
 * mov     [rbp+1170h+dwBytes], r9
 * mov     [rbp+1170h+var_1160], rdx
 * jmp     short loc_1400717F1
 * mov     rsi, [rbp+1170h+var_1188]
 * mov     [rbp+1170h+var_1138], rax
 * mov     edi, 0C000000Dh
 * jmp     loc_1400718F7
 * mov     edi, 0C000000Dh
 * mov     rax, [rbp+1170h+var_1138]
 * mov     rsi, [rsp+1270h+var_1208]
 * jmp     loc_1400718F7
 * mov     rsi, [rbp+1170h+var_1188]
 * mov     rcx, [rbp+1170h+var_DE8]
 * cmp     rsi, rcx
 * jz      short loc_14007180E
 * mov     rsi, [rsp+1270h+var_1208]
 * mov     edi, 0C000000Dh
 * jmp     loc_1400718F7
 * mov     rax, [rbp+1170h+var_1138]
 * jmp     loc_1400718BA
 * mov     rcx, [rbp+1170h+var_DF0]
 * cmp     dword ptr [rbp+1170h+Src], 0
 * jz      short loc_140071877
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rsi, [rsp+1270h+lpModuleName]
 * mov     edx, 8; dwFlags
 * mov     rcx, rax; hHeap
 * mov     r8, rsi; dwBytes
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, [rbp+1170h+dwBytes]
 * test    rax, rax
 * mov     r10, [rbp+1170h+var_1160]
 * mov     r11, [rbp+1170h+var_1150]
 * mov     [rbp+1170h+var_11C0], rax
 * mov     rax, [rbp+1170h+var_1138]
 * jnz     short loc_14007186B
 * mov     rsi, [rsp+1270h+var_1208]
 * mov     edi, 0C0000017h
 * jmp     loc_1400718F7
 * mov     rcx, [rbp+1170h+var_DF0]
 * mov     edi, r14d
 * jmp     short loc_14007187C
 * mov     rsi, [rsp+1270h+lpModuleName]
 * test    rcx, rcx
 * jz      short loc_1400718A5
 * mov     r8, rsi; Size
 * mov     rdx, rcx; Src
 * mov     rsi, [rbp+1170h+var_11C0]
 * mov     rcx, rsi; void *
 * call    memcpy_0
 * mov     r9, [rbp+1170h+dwBytes]
 * mov     r10, [rbp+1170h+var_1160]
 * mov     r11, [rbp+1170h+var_1150]
 * mov     rax, [rbp+1170h+var_1138]
 * jmp     short loc_1400718A9
 * mov     rsi, [rbp+1170h+var_11C0]
 * mov     ecx, dword ptr [rsp+1270h+ullAugend]
 * mov     dword ptr [rbp+1170h+var_CB0], ecx
 * mov     [rbp+1170h+var_CB0+8], rsi
 * mov     rsi, [rsp+1270h+var_1208]
 * test    edi, edi
 * js      short loc_1400718F7
 * mov     ecx, dword ptr [rbp+1170h+lpMem]
 * cmp     ecx, dword ptr [rbp+1170h+var_CB0]
 * jz      short loc_1400718F7
 * mov     edi, 0C000003Eh
 * jmp     short loc_1400718F7
 * mov     rax, [rbp+1170h+var_1130]
 * mov     r9, [rbp+1170h+var_1170]
 * mov     edi, 0C000003Eh
 * mov     [rbp+1170h+var_1138], rax
 * mov     [rbp+1170h+var_1150], r11
 * mov     [rbp+1170h+dwBytes], r9
 * mov     [rbp+1170h+var_1160], rdx
 * jmp     short loc_1400718F7
 * mov     rsi, rcx
 * bts     edi, 1Ch
 * jmp     loc_1400700EA
 * mov     rbx, [rbp+1170h+var_11E8]
 * mov     edi, 0D0000001h
 * mov     rsi, r14
 * jmp     loc_1400700EF
 * mov     rbx, [rbp+1170h+var_11E8]
 * jmp     loc_1400700E4
 * mov     rbx, [rbp+1170h+dwBytes]
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rbx; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r10, [rbp+1170h+var_1160]
 * mov     r11, [rbp+1170h+var_1150]
 * mov     rax, [rbp+1170h+var_1138]
 * test    r10, r10
 * jz      short loc_140071978
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rbp+1170h+var_1160]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r11, [rbp+1170h+var_1150]
 * mov     rax, [rbp+1170h+var_1138]
 * test    r11, r11
 * jz      short loc_1400719A2
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rbp+1170h+var_1150]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+1170h+var_1138]
 * test    rax, rax
 * jz      loc_140071A64
 * mov     rbx, [rax+8]
 * test    rbx, rbx
 * jz      short loc_1400719DC
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rbx; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+1170h+var_1138]
 * mov     [rax+8], r14
 * mov     rbx, [rax+18h]
 * test    rbx, rbx
 * jz      short loc_140071A0D
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rbx; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+1170h+var_1138]
 * mov     [rax+18h], r14
 * mov     rbx, [rax+28h]
 * test    rbx, rbx
 * jz      short loc_140071A40
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rbx; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rbx, [rbp+1170h+var_1138]
 * mov     [rbx+28h], r14
 * jmp     short loc_140071A44
 * mov     rbx, [rbp+1170h+var_1138]
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rbx; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * test    rsi, rsi
 * jz      short loc_140071A89
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rsi; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * test    edi, edi
 * js      loc_140071B6B
 * mov     eax, dword ptr [rbp+1170h+var_CB0]
 * cmp     eax, 1
 * jb      loc_140071B6B
 * mov     rdi, [rbp+1170h+var_CB0+8]
 * test    rdi, rdi
 * jz      loc_140071B6B
 * test    eax, eax
 * jz      loc_140071B6B
 * mov     r11d, [rdi]
 * lea     r8, [rbp+1170h+var_DD0]; pullResult
 * mov     edx, 4; ullAddend
 * mov     [rbp+1170h+var_DD0], rdi
 * mov     rcx, rdi; ullAugend
 * call    RtlULongLongAdd
 * test    eax, eax
 * js      loc_140071B6B
 * mov     rax, [rbp+1170h+var_DD0]
 * test    r11d, r11d
 * cmovz   rax, r14
 * mov     [rbp+1170h+var_DD0], rax
 * cmp     r11d, 4
 * jnz     short loc_140071B6B
 * cmp     dword ptr [rax], 0
 * jl      short loc_140071B6B
 * test    rdi, rdi
 * jz      short loc_140071B6B
 * cmp     dword ptr [rbp+1170h+var_CB0], 1
 * mov     r11d, 4
 * jbe     short loc_140071B71
 * mov     [rbp+1170h+var_DC8], rcx
 * mov     edi, r14d
 * mov     r9d, [rcx]
 * lea     r8, [rbp+1170h+var_DC8]; pullResult
 * mov     rdx, r11; ullAddend
 * call    RtlULongLongAdd
 * test    eax, eax
 * js      short loc_140071B71
 * mov     rcx, [rbp+1170h+var_DC8]; ullAugend
 * lea     r8, [rbp+1170h+var_DC8]; pullResult
 * mov     edx, r9d; ullAddend
 * call    RtlULongLongAdd
 * test    eax, eax
 * js      short loc_140071B71
 * mov     rcx, [rbp+1170h+var_DC8]; ullAugend
 * inc     edi
 * cmp     edi, 1
 * jb      short loc_140071B1C
 * lea     r8, [rbp+1170h+var_DC8]; pullResult
 * mov     rdx, r11; ullAddend
 * call    RtlULongLongAdd
 * jmp     short loc_140071B71
 * mov     r11d, 4
 * mov     rdi, [rbp+1170h+var_CD8]
 * mov     [rbp+1170h+var_CDC], r14d
 * mov     [rbp+1170h+var_CE0], r14d
 * test    rdi, rdi
 * jz      short loc_140071BB8
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rdi; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     [rbp+1170h+var_CD8], r14
 * mov     r11d, 4
 * mov     rdi, [rbp+1170h+var_CB0+8]
 * mov     dword ptr [rbp+1170h+var_CB0+4], r14d
 * mov     dword ptr [rbp+1170h+var_CB0], r14d
 * test    rdi, rdi
 * jz      short loc_140071BFF
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rdi; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     [rbp+1170h+var_CB0+8], r14
 * mov     r11d, 4
 * test    r15, r15
 * jz      short loc_140071C2A
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, r15; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r11d, 4
 * test    r13, r13
 * jz      short loc_140071C55
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, r13; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r11d, 4
 * mov     r9d, 1
 * mov     rax, [rbp+1170h+var_FE0]
 * lea     r13, unk_1400E3BE0
 * mov     ebx, [rbp+1170h+var_1148]
 * mov     [rbp+1170h+var_F88], rax
 * mov     [rbp+1170h+var_1130], r14
 * jmp     short loc_140071C87
 * mov     ebx, [rbp+1170h+var_1148]
 * lea     r13, unk_1400E3BE0
 * mov     r12d, [rbp+1170h+Buffer]
 * xor     eax, eax
 * lock cmpxchg cs:dword_1400E41E0, r9d
 * jnz     short loc_140071C87
 * mov     eax, cs:dword_1400E35C8
 * test    eax, eax
 * jle     loc_140071F6B
 * sub     eax, 1
 * mov     cs:dword_1400E35C8, eax
 * jnz     loc_140071F6B
 * mov     rdi, r13
 * mov     rcx, [rdi]; hLibModule
 * test    rcx, rcx
 * jz      short loc_140071CCF
 * call    cs:__imp_FreeLibrary
 * nop     dword ptr [rax+rax+00h]
 * mov     r11, [rbp+1170h+var_1010]
 * add     rdi, 18h
 * sub     r11, 1
 * mov     [rbp+1170h+var_1010], r11
 * jnz     short loc_140071CB4
 * xor     edx, edx; Val
 * mov     rcx, r13; void *
 * lea     r8d, [rdx+60h]; Size
 * call    memset_0
 * lea     rax, sub_1400A57B0
 * mov     cs:qword_1400DE0D0, r14
 * mov     cs:off_1400DE000, rax
 * lea     rax, sub_1400A57E0
 * mov     cs:off_1400DE008, rax
 * lea     rax, sub_1400A5810
 * mov     cs:off_1400DE010, rax
 * lea     rax, sub_1400A5840
 * mov     cs:off_1400DE018, rax
 * lea     rax, sub_1400A5870
 * mov     cs:off_1400DE020, rax
 * lea     rax, sub_1400A58A0
 * mov     cs:off_1400DE028, rax
 * lea     rax, sub_1400A58D0
 * mov     cs:off_1400DE030, rax
 * lea     rax, sub_1400A5900
 * mov     cs:off_1400DE038, rax
 * lea     rax, sub_140040300
 * mov     cs:off_1400DE040, rax
 * lea     rax, sub_140040310
 * mov     cs:off_1400DE048, rax
 * lea     rax, sub_1400A5990
 * mov     cs:off_1400DE050, rax
 * lea     rax, sub_1400A5A20
 * mov     cs:off_1400DE058, rax
 * lea     rax, sub_1400A5A80
 * mov     cs:off_1400DE060, rax
 * lea     rax, sub_1400A5AE0
 * mov     cs:off_1400DE068, rax
 * lea     rax, sub_1400A5B40
 * mov     cs:off_1400DE070, rax
 * lea     rax, sub_1400A5DD0
 * mov     cs:off_1400DE078, rax
 * lea     rax, sub_140040380
 * mov     cs:off_1400DE080, rax
 * lea     rax, sub_1400A5E00
 * mov     cs:off_1400DE088, rax
 * lea     rax, sub_1400A5AB0
 * mov     cs:off_1400DE090, rax
 * lea     rax, sub_1400A5C00
 * mov     cs:off_1400DE098, rax
 * lea     rax, sub_1400A5C60
 * mov     cs:off_1400DE0A0, rax
 * lea     rax, sub_1400A5CC0
 * mov     cs:off_1400DE0A8, rax
 * lea     rax, sub_1400A5CF0
 * mov     cs:off_1400DE0B0, rax
 * lea     rax, sub_140040350
 * mov     cs:off_1400DE0B8, rax
 * lea     rax, sub_1400A5D20
 * mov     cs:off_1400DE0C0, rax
 * lea     rax, sub_1400A5E30
 * mov     cs:off_1400DE0C8, rax
 * lea     rax, sub_1400402F0
 * mov     cs:off_1400DE0D8, rax
 * lea     rax, sub_1400A5930
 * mov     cs:off_1400DE0E0, rax
 * lea     rax, sub_1400A5960
 * mov     cs:off_1400DE0E8, rax
 * lea     rax, sub_1400A59C0
 * mov     cs:off_1400DE0F0, rax
 * lea     rax, sub_1400A59F0
 * mov     cs:off_1400DE0F8, rax
 * lea     rax, sub_1400A5A50
 * mov     cs:off_1400DE100, rax
 * lea     rax, sub_140040320
 * mov     cs:off_1400DE108, rax
 * lea     rax, sub_1400A5B10
 * mov     cs:off_1400DE110, rax
 * lea     rax, sub_1400A5B70
 * mov     cs:off_1400DE118, rax
 * lea     rax, sub_1400A5BA0
 * mov     cs:off_1400DE120, rax
 * lea     rax, sub_1400A5BD0
 * mov     cs:off_1400DE128, rax
 * lea     rax, sub_1400A5C30
 * mov     cs:off_1400DE130, rax
 * lea     rax, sub_1400A5C90
 * mov     cs:off_1400DE138, rax
 * lea     rax, sub_140040330
 * mov     cs:off_1400DE140, rax
 * lea     rax, sub_140040340
 * mov     cs:off_1400DE148, rax
 * lea     rax, sub_140040360
 * mov     cs:off_1400DE150, rax
 * lea     rax, sub_140040370
 * mov     cs:off_1400DE158, rax
 * lea     rax, sub_1400A5D50
 * mov     cs:off_1400DE160, rax
 * lea     rax, sub_1400A5E60
 * mov     cs:off_1400DE168, rax
 * mov     eax, r14d
 * lea     rcx, [rbp+1170h+var_1130]
 * xchg    eax, cs:dword_1400E41E0
 * call    ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ; CAutoPtr<ushort *,&DeleteSidString(ushort *)>::Free(void)
 * test    ebx, ebx
 * jns     loc_1400052B6
 * cmp     ebx, 0D0000034h
 * jz      short loc_140071FB1
 * cmp     ebx, 0D00000E5h
 * jz      short loc_140071FB1
 * cmp     ebx, 0C004D501h
 * jz      short loc_140071FB1
 * cmp     ebx, 0D000003Eh
 * jz      short loc_140071FB1
 * cmp     ebx, 8007007Ah
 * jz      loc_1400052CD
 * lea     rcx, [rbp+1170h+var_F88]
 * call    ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ; CAutoPtr<ushort *,&DeleteSidString(ushort *)>::Free(void)
 * mov     dl, 1
 * lea     rcx, ?impl@?1??GetImpl@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@CAAEAV?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@3@XZ@4V453@A; wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions> `wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetImpl(void)'::`2'::impl
 * call    ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z; wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::ReportUsage(bool,wil::ReportingKind,unsigned __int64)
 * nop
 * jmp     loc_1400052F9
 */
