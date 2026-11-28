/*
 * XREFs of ?PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z @ 0x1800926D8
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180039250 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     _lambda_dd677135df9986214786fe3670aa83ee_::operator() @ 0x1800C2628 (_lambda_dd677135df9986214786fe3670aa83ee_--operator().c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall TabletModeController::PublishWnfStateData(int a1)
{
  BOOL Buffer; // [rsp+40h] [rbp+8h] BYREF

  Buffer = a1 != 0;
  return RtlPublishWnfStateData(WNF_TMCN_ISTABLETMODE, 0LL, &Buffer, 4u, 0LL);
}
