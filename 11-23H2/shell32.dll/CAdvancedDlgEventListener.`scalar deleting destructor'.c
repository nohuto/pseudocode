/*
 * XREFs of ??_GCAdvancedDlgEventListener@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECAdvancedDlgEventListener@@W7EAAPEAXI@Z
 * Callees:
 *     ??1CAdvancedDlgEventListener@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAdvancedDlgEventListener *__fastcall CAdvancedDlgEventListener::`scalar deleting destructor'(
        CAdvancedDlgEventListener *this,
        char a2)
{
  CAdvancedDlgEventListener::~CAdvancedDlgEventListener(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
