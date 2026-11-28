/*
 * XREFs of ??1DeferWindowPosHelper@@QEAA@XZ @ 0x1801282D4
 * Callers:
 *     ?AdjustDialogHeightToFitWithinMonitor@CColumnDlg@@AEAAXXZ @ 0x1801282F8 (-AdjustDialogHeightToFitWithinMonitor@CColumnDlg@@AEAAXXZ.c)
 *     _CColumnDlg::AdjustDialogHeightToFitWithinMonitor_::_1_::dtor$0 @ 0x180128501 (_CColumnDlg--AdjustDialogHeightToFitWithinMonitor_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall DeferWindowPosHelper::~DeferWindowPosHelper(void **this)
{
  void *v1; // rcx

  v1 = *this;
  if ( v1 )
    EndDeferWindowPos(v1);
}
