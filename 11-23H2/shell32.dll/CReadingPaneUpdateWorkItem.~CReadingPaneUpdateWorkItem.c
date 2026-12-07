/*
 * XREFs of ??1CReadingPaneUpdateWorkItem@@EEAA@XZ
 * Callers:
 *     ??_ECReadingPaneUpdateWorkItem@@EEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CReadingPaneUpdateWorkItem::~CReadingPaneUpdateWorkItem(CReadingPaneUpdateWorkItem *this)
{
  *(_QWORD *)this = &CReadingPaneUpdateWorkItem::`vftable';
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 8);
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
