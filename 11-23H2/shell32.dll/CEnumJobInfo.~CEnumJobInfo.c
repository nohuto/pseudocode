/*
 * XREFs of ??1CEnumJobInfo@@UEAA@XZ
 * Callers:
 *     ??1CMCJobManager@@QEAA@XZ
 *     ??_GCEnumJobInfo@@UEAAPEAXI@Z
 * Callees:
 *     ?Destroy@CJobInfo@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CEnumJobInfo::~CEnumJobInfo(CEnumJobInfo *this)
{
  *(_QWORD *)this = &CJobInfo::`vftable';
  --g_cMCObjects;
  CJobInfo::Destroy(this);
}
