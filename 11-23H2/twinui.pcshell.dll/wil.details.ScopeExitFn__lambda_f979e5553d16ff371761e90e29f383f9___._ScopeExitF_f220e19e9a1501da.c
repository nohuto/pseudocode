/*
 * XREFs of wil::details::ScopeExitFn__lambda_f979e5553d16ff371761e90e29f383f9___::_ScopeExitFn__lambda_f979e5553d16ff371761e90e29f383f9___
 * Callers:
 *     _WindowArrangementView::CommitPlaceModeTap_::_1_::dtor$0
 *     _WindowArrangementView::EndDrag_::_1_::dtor$0
 * Callees:
 *     ?Cleanup@WindowArrangementView@@AEAAXXZ
 *     ?Hide@WindowArrangementView@@UEAAX_N@Z
 *     ?Stop@TMAppArrange@TabletModeTelemetry@@QEAAXW4DropLocation@WindowArrangementViewDragData@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_f979e5553d16ff371761e90e29f383f9___::_ScopeExitFn__lambda_f979e5553d16ff371761e90e29f383f9___(
        int **a1,
        volatile int *a2)
{
  if ( *((_BYTE *)a1 + 16) )
  {
    *((_BYTE *)a1 + 16) = 0;
    LOBYTE(a2) = 1;
    WindowArrangementView::Hide((WindowArrangementView *)(*a1 + 6), a2);
    WindowArrangementView::Cleanup((WindowArrangementView *)*a1);
    TabletModeTelemetry::TMAppArrange::Stop((__int64)(*a1 + 82), *a1[1]);
  }
}
