/*
 * XREFs of ??1CNavigationSite@@UEAA@XZ
 * Callers:
 *     ??_GCNavigationSite@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ??1CProfferService@@IEAA@XZ
 */

void __fastcall CNavigationSite::~CNavigationSite(CNavigationSite *this)
{
  *((_QWORD *)this + 6) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 7);
  CProfferService::~CProfferService(this);
}
