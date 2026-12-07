/*
 * XREFs of ?ProcessDelayActivation@CDefView@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ
 */

__int64 __fastcall CDefView::ProcessDelayActivation(CDefView *this)
{
  SafeRelease<IShellItemArray>((__int64 *)this + 100);
  SafeRelease<IShellItemArray>((__int64 *)this + 101);
  CDefView::_ProcessDelayActivationWorker((PCSTR *)this - 41);
  return 0LL;
}
