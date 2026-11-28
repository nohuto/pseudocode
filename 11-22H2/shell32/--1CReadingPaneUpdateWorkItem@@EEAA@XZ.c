/*
 * XREFs of ??1CReadingPaneUpdateWorkItem@@EEAA@XZ @ 0x1801CCB68
 * Callers:
 *     ??_ECReadingPaneUpdateWorkItem@@EEAAPEAXI@Z @ 0x1801CCC00 (--_ECReadingPaneUpdateWorkItem@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CReadingPaneUpdateWorkItem::~CReadingPaneUpdateWorkItem(CReadingPaneUpdateWorkItem *this)
{
  *(_QWORD *)this = &CReadingPaneUpdateWorkItem::`vftable';
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 8);
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
