/*
 * XREFs of ??_GCAdvancedDlgEventListener@@UEAAPEAXI@Z @ 0x18056AC30
 * Callers:
 *     ??_ECAdvancedDlgEventListener@@W7EAAPEAXI@Z @ 0x18014AD30 (--_ECAdvancedDlgEventListener@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??1CAdvancedDlgEventListener@@UEAA@XZ @ 0x180046B94 (--1CAdvancedDlgEventListener@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CAdvancedDlgEventListener *__fastcall CAdvancedDlgEventListener::`scalar deleting destructor'(
        CAdvancedDlgEventListener *this,
        char a2)
{
  CAdvancedDlgEventListener::~CAdvancedDlgEventListener(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
