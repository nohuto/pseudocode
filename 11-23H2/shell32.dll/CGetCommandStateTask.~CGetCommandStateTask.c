/*
 * XREFs of ??1CGetCommandStateTask@@EEAA@XZ
 * Callers:
 *     ??_GCGetCommandStateTask@@EEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CGetCommandStateTask::~CGetCommandStateTask(CGetCommandStateTask *this)
{
  HKEY v2; // rcx

  *(_QWORD *)this = &CGetCommandStateTask::`vftable';
  CoTaskMemFree(*((LPVOID *)this + 8));
  CoTaskMemFree(*((LPVOID *)this + 9));
  CoTaskMemFree(*((LPVOID *)this + 10));
  v2 = (HKEY)*((_QWORD *)this + 16);
  if ( v2 )
  {
    RegCloseKey(v2);
  }
  CoTaskMemFree(*((LPVOID *)this + 17));
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 12);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 11);
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
