/*
 * XREFs of ?OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18024D6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18024E7CC (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x1802567FC (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Interna.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18024D6B0
 * Reason: Hex-Rays returned no pseudocode for 0x18024D6B0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018024D6B0: push    rbx
 * 000000018024D6B2: sub     rsp, 40h
 * 000000018024D6B6: mov     edx, [rcx+140h]
 * 000000018024D6BC: mov     rbx, rcx
 * 000000018024D6BF: mov     r8d, 51h ; 'Q'
 * 000000018024D6C5: test    edx, edx
 * 000000018024D6C7: jz      short loc_18024D6EE
 * 000000018024D6C9: sub     edx, 1
 * 000000018024D6CC: jz      short loc_18024D6E6
 * 000000018024D6CE: sub     edx, 1
 * 000000018024D6D1: jz      short loc_18024D6DE
 * 000000018024D6D3: cmp     edx, 1
 * 000000018024D6D6: jnz     short loc_18024D6F4
 * 000000018024D6D8: lea     r8d, [rdx+4Fh]
 * 000000018024D6DC: jmp     short loc_18024D6F4
 * 000000018024D6DE: mov     r8d, 4Eh ; 'N'
 * 000000018024D6E4: jmp     short loc_18024D6F4
 * 000000018024D6E6: mov     r8d, 4Fh ; 'O'
 * 000000018024D6EC: jmp     short loc_18024D6F4
 * 000000018024D6EE: mov     r8d, 4Dh ; 'M'
 * 000000018024D6F4: mov     rdx, [rbx+30h]
 * 000000018024D6F8: lea     rax, [rcx+168h]
 * 000000018024D6FF: mov     [rsp+48h+var_10], rax
 * 000000018024D704: bts     r8d, 1Dh
 * 000000018024D709: and     [rsp+48h+var_18], 0
 * 000000018024D70F: add     rcx, 120h
 * 000000018024D716: and     [rsp+48h+var_20], 0
 * 000000018024D71C: xor     r9d, r9d
 * 000000018024D71F: and     [rsp+48h+var_28], 0
 * 000000018024D725: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000018024D72A: test    eax, eax
 * 000000018024D72C: jns     short loc_18024D747
 * 000000018024D72E: mov     rcx, [rsp+48h]; this
 * 000000018024D733: lea     r8, aShellTwinuiExp_8; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000018024D73A: mov     r9d, eax; char *
 * 000000018024D73D: mov     edx, 16Eh; void *
 * 000000018024D742: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000018024D747: lea     rcx, [rbx-30h]; this
 * 000000018024D74B: xor     edx, edx; int
 * 000000018024D74D: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 000000018024D752: xor     eax, eax
 * 000000018024D754: add     rsp, 40h
 * 000000018024D758: pop     rbx
 * 000000018024D759: retn
 */
