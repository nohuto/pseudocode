/*
 * XREFs of ??1CEnumJobInfo@@UEAA@XZ @ 0x18050494C
 * Callers:
 *     ??1CMCJobManager@@QEAA@XZ @ 0x1805049FC (--1CMCJobManager@@QEAA@XZ.c)
 *     ??_GCEnumJobInfo@@UEAAPEAXI@Z @ 0x180504B30 (--_GCEnumJobInfo@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@CJobInfo@@QEAAXXZ @ 0x180505090 (-Destroy@CJobInfo@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CEnumJobInfo::~CEnumJobInfo(CEnumJobInfo *this)
{
  *(_QWORD *)this = &CJobInfo::`vftable';
  --g_cMCObjects;
  CJobInfo::Destroy(this);
}
