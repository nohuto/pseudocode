/*
 * XREFs of ??1CGetPropertiesWorkItem@@EEAA@XZ @ 0x180029DF0
 * Callers:
 *     ??_GCGetPropertiesWorkItem@@EEAAPEAXI@Z @ 0x18006CC40 (--_GCGetPropertiesWorkItem@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 */

void __fastcall CGetPropertiesWorkItem::~CGetPropertiesWorkItem(CGetPropertiesWorkItem *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8

  *(_QWORD *)this = &CGetPropertiesWorkItem::`vftable';
  CoTaskMemFree(*((LPVOID *)this + 9));
  *((_QWORD *)this + 9) = 0LL;
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((char *)this + 136, v2, v3);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((char *)this + 96);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((char *)this + 80);
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
