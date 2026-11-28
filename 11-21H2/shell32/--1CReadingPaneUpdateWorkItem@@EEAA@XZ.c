/*
 * XREFs of ??1CReadingPaneUpdateWorkItem@@EEAA@XZ @ 0x1801725A2
 * Callers:
 *     ??_ECReadingPaneUpdateWorkItem@@EEAAPEAXI@Z @ 0x180172600 (--_ECReadingPaneUpdateWorkItem@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CReadingPaneUpdateWorkItem::~CReadingPaneUpdateWorkItem(CReadingPaneUpdateWorkItem *this)
{
  *(_QWORD *)this = &CReadingPaneUpdateWorkItem::`vftable';
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 8);
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
