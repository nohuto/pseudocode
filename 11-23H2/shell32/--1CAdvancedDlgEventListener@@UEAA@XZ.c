/*
 * XREFs of ??1CAdvancedDlgEventListener@@UEAA@XZ @ 0x18061ACEC
 * Callers:
 *     ??_GCAdvancedDlgEventListener@@UEAAPEAXI@Z @ 0x18061AD14 (--_GCAdvancedDlgEventListener@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CAdvancedDlgEventListener::~CAdvancedDlgEventListener(CAdvancedDlgEventListener *this)
{
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 2);
}
