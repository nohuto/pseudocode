/*
 * XREFs of ?OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18024E300
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18024ED3C (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x180256D6C (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Interna.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18024E300
 * Reason: Hex-Rays returned no pseudocode for 0x18024E300
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018024E300: mov     r11, rsp
 * 000000018024E303: push    rbx
 * 000000018024E304: sub     rsp, 40h
 * 000000018024E308: mov     rbx, rcx
 * 000000018024E30B: lea     rax, [rcx+168h]
 * 000000018024E312: mov     [r11-10h], rax
 * 000000018024E316: add     rcx, 100h
 * 000000018024E31D: and     qword ptr [r11-18h], 0
 * 000000018024E322: xor     r9d, r9d
 * 000000018024E325: and     qword ptr [r11-20h], 0
 * 000000018024E32A: mov     r8d, 20002Ah
 * 000000018024E330: mov     rdx, [rbx+30h]
 * 000000018024E334: and     qword ptr [r11-28h], 0
 * 000000018024E339: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000018024E33E: test    eax, eax
 * 000000018024E340: jns     short loc_18024E35B
 * 000000018024E342: mov     rcx, [rsp+48h]; this
 * 000000018024E347: lea     r8, aShellTwinuiExp_8; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000018024E34E: mov     r9d, eax; char *
 * 000000018024E351: mov     edx, 43Fh; void *
 * 000000018024E356: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000018024E35B: lea     rcx, [rbx-30h]; this
 * 000000018024E35F: mov     edx, 1; int
 * 000000018024E364: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 000000018024E369: xor     eax, eax
 * 000000018024E36B: add     rsp, 40h
 * 000000018024E36F: pop     rbx
 * 000000018024E370: retn
 */
