/*
 * XREFs of ?OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18024DCE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18024ED3C (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x180256D6C (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Interna.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18024DCE0
 * Reason: Hex-Rays returned no pseudocode for 0x18024DCE0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018024DCE0: mov     r11, rsp
 * 000000018024DCE3: push    rbx
 * 000000018024DCE4: sub     rsp, 40h
 * 000000018024DCE8: mov     rbx, rcx
 * 000000018024DCEB: lea     rax, [rcx+168h]
 * 000000018024DCF2: mov     [r11-10h], rax
 * 000000018024DCF6: add     rcx, 120h
 * 000000018024DCFD: and     qword ptr [r11-18h], 0
 * 000000018024DD02: xor     r9d, r9d
 * 000000018024DD05: and     qword ptr [r11-20h], 0
 * 000000018024DD0A: mov     r8d, 2000002Ah
 * 000000018024DD10: mov     rdx, [rbx+30h]
 * 000000018024DD14: and     qword ptr [r11-28h], 0
 * 000000018024DD19: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000018024DD1E: test    eax, eax
 * 000000018024DD20: jns     short loc_18024DD3B
 * 000000018024DD22: mov     rcx, [rsp+48h]; this
 * 000000018024DD27: lea     r8, aShellTwinuiExp_8; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000018024DD2E: mov     r9d, eax; char *
 * 000000018024DD31: mov     edx, 433h; void *
 * 000000018024DD36: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000018024DD3B: lea     rcx, [rbx-30h]; this
 * 000000018024DD3F: xor     edx, edx; int
 * 000000018024DD41: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 000000018024DD46: xor     eax, eax
 * 000000018024DD48: add     rsp, 40h
 * 000000018024DD4C: pop     rbx
 * 000000018024DD4D: retn
 */
