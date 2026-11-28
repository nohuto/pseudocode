/*
 * XREFs of ?Process@CProviderDelay@@UEAAJXZ @ 0x18051FD70
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CProviderDelay::Process(CProviderDelay *this)
{
  SafeRelease<IUnknown>((__int64 *)this + 2);
  return 0LL;
}
