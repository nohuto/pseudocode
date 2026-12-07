/*
 * XREFs of ??1CMCJobManager@@QEAA@XZ
 * Callers:
 *     ??1CMultiComplete@@AEAA@XZ
 * Callees:
 *     ??1CEnumJobInfo@@UEAA@XZ
 *     ?Stop@CJobInfo@@QEAAXXZ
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
