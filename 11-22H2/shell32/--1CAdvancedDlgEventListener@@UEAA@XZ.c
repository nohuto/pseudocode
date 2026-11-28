/*
 * XREFs of ??1CAdvancedDlgEventListener@@UEAA@XZ @ 0x18061B73C
 * Callers:
 *     ??_GCAdvancedDlgEventListener@@UEAAPEAXI@Z @ 0x18061B764 (--_GCAdvancedDlgEventListener@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CAdvancedDlgEventListener::~CAdvancedDlgEventListener(CAdvancedDlgEventListener *this)
{
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 2);
}
