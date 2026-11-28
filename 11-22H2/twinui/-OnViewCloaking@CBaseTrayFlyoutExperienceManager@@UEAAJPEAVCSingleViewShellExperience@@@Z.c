/*
 * XREFs of ?OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18024DC20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18024ED3C (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x180256D6C (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Interna.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18024DC20
 * Reason: Hex-Rays returned no pseudocode for 0x18024DC20
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018024DC20: push    rbx
 * 000000018024DC22: sub     rsp, 40h
 * 000000018024DC26: mov     edx, [rcx+140h]
 * 000000018024DC2C: mov     rbx, rcx
 * 000000018024DC2F: mov     r8d, 51h ; 'Q'
 * 000000018024DC35: test    edx, edx
 * 000000018024DC37: jz      short loc_18024DC5E
 * 000000018024DC39: sub     edx, 1
 * 000000018024DC3C: jz      short loc_18024DC56
 * 000000018024DC3E: sub     edx, 1
 * 000000018024DC41: jz      short loc_18024DC4E
 * 000000018024DC43: cmp     edx, 1
 * 000000018024DC46: jnz     short loc_18024DC64
 * 000000018024DC48: lea     r8d, [rdx+4Fh]
 * 000000018024DC4C: jmp     short loc_18024DC64
 * 000000018024DC4E: mov     r8d, 4Eh ; 'N'
 * 000000018024DC54: jmp     short loc_18024DC64
 * 000000018024DC56: mov     r8d, 4Fh ; 'O'
 * 000000018024DC5C: jmp     short loc_18024DC64
 * 000000018024DC5E: mov     r8d, 4Dh ; 'M'
 * 000000018024DC64: mov     rdx, [rbx+30h]
 * 000000018024DC68: lea     rax, [rcx+168h]
 * 000000018024DC6F: mov     [rsp+48h+var_10], rax
 * 000000018024DC74: bts     r8d, 1Dh
 * 000000018024DC79: and     [rsp+48h+var_18], 0
 * 000000018024DC7F: add     rcx, 120h
 * 000000018024DC86: and     [rsp+48h+var_20], 0
 * 000000018024DC8C: xor     r9d, r9d
 * 000000018024DC8F: and     [rsp+48h+var_28], 0
 * 000000018024DC95: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000018024DC9A: test    eax, eax
 * 000000018024DC9C: jns     short loc_18024DCB7
 * 000000018024DC9E: mov     rcx, [rsp+48h]; this
 * 000000018024DCA3: lea     r8, aShellTwinuiExp_8; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000018024DCAA: mov     r9d, eax; char *
 * 000000018024DCAD: mov     edx, 16Eh; void *
 * 000000018024DCB2: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000018024DCB7: lea     rcx, [rbx-30h]; this
 * 000000018024DCBB: xor     edx, edx; int
 * 000000018024DCBD: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 000000018024DCC2: xor     eax, eax
 * 000000018024DCC4: add     rsp, 40h
 * 000000018024DCC8: pop     rbx
 * 000000018024DCC9: retn
 */
