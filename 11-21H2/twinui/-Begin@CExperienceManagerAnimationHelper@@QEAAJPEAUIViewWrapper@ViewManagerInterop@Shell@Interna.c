/*
 * XREFs of ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@@Z @ 0x18023FD08
 * Callers:
 *     ?OnViewCloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802155D0 (-OnViewCloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180215980 (-OnViewUncloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x18023FD5C (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_18023FD5C.c)
 */

/*
 * Hex-Rays decompilation failed for ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@@Z @ 0x18023FD08
 * Reason: Hex-Rays returned no pseudocode for 0x18023FD08
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018023FD08: mov     rax, rsp
 * 000000018023FD0B: push    rbx
 * 000000018023FD0C: sub     rsp, 40h
 * 000000018023FD10: and     qword ptr [rax-10h], 0
 * 000000018023FD15: xor     r9d, r9d
 * 000000018023FD18: and     qword ptr [rax-18h], 0
 * 000000018023FD1D: and     qword ptr [rax-20h], 0
 * 000000018023FD22: and     qword ptr [rax-28h], 0
 * 000000018023FD27: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000018023FD2C: mov     ebx, eax
 * 000000018023FD2E: test    eax, eax
 * 000000018023FD30: jns     short loc_18023FD4B
 * 000000018023FD32: mov     rcx, [rsp+48h]; this
 * 000000018023FD37: lea     r8, aShellTwinuiExp_5; "shell\\twinui\\experiencemanagers\\core"...
 * 000000018023FD3E: mov     r9d, eax; char *
 * 000000018023FD41: mov     edx, 63h ; 'c'; void *
 * 000000018023FD46: call    ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000018023FD4B: mov     eax, ebx
 * 000000018023FD4D: add     rsp, 40h
 * 000000018023FD51: pop     rbx
 * 000000018023FD52: retn
 */
