/*
 * XREFs of ??1CRecycleBinEnumMgr@@AEAA@XZ @ 0x180494428
 * Callers:
 *     ?Release@CRecycleBinEnumMgr@@UEAAKXZ @ 0x180495440 (-Release@CRecycleBinEnumMgr@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIEnumRecycleItems@@@@YAXPEAPEAUIEnumRecycleItems@@@Z @ 0x180493DC0 (--$SafeRelease@UIEnumRecycleItems@@@@YAXPEAPEAUIEnumRecycleItems@@@Z.c)
 */

void __fastcall CRecycleBinEnumMgr::~CRecycleBinEnumMgr(CRecycleBinEnumMgr *this)
{
  *(_QWORD *)this = &CRecycleBinEnumMgr::`vftable';
  SafeRelease<IEnumRecycleItems>((__int64 *)this + 4);
  *((_DWORD *)this + 7) = 0;
  CRecycleBinManager::Release(*((CRecycleBinManager **)this + 2));
}
