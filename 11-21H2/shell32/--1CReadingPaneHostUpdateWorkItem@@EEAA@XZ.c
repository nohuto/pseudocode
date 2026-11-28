/*
 * XREFs of ??1CReadingPaneHostUpdateWorkItem@@EEAA@XZ @ 0x18048736C
 * Callers:
 *     ??_ECReadingPaneHostUpdateWorkItem@@EEAAPEAXI@Z @ 0x1804873D0 (--_ECReadingPaneHostUpdateWorkItem@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 */

void __fastcall CReadingPaneHostUpdateWorkItem::~CReadingPaneHostUpdateWorkItem(CReadingPaneHostUpdateWorkItem *this)
{
  *(_QWORD *)this = &CReadingPaneHostUpdateWorkItem::`vftable';
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 13);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 8);
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
