/*
 * XREFs of ??1CMCJob@@UEAA@XZ @ 0x1805049C8
 * Callers:
 *     ??1CMCEnumJob@@UEAA@XZ @ 0x180504974 (--1CMCEnumJob@@UEAA@XZ.c)
 *     ??1CMCSearchJob@@UEAA@XZ @ 0x180504A50 (--1CMCSearchJob@@UEAA@XZ.c)
 * Callees:
 *     ?Destroy@CJobInfo@@QEAAXXZ @ 0x180505090 (-Destroy@CJobInfo@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMCJob::~CMCJob(CMCJob *this)
{
  *((_QWORD *)this + 4) = &CMCJob::`vftable'{for `IUnknown'};
  *(_QWORD *)this = &CJobInfo::`vftable';
  g_cMCObjects -= 2;
  CJobInfo::Destroy(this);
}
