/*
 * XREFs of ??1CEnumJobInfo@@UEAA@XZ @ 0x18059C380
 * Callers:
 *     ??1CMCJobManager@@QEAA@XZ @ 0x18059C430 (--1CMCJobManager@@QEAA@XZ.c)
 *     ??_GCEnumJobInfo@@UEAAPEAXI@Z @ 0x18059C560 (--_GCEnumJobInfo@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@CJobInfo@@QEAAXXZ @ 0x18059CAA4 (-Destroy@CJobInfo@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CEnumJobInfo::~CEnumJobInfo(CEnumJobInfo *this)
{
  *(_QWORD *)this = &CJobInfo::`vftable';
  --g_cMCObjects;
  CJobInfo::Destroy(this);
}
