/*
 * XREFs of ?OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18024D770
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18024E7CC (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x1802567FC (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Interna.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18024D770
 * Reason: Hex-Rays returned no pseudocode for 0x18024D770
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018024D770: mov     r11, rsp
 * 000000018024D773: push    rbx
 * 000000018024D774: sub     rsp, 40h
 * 000000018024D778: mov     rbx, rcx
 * 000000018024D77B: lea     rax, [rcx+168h]
 * 000000018024D782: mov     [r11-10h], rax
 * 000000018024D786: add     rcx, 120h
 * 000000018024D78D: and     qword ptr [r11-18h], 0
 * 000000018024D792: xor     r9d, r9d
 * 000000018024D795: and     qword ptr [r11-20h], 0
 * 000000018024D79A: mov     r8d, 2000002Ah
 * 000000018024D7A0: mov     rdx, [rbx+30h]
 * 000000018024D7A4: and     qword ptr [r11-28h], 0
 * 000000018024D7A9: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000018024D7AE: test    eax, eax
 * 000000018024D7B0: jns     short loc_18024D7CB
 * 000000018024D7B2: mov     rcx, [rsp+48h]; this
 * 000000018024D7B7: lea     r8, aShellTwinuiExp_8; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000018024D7BE: mov     r9d, eax; char *
 * 000000018024D7C1: mov     edx, 433h; void *
 * 000000018024D7C6: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000018024D7CB: lea     rcx, [rbx-30h]; this
 * 000000018024D7CF: xor     edx, edx; int
 * 000000018024D7D1: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 000000018024D7D6: xor     eax, eax
 * 000000018024D7D8: add     rsp, 40h
 * 000000018024D7DC: pop     rbx
 * 000000018024D7DD: retn
 */
