/*
 * XREFs of ??1CMCJobManager@@QEAA@XZ @ 0x18059C430
 * Callers:
 *     ??1CMultiComplete@@AEAA@XZ @ 0x18059C4E8 (--1CMultiComplete@@AEAA@XZ.c)
 * Callees:
 *     ??1CEnumJobInfo@@UEAA@XZ @ 0x18059C380 (--1CEnumJobInfo@@UEAA@XZ.c)
 *     ?Stop@CJobInfo@@QEAAXXZ @ 0x18059DA0C (-Stop@CJobInfo@@QEAAXXZ.c)
 */

void __fastcall CMCJobManager::~CMCJobManager(LPVOID *this)
{
  --g_cMCObjects;
  CJobInfo::Stop((CJobInfo *)this);
  CJobInfo::Stop((CJobInfo *)(this + 4));
  CoTaskMemFree(this[8]);
  CEnumJobInfo::~CEnumJobInfo((CEnumJobInfo *)(this + 4));
  CEnumJobInfo::~CEnumJobInfo((CEnumJobInfo *)this);
}
