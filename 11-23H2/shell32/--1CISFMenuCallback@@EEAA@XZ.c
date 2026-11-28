/*
 * XREFs of ??1CISFMenuCallback@@EEAA@XZ @ 0x180675AE0
 * Callers:
 *     ??_GCISFMenuCallback@@EEAAPEAXI@Z @ 0x180675B3C (--_GCISFMenuCallback@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIOleCommandTarget@@@@YAXPEAPEAUIOleCommandTarget@@@Z @ 0x180668100 (--$SafeRelease@UIOleCommandTarget@@@@YAXPEAPEAUIOleCommandTarget@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CISFMenuCallback::~CISFMenuCallback(CISFMenuCallback *this)
{
  *(_QWORD *)this = &CISFMenuCallback::`vftable'{for `IShellMenuCallback'};
  *((_QWORD *)this + 1) = &CISFMenuCallback::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 6));
  SafeRelease<IOleCommandTarget>((__int64 *)this + 4);
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 2);
}
