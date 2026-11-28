/*
 * XREFs of ??_GCAdvancedDlgEventListener@@UEAAPEAXI@Z @ 0x18061B764
 * Callers:
 *     ??_ECAdvancedDlgEventListener@@W7EAAPEAXI@Z @ 0x180180670 (--_ECAdvancedDlgEventListener@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CAdvancedDlgEventListener@@UEAA@XZ @ 0x18061B73C (--1CAdvancedDlgEventListener@@UEAA@XZ.c)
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
