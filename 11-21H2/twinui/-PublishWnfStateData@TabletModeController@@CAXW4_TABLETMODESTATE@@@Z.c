/*
 * XREFs of ?PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z @ 0x180070D20
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x1800703B8 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     _lambda_a27433ebf3a4158068749ca98eba61b6_::operator() @ 0x1803D9700 (_lambda_a27433ebf3a4158068749ca98eba61b6_--operator().c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall TabletModeController::PublishWnfStateData(int a1)
{
  BOOL Buffer; // [rsp+40h] [rbp+8h] BYREF

  Buffer = a1 != 0;
  return RtlPublishWnfStateData(WNF_TMCN_ISTABLETMODE, 0LL, &Buffer, 4u, 0LL);
}
