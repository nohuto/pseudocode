/*
 * XREFs of ??1CAdvancedDlgEventListener@@UEAA@XZ @ 0x180046B94
 * Callers:
 *     ??_ECReadingPaneCallback@@UEAAPEAXI@Z @ 0x180046B58 (--_ECReadingPaneCallback@@UEAAPEAXI@Z.c)
 *     ??_GCAdvancedDlgEventListener@@UEAAPEAXI@Z @ 0x18056AC30 (--_GCAdvancedDlgEventListener@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAdvancedDlgEventListener::~CAdvancedDlgEventListener(CAdvancedDlgEventListener *this)
{
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 16);
}
