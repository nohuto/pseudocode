/*
 * XREFs of ?OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180236300
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReducedVisualEffects@@YA_NXZ @ 0x180222F98 (-ReducedVisualEffects@@YA_NXZ.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18023736C (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x18023FD5C (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_18023FD5C.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180236300
 * Reason: Hex-Rays returned no pseudocode for 0x180236300
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180236300: mov     [rsp+arg_0], rbx
 * 0000000180236305: push    rdi
 * 0000000180236306: sub     rsp, 40h
 * 000000018023630A: mov     edx, [rcx+140h]
 * 0000000180236310: mov     rdi, rcx
 * 0000000180236313: mov     ebx, 51h ; 'Q'
 * 0000000180236318: test    edx, edx
 * 000000018023631A: jz      short loc_18023633E
 * 000000018023631C: sub     edx, 1
 * 000000018023631F: jz      short loc_180236337
 * 0000000180236321: sub     edx, 1
 * 0000000180236324: jz      short loc_180236330
 * 0000000180236326: cmp     edx, 1
 * 0000000180236329: jnz     short loc_180236343
 * 000000018023632B: lea     ebx, [rdx+4Fh]
 * 000000018023632E: jmp     short loc_180236343
 * 0000000180236330: mov     ebx, 4Eh ; 'N'
 * 0000000180236335: jmp     short loc_180236343
 * 0000000180236337: mov     ebx, 4Fh ; 'O'
 * 000000018023633C: jmp     short loc_180236343
 * 000000018023633E: mov     ebx, 4Dh ; 'M'
 * 0000000180236343: call    ?ReducedVisualEffects@@YA_NXZ; ReducedVisualEffects(void)
 * 0000000180236348: test    al, al
 * 000000018023634A: jnz     short loc_1802363A1
 * 000000018023634C: mov     rdx, [rdi+30h]
 * 0000000180236350: lea     rax, [rdi+168h]
 * 0000000180236357: mov     [rsp+48h+var_10], rax
 * 000000018023635C: lea     rcx, [rdi+120h]
 * 0000000180236363: and     [rsp+48h+var_18], 0
 * 0000000180236369: bts     ebx, 1Dh
 * 000000018023636D: and     [rsp+48h+var_20], 0
 * 0000000180236373: xor     r9d, r9d
 * 0000000180236376: and     [rsp+48h+var_28], 0
 * 000000018023637C: mov     r8d, ebx
 * 000000018023637F: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 0000000180236384: test    eax, eax
 * 0000000180236386: jns     short loc_1802363A1
 * 0000000180236388: mov     rcx, [rsp+48h]; this
 * 000000018023638D: lea     r8, aShellTwinuiExp_12; "shell\\twinui\\experiencemanagers\\lib"...
 * 0000000180236394: mov     r9d, eax; char *
 * 0000000180236397: mov     edx, 16Eh; void *
 * 000000018023639C: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 00000001802363A1: lea     rcx, [rdi-30h]; this
 * 00000001802363A5: xor     edx, edx; int
 * 00000001802363A7: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 00000001802363AC: mov     rbx, [rsp+48h+arg_0]
 * 00000001802363B1: xor     eax, eax
 * 00000001802363B3: add     rsp, 40h
 * 00000001802363B7: pop     rdi
 * 00000001802363B8: retn
 */
