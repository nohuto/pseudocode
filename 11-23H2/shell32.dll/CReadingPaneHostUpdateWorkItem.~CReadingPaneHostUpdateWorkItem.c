/*
 * XREFs of ??1CReadingPaneHostUpdateWorkItem@@EEAA@XZ
 * Callers:
 *     ??_ECReadingPaneHostUpdateWorkItem@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CReadingPaneHostUpdateWorkItem::~CReadingPaneHostUpdateWorkItem(CReadingPaneHostUpdateWorkItem *this)
{
  *(_QWORD *)this = &CReadingPaneHostUpdateWorkItem::`vftable';
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 13);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 8);
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
