/*
 * XREFs of ??1CMCSearchJob@@UEAA@XZ @ 0x180504A50
 * Callers:
 *     ??_ECMCSearchJob@@UEAAPEAXI@Z @ 0x180504C00 (--_ECMCSearchJob@@UEAAPEAXI@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x18009F83C (DSA_Destroy.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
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
