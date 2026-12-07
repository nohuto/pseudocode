/*
 * XREFs of ?Create@CAppThumbnailWindow@@SA?AV?$shared_ptr@VCAppThumbnailWindow@@@std@@AEBUCRect@Geometry@@PEAUIApplicationViewCollection@@AEBQEAUHMONITOR__@@PEAUIVirtualDesktop@@@Z
 * Callers:
 *     ?CreateAppThumbnailWindows@MultitaskingViewGestureHandler@@AEAAJXZ
 * Callees:
 *     ??$?0VCAppThumbnailWindow@@$0A@@?$shared_ptr@VCAppThumbnailWindow@@@std@@QEAA@PEAVCAppThumbnailWindow@@@Z
 *     ??0CAppThumbnailWindow@@IEAA@AEBUCRect@Geometry@@PEAUIApplicationViewCollection@@AEBQEAUHMONITOR__@@PEAUIVirtualDesktop@@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall CAppThumbnailWindow::Create(
        _QWORD *a1,
        const struct Geometry::CRect *a2,
        struct IApplicationViewCollection *a3,
        HMONITOR *a4,
        struct IVirtualDesktop *a5)
{
  CAppThumbnailWindow *v9; // rax
  CAppThumbnailWindow *v11; // [rsp+50h] [rbp+8h]

  v11 = (CAppThumbnailWindow *)operator new(584LL);
  v9 = CAppThumbnailWindow::CAppThumbnailWindow(v11, a2, a3, a4, a5);
  std::shared_ptr<CAppThumbnailWindow>::shared_ptr<CAppThumbnailWindow>(a1, v9);
  return a1;
}
