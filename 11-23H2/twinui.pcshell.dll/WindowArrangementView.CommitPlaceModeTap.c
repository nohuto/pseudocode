/*
 * XREFs of ?CommitPlaceModeTap@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z
 * Callers:
 *     ?CommitCurrentPlacement@WindowArrangementView@@UEAAJXZ
 *     ?PlaceModeTap@WindowArrangementView@@UEAAJUtagPOINT@@@Z
 * Callees:
 *     ?Cleanup@WindowArrangementView@@AEAAXXZ
 *     ?Hide@WindowArrangementView@@UEAAX_N@Z
 *     ?ProcessDrop@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@TMAppArrange@TabletModeTelemetry@@QEAAXW4DropLocation@WindowArrangementViewDragData@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall WindowArrangementView::CommitPlaceModeTap(_BYTE *a1, int a2)
{
  int v3; // eax
  volatile int *v4; // rdx
  unsigned int v5; // edi
  volatile int *v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a1[314] )
  {
    a1[314] = 1;
    v3 = WindowArrangementView::ProcessDrop((__int64)a1, a2);
    v5 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        599LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        (const char *)(unsigned int)v3);
      LOBYTE(v6) = 1;
      WindowArrangementView::Hide((WindowArrangementView *)(a1 + 24), v6);
      WindowArrangementView::Cleanup((WindowArrangementView *)a1);
      TabletModeTelemetry::TMAppArrange::Stop((__int64)(a1 + 328), a2);
      return v5;
    }
    LOBYTE(v4) = 1;
    WindowArrangementView::Hide((WindowArrangementView *)(a1 + 24), v4);
    WindowArrangementView::Cleanup((WindowArrangementView *)a1);
    TabletModeTelemetry::TMAppArrange::Stop((__int64)(a1 + 328), a2);
  }
  return 0LL;
}
