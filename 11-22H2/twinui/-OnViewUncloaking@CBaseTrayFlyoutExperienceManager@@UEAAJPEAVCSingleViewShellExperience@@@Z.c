/*
 * XREFs of ?OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18024E240
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18024ED3C (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x180256D6C (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Interna.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18024E240
 * Reason: Hex-Rays returned no pseudocode for 0x18024E240
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018024E240: push    rbx
 * 000000018024E242: sub     rsp, 40h
 * 000000018024E246: mov     edx, [rcx+140h]
 * 000000018024E24C: mov     rbx, rcx
 * 000000018024E24F: mov     r8d, 51h ; 'Q'
 * 000000018024E255: test    edx, edx
 * 000000018024E257: jz      short loc_18024E27E
 * 000000018024E259: sub     edx, 1
 * 000000018024E25C: jz      short loc_18024E276
 * 000000018024E25E: sub     edx, 1
 * 000000018024E261: jz      short loc_18024E26E
 * 000000018024E263: cmp     edx, 1
 * 000000018024E266: jnz     short loc_18024E284
 * 000000018024E268: lea     r8d, [rdx+4Eh]
 * 000000018024E26C: jmp     short loc_18024E284
 * 000000018024E26E: mov     r8d, 4Dh ; 'M'
 * 000000018024E274: jmp     short loc_18024E284
 * 000000018024E276: mov     r8d, 50h ; 'P'
 * 000000018024E27C: jmp     short loc_18024E284
 * 000000018024E27E: mov     r8d, 4Eh ; 'N'
 * 000000018024E284: mov     rdx, [rbx+30h]
 * 000000018024E288: lea     rax, [rcx+168h]
 * 000000018024E28F: mov     [rsp+48h+var_10], rax
 * 000000018024E294: bts     r8d, 15h
 * 000000018024E299: and     [rsp+48h+var_18], 0
 * 000000018024E29F: add     rcx, 100h
 * 000000018024E2A6: and     [rsp+48h+var_20], 0
 * 000000018024E2AC: xor     r9d, r9d
 * 000000018024E2AF: and     [rsp+48h+var_28], 0
 * 000000018024E2B5: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000018024E2BA: test    eax, eax
 * 000000018024E2BC: jns     short loc_18024E2D7
 * 000000018024E2BE: mov     rcx, [rsp+48h]; this
 * 000000018024E2C3: lea     r8, aShellTwinuiExp_8; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000018024E2CA: mov     r9d, eax; char *
 * 000000018024E2CD: mov     edx, 18Ch; void *
 * 000000018024E2D2: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000018024E2D7: lea     rcx, [rbx-30h]; this
 * 000000018024E2DB: mov     edx, 1; int
 * 000000018024E2E0: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 000000018024E2E5: xor     eax, eax
 * 000000018024E2E7: add     rsp, 40h
 * 000000018024E2EB: pop     rbx
 * 000000018024E2EC: retn
 */
