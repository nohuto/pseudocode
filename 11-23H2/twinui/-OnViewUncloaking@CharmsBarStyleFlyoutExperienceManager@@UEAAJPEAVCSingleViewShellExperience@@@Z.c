/*
 * XREFs of ?OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18024DD90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18024E7CC (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x1802567FC (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Interna.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18024DD90
 * Reason: Hex-Rays returned no pseudocode for 0x18024DD90
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018024DD90: mov     r11, rsp
 * 000000018024DD93: push    rbx
 * 000000018024DD94: sub     rsp, 40h
 * 000000018024DD98: mov     rbx, rcx
 * 000000018024DD9B: lea     rax, [rcx+168h]
 * 000000018024DDA2: mov     [r11-10h], rax
 * 000000018024DDA6: add     rcx, 100h
 * 000000018024DDAD: and     qword ptr [r11-18h], 0
 * 000000018024DDB2: xor     r9d, r9d
 * 000000018024DDB5: and     qword ptr [r11-20h], 0
 * 000000018024DDBA: mov     r8d, 20002Ah
 * 000000018024DDC0: mov     rdx, [rbx+30h]
 * 000000018024DDC4: and     qword ptr [r11-28h], 0
 * 000000018024DDC9: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000018024DDCE: test    eax, eax
 * 000000018024DDD0: jns     short loc_18024DDEB
 * 000000018024DDD2: mov     rcx, [rsp+48h]; this
 * 000000018024DDD7: lea     r8, aShellTwinuiExp_8; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000018024DDDE: mov     r9d, eax; char *
 * 000000018024DDE1: mov     edx, 43Fh; void *
 * 000000018024DDE6: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000018024DDEB: lea     rcx, [rbx-30h]; this
 * 000000018024DDEF: mov     edx, 1; int
 * 000000018024DDF4: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 000000018024DDF9: xor     eax, eax
 * 000000018024DDFB: add     rsp, 40h
 * 000000018024DDFF: pop     rbx
 * 000000018024DE00: retn
 */
