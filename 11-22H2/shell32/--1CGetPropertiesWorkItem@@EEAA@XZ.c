/*
 * XREFs of ??1CGetPropertiesWorkItem@@EEAA@XZ @ 0x18003DDF0
 * Callers:
 *     ??_GCGetPropertiesWorkItem@@EEAAPEAXI@Z @ 0x18003B690 (--_GCGetPropertiesWorkItem@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CGetPropertiesWorkItem::~CGetPropertiesWorkItem(CGetPropertiesWorkItem *this)
{
  *(_QWORD *)this = &CGetPropertiesWorkItem::`vftable';
  CoTaskMemFree(*((LPVOID *)this + 9));
  *((_QWORD *)this + 9) = 0LL;
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 17);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((char *)this + 96);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((char *)this + 80);
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
