/*
 * XREFs of ??1CCommandModuleSite@@EEAA@XZ @ 0x180036754
 * Callers:
 *     ??_ECCommandModuleSite@@EEAAPEAXI@Z @ 0x180036530 (--_ECCommandModuleSite@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x18001786C (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCommandModuleSite::~CCommandModuleSite(CCommandModuleSite *this)
{
  *(_QWORD *)this = &CCommandModuleSite::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CCommandModuleSite::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 3) = &CCommandModuleSite::`vftable'{for `IOleWindow'};
  SafeRelease<IPropertyBag>((__int64 *)this + 5);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
}
