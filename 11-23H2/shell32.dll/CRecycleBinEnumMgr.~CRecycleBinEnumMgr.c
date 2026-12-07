/*
 * XREFs of ??1CRecycleBinEnumMgr@@AEAA@XZ
 * Callers:
 *     ?Release@CRecycleBinEnumMgr@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIEnumRecycleItems@@@@YAXPEAPEAUIEnumRecycleItems@@@Z
 *     ?Release@CRecycleBinManager@@UEAAKXZ
 */

void __fastcall CRecycleBinEnumMgr::~CRecycleBinEnumMgr(CRecycleBinEnumMgr *this)
{
  *(_QWORD *)this = &CRecycleBinEnumMgr::`vftable';
  SafeRelease<IEnumRecycleItems>((__int64 *)this + 4);
  *((_DWORD *)this + 7) = 0;
  CRecycleBinManager::Release(*((CRecycleBinManager **)this + 2));
}
