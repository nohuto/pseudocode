/*
 * XREFs of ??1CMCJob@@UEAA@XZ
 * Callers:
 *     ??1CMCEnumJob@@UEAA@XZ
 *     ??1CMCSearchJob@@UEAA@XZ
 * Callees:
 *     ?Destroy@CJobInfo@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMCJob::~CMCJob(CMCJob *this)
{
  *((_QWORD *)this + 4) = &CMCJob::`vftable'{for `IUnknown'};
  *(_QWORD *)this = &CJobInfo::`vftable';
  g_cMCObjects -= 2;
  CJobInfo::Destroy(this);
}
