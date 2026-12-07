/*
 * XREFs of ??1CGetPropertiesWorkItem@@EEAA@XZ
 * Callers:
 *     ??_GCGetPropertiesWorkItem@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CGetPropertiesWorkItem::~CGetPropertiesWorkItem(CGetPropertiesWorkItem *this)
{
  *(_QWORD *)this = &CGetPropertiesWorkItem::`vftable';
  CoTaskMemFree(*((LPVOID *)this + 9));
  *((_QWORD *)this + 9) = 0LL;
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 17);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 12);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 10);
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
