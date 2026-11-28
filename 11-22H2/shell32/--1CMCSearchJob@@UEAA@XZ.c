/*
 * XREFs of ??1CMCSearchJob@@UEAA@XZ @ 0x18059CD64
 * Callers:
 *     ??_ECMCSearchJob@@UEAAPEAXI@Z @ 0x18059CF10 (--_ECMCSearchJob@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     DSA_Destroy @ 0x18009D894 (DSA_Destroy.c)
 */

void __fastcall CMCSearchJob::~CMCSearchJob(CMCSearchJob *this)
{
  struct _DSA *v2; // rcx

  *(_QWORD *)this = &CMCSearchJob::`vftable'{for `CJobInfo'};
  *((_QWORD *)this + 4) = &CMCJob::`vftable'{for `IUnknown'};
  --g_cMCSearchJob;
  CoTaskMemFree(*((LPVOID *)this + 6));
  SafeRelease<IUnknown>((__int64 *)this + 10);
  v2 = (struct _DSA *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    DSA_Destroy(v2);
    *((_QWORD *)this + 7) = 0LL;
  }
  CMCJob::~CMCJob(this);
}
