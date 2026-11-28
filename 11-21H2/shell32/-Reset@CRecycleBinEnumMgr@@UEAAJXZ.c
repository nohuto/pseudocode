/*
 * XREFs of ?Reset@CRecycleBinEnumMgr@@UEAAJXZ @ 0x18040F900
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIEnumRecycleItems@@@@YAXPEAPEAUIEnumRecycleItems@@@Z @ 0x18040ED34 (--$SafeRelease@UIEnumRecycleItems@@@@YAXPEAPEAUIEnumRecycleItems@@@Z.c)
 */

__int64 __fastcall CRecycleBinEnumMgr::Reset(CRecycleBinEnumMgr *this)
{
  SafeRelease<IEnumRecycleItems>((__int64 *)this + 4);
  *((_DWORD *)this + 7) = 0;
  return 0LL;
}
