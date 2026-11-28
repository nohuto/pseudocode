/*
 * XREFs of ?OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180236940
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18023736C (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x18023FD5C (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_18023FD5C.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180236940
 * Reason: Hex-Rays returned no pseudocode for 0x180236940
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180236940: push    rbx
 * 0000000180236942: sub     rsp, 40h
 * 0000000180236946: mov     edx, [rcx+140h]
 * 000000018023694C: mov     rbx, rcx
 * 000000018023694F: mov     r8d, 51h ; 'Q'
 * 0000000180236955: test    edx, edx
 * 0000000180236957: jz      short loc_18023697E
 * 0000000180236959: sub     edx, 1
 * 000000018023695C: jz      short loc_180236976
 * 000000018023695E: sub     edx, 1
 * 0000000180236961: jz      short loc_18023696E
 * 0000000180236963: cmp     edx, 1
 * 0000000180236966: jnz     short loc_180236984
 * 0000000180236968: lea     r8d, [rdx+4Eh]
 * 000000018023696C: jmp     short loc_180236984
 * 000000018023696E: mov     r8d, 4Dh ; 'M'
 * 0000000180236974: jmp     short loc_180236984
 * 0000000180236976: mov     r8d, 50h ; 'P'
 * 000000018023697C: jmp     short loc_180236984
 * 000000018023697E: mov     r8d, 4Eh ; 'N'
 * 0000000180236984: mov     rdx, [rbx+30h]
 * 0000000180236988: lea     rax, [rcx+168h]
 * 000000018023698F: mov     [rsp+48h+var_10], rax
 * 0000000180236994: bts     r8d, 15h
 * 0000000180236999: and     [rsp+48h+var_18], 0
 * 000000018023699F: add     rcx, 100h
 * 00000001802369A6: and     [rsp+48h+var_20], 0
 * 00000001802369AC: xor     r9d, r9d
 * 00000001802369AF: and     [rsp+48h+var_28], 0
 * 00000001802369B5: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 00000001802369BA: test    eax, eax
 * 00000001802369BC: jns     short loc_1802369D7
 * 00000001802369BE: mov     rcx, [rsp+48h]; this
 * 00000001802369C3: lea     r8, aShellTwinuiExp_12; "shell\\twinui\\experiencemanagers\\lib"...
 * 00000001802369CA: mov     r9d, eax; char *
 * 00000001802369CD: mov     edx, 18Ch; void *
 * 00000001802369D2: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 00000001802369D7: lea     rcx, [rbx-30h]; this
 * 00000001802369DB: mov     edx, 1; int
 * 00000001802369E0: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 00000001802369E5: xor     eax, eax
 * 00000001802369E7: add     rsp, 40h
 * 00000001802369EB: pop     rbx
 * 00000001802369EC: retn
 */
