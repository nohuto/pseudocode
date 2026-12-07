/*
 * XREFs of ?Process@CProviderDelay@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 */

__int64 __fastcall CProviderDelay::Process(CProviderDelay *this)
{
  SafeRelease<IUnknown>((__int64 *)this + 2);
  return 0LL;
}
