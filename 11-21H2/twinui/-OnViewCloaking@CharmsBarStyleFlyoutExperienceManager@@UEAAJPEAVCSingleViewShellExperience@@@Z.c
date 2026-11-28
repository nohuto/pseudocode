/*
 * XREFs of ?OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802363D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReducedVisualEffects@@YA_NXZ @ 0x180222F98 (-ReducedVisualEffects@@YA_NXZ.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18023736C (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x18023FD5C (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_18023FD5C.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802363D0
 * Reason: Hex-Rays returned no pseudocode for 0x1802363D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001802363D0: push    rbx
 * 00000001802363D2: sub     rsp, 40h
 * 00000001802363D6: mov     rbx, rcx
 * 00000001802363D9: call    ?ReducedVisualEffects@@YA_NXZ; ReducedVisualEffects(void)
 * 00000001802363DE: test    al, al
 * 00000001802363E0: jnz     short loc_180236436
 * 00000001802363E2: mov     rdx, [rbx+30h]
 * 00000001802363E6: lea     rax, [rbx+168h]
 * 00000001802363ED: mov     [rsp+48h+var_10], rax
 * 00000001802363F2: lea     rcx, [rbx+120h]
 * 00000001802363F9: and     [rsp+48h+var_18], 0
 * 00000001802363FF: xor     r9d, r9d
 * 0000000180236402: and     [rsp+48h+var_20], 0
 * 0000000180236408: mov     r8d, 2000002Ah
 * 000000018023640E: and     [rsp+48h+var_28], 0
 * 0000000180236414: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 0000000180236419: test    eax, eax
 * 000000018023641B: jns     short loc_180236436
 * 000000018023641D: mov     rcx, [rsp+48h]; this
 * 0000000180236422: lea     r8, aShellTwinuiExp_12; "shell\\twinui\\experiencemanagers\\lib"...
 * 0000000180236429: mov     r9d, eax; char *
 * 000000018023642C: mov     edx, 42Dh; void *
 * 0000000180236431: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 0000000180236436: lea     rcx, [rbx-30h]; this
 * 000000018023643A: xor     edx, edx; int
 * 000000018023643C: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 0000000180236441: xor     eax, eax
 * 0000000180236443: add     rsp, 40h
 * 0000000180236447: pop     rbx
 * 0000000180236448: retn
 */
