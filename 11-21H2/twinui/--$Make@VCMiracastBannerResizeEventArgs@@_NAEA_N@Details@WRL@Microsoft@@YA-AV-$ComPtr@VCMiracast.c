/*
 * XREFs of ??$Make@VCMiracastBannerResizeEventArgs@@_NAEA_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMiracastBannerResizeEventArgs@@@12@$$QEA_NAEA_N@Z @ 0x180213D44
 * Callers:
 *     ?OnViewUncloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180215980 (-OnViewUncloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?_ResizePopup@CMiracastBannerExperienceManager@@AEAAXH@Z @ 0x180216454 (-_ResizePopup@CMiracastBannerExperienceManager@@AEAAXH@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CMiracastBannerResizeEventArgs@@QEAA@_N0@Z @ 0x1802142D8 (--0CMiracastBannerResizeEventArgs@@QEAA@_N0@Z.c)
 *     ?Attach@?$ComPtr@VCMiracastBannerResizeEventArgs@@@WRL@Microsoft@@QEAAXPEAVCMiracastBannerResizeEventArgs@@@Z @ 0x1802146CC (-Attach@-$ComPtr@VCMiracastBannerResizeEventArgs@@@WRL@Microsoft@@QEAAXPEAVCMiracastBannerResize.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CMiracastBannerResizeEventArgs,bool,bool &>(
        _QWORD *a1,
        bool *a2,
        bool *a3)
{
  CMiracastBannerResizeEventArgs *v6; // rax
  CMiracastBannerResizeEventArgs *v7; // rax

  *a1 = 0LL;
  v6 = (CMiracastBannerResizeEventArgs *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CMiracastBannerResizeEventArgs::CMiracastBannerResizeEventArgs(v6, *a2, *a3);
    Microsoft::WRL::ComPtr<CMiracastBannerResizeEventArgs>::Attach(a1, v7);
  }
  return a1;
}
