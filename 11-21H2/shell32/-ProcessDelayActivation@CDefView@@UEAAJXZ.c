/*
 * XREFs of ?ProcessDelayActivation@CDefView@@UEAAJXZ @ 0x180163A80
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180061D14 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x180163D2A (-_ProcessDelayActivationWorker@CDefView@@AEAAXXZ.c)
 */

__int64 __fastcall CDefView::ProcessDelayActivation(CDefView *this)
{
  SafeRelease<IShellItemArray>((__int64 *)this + 92);
  SafeRelease<IShellItemArray>((__int64 *)this + 93);
  CDefView::_ProcessDelayActivationWorker((CDefView *)((char *)this - 328));
  return 0LL;
}
