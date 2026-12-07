/*
 * XREFs of ??1CAdvancedDlgEventListener@@UEAA@XZ
 * Callers:
 *     ??_GCAdvancedDlgEventListener@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 */

void __fastcall CAdvancedDlgEventListener::~CAdvancedDlgEventListener(CAdvancedDlgEventListener *this)
{
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 2);
}
