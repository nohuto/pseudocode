/*
 * XREFs of ?Reset@CRecycleBinEnumMgr@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIEnumRecycleItems@@@@YAXPEAPEAUIEnumRecycleItems@@@Z
 */

__int64 __fastcall CRecycleBinEnumMgr::Reset(CRecycleBinEnumMgr *this)
{
  SafeRelease<IEnumRecycleItems>((__int64 *)this + 4);
  *((_DWORD *)this + 7) = 0;
  return 0LL;
}
