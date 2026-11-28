/*
 * XREFs of ?OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18024DCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18024E7CC (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x1802567FC (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Interna.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18024DCD0
 * Reason: Hex-Rays returned no pseudocode for 0x18024DCD0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018024DCD0: push    rbx
 * 000000018024DCD2: sub     rsp, 40h
 * 000000018024DCD6: mov     edx, [rcx+140h]
 * 000000018024DCDC: mov     rbx, rcx
 * 000000018024DCDF: mov     r8d, 51h ; 'Q'
 * 000000018024DCE5: test    edx, edx
 * 000000018024DCE7: jz      short loc_18024DD0E
 * 000000018024DCE9: sub     edx, 1
 * 000000018024DCEC: jz      short loc_18024DD06
 * 000000018024DCEE: sub     edx, 1
 * 000000018024DCF1: jz      short loc_18024DCFE
 * 000000018024DCF3: cmp     edx, 1
 * 000000018024DCF6: jnz     short loc_18024DD14
 * 000000018024DCF8: lea     r8d, [rdx+4Eh]
 * 000000018024DCFC: jmp     short loc_18024DD14
 * 000000018024DCFE: mov     r8d, 4Dh ; 'M'
 * 000000018024DD04: jmp     short loc_18024DD14
 * 000000018024DD06: mov     r8d, 50h ; 'P'
 * 000000018024DD0C: jmp     short loc_18024DD14
 * 000000018024DD0E: mov     r8d, 4Eh ; 'N'
 * 000000018024DD14: mov     rdx, [rbx+30h]
 * 000000018024DD18: lea     rax, [rcx+168h]
 * 000000018024DD1F: mov     [rsp+48h+var_10], rax
 * 000000018024DD24: bts     r8d, 15h
 * 000000018024DD29: and     [rsp+48h+var_18], 0
 * 000000018024DD2F: add     rcx, 100h
 * 000000018024DD36: and     [rsp+48h+var_20], 0
 * 000000018024DD3C: xor     r9d, r9d
 * 000000018024DD3F: and     [rsp+48h+var_28], 0
 * 000000018024DD45: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000018024DD4A: test    eax, eax
 * 000000018024DD4C: jns     short loc_18024DD67
 * 000000018024DD4E: mov     rcx, [rsp+48h]; this
 * 000000018024DD53: lea     r8, aShellTwinuiExp_8; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000018024DD5A: mov     r9d, eax; char *
 * 000000018024DD5D: mov     edx, 18Ch; void *
 * 000000018024DD62: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000018024DD67: lea     rcx, [rbx-30h]; this
 * 000000018024DD6B: mov     edx, 1; int
 * 000000018024DD70: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 000000018024DD75: xor     eax, eax
 * 000000018024DD77: add     rsp, 40h
 * 000000018024DD7B: pop     rbx
 * 000000018024DD7C: retn
 */
