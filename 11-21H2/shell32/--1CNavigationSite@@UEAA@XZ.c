/*
 * XREFs of ??1CNavigationSite@@UEAA@XZ @ 0x1802D2CD0
 * Callers:
 *     ??_GCNavigationSite@@UEAAPEAXI@Z @ 0x1802D88B8 (--_GCNavigationSite@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CNavigationSite::~CNavigationSite(CNavigationSite *this)
{
  *((_QWORD *)this + 6) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 7);
  CProfferService::~CProfferService(this);
}
