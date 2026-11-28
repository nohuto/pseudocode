/*
 * XREFs of ??1CNavigationSite@@UEAA@XZ @ 0x18032B56C
 * Callers:
 *     ??_GCNavigationSite@@UEAAPEAXI@Z @ 0x18032B968 (--_GCNavigationSite@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CNavigationSite::~CNavigationSite(CNavigationSite *this)
{
  *((_QWORD *)this + 6) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 7);
  CProfferService::~CProfferService(this);
}
