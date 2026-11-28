/*
 * XREFs of ??1CCommandModuleSite@@EEAA@XZ @ 0x18003CACC
 * Callers:
 *     ??_ECCommandModuleSite@@EEAAPEAXI@Z @ 0x18003CA90 (--_ECCommandModuleSite@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x1800C45EC (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCommandModuleSite::~CCommandModuleSite(CCommandModuleSite *this)
{
  *(_QWORD *)this = &CCommandModuleSite::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CCommandModuleSite::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 3) = &CCommandModuleSite::`vftable'{for `IOleWindow'};
  SafeRelease<IPropertyBag>((char *)this + 40);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
}
