/*
 * XREFs of ?OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180236A00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18023736C (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x18023FD5C (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_18023FD5C.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180236A00
 * Reason: Hex-Rays returned no pseudocode for 0x180236A00
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180236A00: mov     r11, rsp
 * 0000000180236A03: push    rbx
 * 0000000180236A04: sub     rsp, 40h
 * 0000000180236A08: mov     rbx, rcx
 * 0000000180236A0B: lea     rax, [rcx+168h]
 * 0000000180236A12: mov     [r11-10h], rax
 * 0000000180236A16: add     rcx, 100h
 * 0000000180236A1D: and     qword ptr [r11-18h], 0
 * 0000000180236A22: xor     r9d, r9d
 * 0000000180236A25: and     qword ptr [r11-20h], 0
 * 0000000180236A2A: mov     r8d, 20002Ah
 * 0000000180236A30: mov     rdx, [rbx+30h]
 * 0000000180236A34: and     qword ptr [r11-28h], 0
 * 0000000180236A39: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 0000000180236A3E: test    eax, eax
 * 0000000180236A40: jns     short loc_180236A5B
 * 0000000180236A42: mov     rcx, [rsp+48h]; this
 * 0000000180236A47: lea     r8, aShellTwinuiExp_12; "shell\\twinui\\experiencemanagers\\lib"...
 * 0000000180236A4E: mov     r9d, eax; char *
 * 0000000180236A51: mov     edx, 439h; void *
 * 0000000180236A56: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 0000000180236A5B: lea     rcx, [rbx-30h]; this
 * 0000000180236A5F: mov     edx, 1; int
 * 0000000180236A64: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 0000000180236A69: xor     eax, eax
 * 0000000180236A6B: add     rsp, 40h
 * 0000000180236A6F: pop     rbx
 * 0000000180236A70: retn
 */
