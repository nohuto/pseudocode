/*
 * XREFs of ?ProcessDelayActivation@CDefView@@UEAAJXZ @ 0x1801B2790
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800B8088 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x1801B3654 (-_ProcessDelayActivationWorker@CDefView@@AEAAXXZ.c)
 */

__int64 __fastcall CDefView::ProcessDelayActivation(CDefView *this)
{
  SafeRelease<IShellItemArray>((__int64 *)this + 100);
  SafeRelease<IShellItemArray>((__int64 *)this + 101);
  CDefView::_ProcessDelayActivationWorker((CDefView *)((char *)this - 328));
  return 0LL;
}
