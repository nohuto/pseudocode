/*
 * XREFs of ??1CEnumJobInfo@@UEAA@XZ @ 0x18059CC60
 * Callers:
 *     ??1CMCJobManager@@QEAA@XZ @ 0x18059CD10 (--1CMCJobManager@@QEAA@XZ.c)
 *     ??_GCEnumJobInfo@@UEAAPEAXI@Z @ 0x18059CE40 (--_GCEnumJobInfo@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@CJobInfo@@QEAAXXZ @ 0x18059D384 (-Destroy@CJobInfo@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CEnumJobInfo::~CEnumJobInfo(CEnumJobInfo *this)
{
  *(_QWORD *)this = &CJobInfo::`vftable';
  --g_cMCObjects;
  CJobInfo::Destroy(this);
}
