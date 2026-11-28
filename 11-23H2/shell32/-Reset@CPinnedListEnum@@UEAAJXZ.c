/*
 * XREFs of ?Reset@CPinnedListEnum@@UEAAJXZ @ 0x180596AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z @ 0x1800D59C4 (--$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z.c)
 */

__int64 __fastcall CPinnedListEnum::Reset(CPinnedListEnum *this)
{
  *((_DWORD *)this + 6) = 0;
  SafeRelease<IStream>((__int64 *)this + 4);
  return 0LL;
}
