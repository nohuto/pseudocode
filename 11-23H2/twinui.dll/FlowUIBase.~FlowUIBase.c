/*
 * XREFs of ??1FlowUIBase@@UEAA@XZ
 * Callers:
 *     ??1DeviceHierarchy@@UEAA@XZ
 *     ??1DevicesUI@@UEAA@XZ
 *     ??1SharingUI@@EEAA@XZ
 *     ??_EFlowUIBase@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CElementWithProxy@VElement@DirectUI@@@@UEAA@XZ
 *     ??1CCrashDetector@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ
 */

void __fastcall FlowUIBase::~FlowUIBase(FlowUIBase *this)
{
  char *v2; // rcx

  CCrashDetector::~CCrashDetector((FlowUIBase *)((char *)this + 408));
  DirectUI::SimpleTimer::Stop((FlowUIBase *)((char *)this + 344));
  operator delete(*((_QWORD *)this + 44));
  v2 = (char *)*((_QWORD *)this + 42);
  *((_QWORD *)this + 42) = 0LL;
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v2);
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 40);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 38);
  CoTaskMemFree(*((LPVOID *)this + 33));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 29);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 28);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 27);
  CElementWithProxy<DirectUI::Element>::~CElementWithProxy<DirectUI::Element>((__int64)this);
}
